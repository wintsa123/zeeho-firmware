// 功能：实现 nis_addmember：中止执行流程或报告断言失败；调用 strlen、nis_leaf_of_r、rawmemchr、builtin_strncpy、nis_domain_of_r，使用字符串 "zotypes"，并访问全局量 LAB_00018324，根据条件分支处理。
// 名称：nis_addmember
// 地址：0x18214
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_error nis_addmember(const_nis_name __member,const_nis_name __group)

{
  int iVar1;
  size_t sVar2;
  nis_name pcVar3;
  char *pcVar4;
  nis_result *__result;
  nis_name *ppcVar5;
  size_t sVar6;
  nis_result *__result_00;
  nis_object *pnVar7;
  nis_error nVar8;
  nstype nVar9;
  char acStack_30 [4];
  nis_object *local_2c;

  if ((__group == (const_nis_name)0x0) || (*__group == '\0')) {
    return NIS_FAIL;
  }
  sVar2 = strlen(__group);
  iVar1 = -(sVar2 + 0x415 & 0xfffffff8);
  pcVar3 = nis_leaf_of_r(__group,acStack_30 + iVar1,sVar2 + 0x40d);
  pcVar4 = rawmemchr(pcVar3,0);
  builtin_strncpy(pcVar4,".groups_dir",0xc);
  pcVar3 = nis_domain_of_r(__group,acStack_30 + (iVar1 - (sVar2 + 9 & 0xfffffff8)),sVar2 + 1);
  if ((pcVar3 != (nis_name)0x0) && (*pcVar3 != '\0')) {
    pcVar4[0xb] = '.';
    strcpy(pcVar4 + 0xc,pcVar3);
  }
  __result = nis_lookup(acStack_30 + iVar1,0x41);
  nVar8 = __result->status;
  __result_00 = __result;
  if (nVar8 == NIS_SUCCESS) {
    if (((__result->objects).objects_len != 1) ||
       (pnVar7 = (__result->objects).objects_val, (pnVar7->zo_data).zo_type != GROUP_OBJ)) {
      nis_freeresult(__result);
      return NIS_INVALIDOBJ;
    }
    nVar9 = (pnVar7->zo_data).objdata_u.di_data.do_type;
    ppcVar5 = realloc((pnVar7->zo_data).objdata_u.gr_data.gr_members.gr_members_val,
                      (nVar9 + NIS) * 4);
    if (ppcVar5 != (nis_name *)0x0) {
      local_2c = (__result->objects).objects_val;
      (local_2c->zo_data).objdata_u.gr_data.gr_members.gr_members_val = ppcVar5;
      pcVar4 = strdup(__member);
      ppcVar5[nVar9] = pcVar4;
      if (pcVar4 != (char *)0x0) {
        pcVar4 = local_2c->zo_name;
        (local_2c->zo_data).objdata_u.po_data.po_data_val =
             (local_2c->zo_data).objdata_u.po_data.po_data_val + 1;
        sVar6 = strlen(pcVar4);
        if (sVar2 + 0xe <= sVar6 + 1) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("strlen (NIS_RES_OBJECT(res)->zo_name) + 1 < grouplen + 14",
                        "nis_addmember.c",0x50,"nis_addmember");
        }
        pcVar4 = __stpcpy(acStack_30 + iVar1,pcVar4);
        *pcVar4 = '.';
        strncpy(pcVar4 + 1,((__result->objects).objects_val)->zo_domain,0x400);
        __result_00 = nis_modify(acStack_30 + iVar1,(__result->objects).objects_val);
        nVar8 = __result_00->status;
        nis_freeresult(__result);
        goto LAB_00018324;
      }
    }
    nVar8 = NIS_NOMEMORY;
    nis_freeresult(__result);
  }
  else {
LAB_00018324:
    nis_freeresult(__result_00);
  }
  return nVar8;
}
