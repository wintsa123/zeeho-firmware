// 功能：实现 nis_removemember：处理相关业务逻辑；调用 strlen、nis_leaf_of_r、rawmemchr、builtin_strncpy、nis_domain_of_r，使用字符串 "zotypes"，根据条件分支处理，包含循环遍历。
// 名称：nis_removemember
// 地址：0x183cc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_error nis_removemember(const_nis_name __member,const_nis_name __group)

{
  int iVar1;
  size_t sVar2;
  nis_name pcVar3;
  char *pcVar4;
  nis_result *__result;
  int iVar5;
  nis_result *__result_00;
  nstype nVar6;
  nis_object *pnVar7;
  nis_error nVar8;
  nstype nVar9;
  nis_name *ppcVar11;
  nis_name *ppcVar10;
  nis_name *local_30;
  nis_name *local_2c;

  if ((__group == (const_nis_name)0x0) || (*__group == '\0')) {
    return NIS_FAIL;
  }
  sVar2 = strlen(__group);
  iVar1 = -(sVar2 + 0x415 & 0xfffffff8);
  pcVar3 = nis_leaf_of_r(__group,(char *)((int)&local_30 + iVar1),sVar2 + 0x40d);
  pcVar4 = rawmemchr(pcVar3,0);
  builtin_strncpy(pcVar4,".groups_dir",0xc);
  pcVar3 = nis_domain_of_r(__group,(char *)((int)&local_30 + (iVar1 - (sVar2 + 9 & 0xfffffff8))),
                           sVar2 + 1);
  if ((pcVar3 != (nis_name)0x0) && (*pcVar3 != '\0')) {
    pcVar4[0xb] = '.';
    pcVar4[0xc] = '\0';
    strcpy(pcVar4 + 0xc,pcVar3);
  }
  __result = nis_lookup((const_nis_name)((int)&local_30 + iVar1),0x41);
  nVar8 = NIS_NOMEMORY;
  if (__result != (nis_result *)0x0) {
    nVar8 = __result->status;
    if (nVar8 == NIS_SUCCESS) {
      if (((__result->objects).objects_len == 1) &&
         (pnVar7 = (__result->objects).objects_val, (pnVar7->zo_data).zo_type == GROUP_OBJ)) {
        nVar6 = (pnVar7->zo_data).objdata_u.di_data.do_type;
        local_30 = (pnVar7->zo_data).objdata_u.gr_data.gr_members.gr_members_val;
        nVar9 = UNKNOWN;
        if (nVar6 != UNKNOWN) {
          local_2c = local_30 + nVar6;
          ppcVar10 = local_30;
          do {
            ppcVar11 = ppcVar10 + 1;
            pcVar4 = *ppcVar10;
            iVar5 = strcmp(pcVar4,__member);
            if (iVar5 == 0) {
              free(pcVar4);
            }
            else {
              local_30[nVar9] = pcVar4;
              nVar9 = nVar9 + NIS;
            }
            ppcVar10 = ppcVar11;
          } while (ppcVar11 != local_2c);
          pnVar7 = (__result->objects).objects_val;
        }
        pcVar4 = pnVar7->zo_name;
        (pnVar7->zo_data).objdata_u.di_data.do_type = nVar9;
        pcVar4 = __stpcpy((char *)((int)&local_30 + iVar1),pcVar4);
        *pcVar4 = '.';
        strncpy(pcVar4 + 1,((__result->objects).objects_val)->zo_domain,0x400);
        __result_00 = nis_modify((const_nis_name)((int)&local_30 + iVar1),
                                 (__result->objects).objects_val);
        nVar8 = __result_00->status;
        nis_freeresult(__result);
        nis_freeresult(__result_00);
        return nVar8;
      }
      nVar8 = NIS_INVALIDOBJ;
    }
    nis_freeresult(__result);
  }
  return nVar8;
}
