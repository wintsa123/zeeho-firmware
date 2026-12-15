// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、nis_leaf_of_r、__stpcpy、builtin_strncpy、nis_domain_of_r，使用字符串 "zotypes"，并访问全局量 LAB_00018144，根据条件分支处理。
// 名称：FUN_00017f90
// 地址：0x17f90
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

int FUN_00017f90(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  nis_name pcVar4;
  char *pcVar5;
  nis_result *__result;
  int iVar6;
  size_t sVar7;
  nis_name pcVar8;
  uint uVar9;
  nstype nVar10;
  nstype nVar11;
  nis_object *pnVar12;
  undefined4 uStack_28;

  uStack_28 = param_4;
  sVar3 = strlen(param_2);
  uVar9 = sVar3 + 9 & 0xfffffff8;
  iVar2 = -(sVar3 + 0x39 & 0xfffffff8);
  pcVar4 = nis_leaf_of_r(param_2,(char *)((int)&uStack_28 + (iVar2 - uVar9)),sVar3 + 1);
  pcVar5 = __stpcpy((char *)((int)&uStack_28 + iVar2),pcVar4);
  builtin_strncpy(pcVar5,".groups_dir",0xc);
  pcVar4 = nis_domain_of_r(param_2,(char *)((int)&uStack_28 + uVar9 * -2 + iVar2),sVar3 + 1);
  if ((pcVar4 != (nis_name)0x0) && (*pcVar4 != '\0')) {
    pcVar5[0xb] = '.';
    strcpy(pcVar5 + 0xc,pcVar4);
  }
  __result = nis_lookup((const_nis_name)((int)&uStack_28 + iVar2),0x41);
  if ((((__result != (nis_result *)0x0) && (__result->status == NIS_SUCCESS)) &&
      ((__result->objects).objects_len == 1)) &&
     ((pnVar12 = (__result->objects).objects_val, (pnVar12->zo_data).zo_type == GROUP_OBJ &&
      (nVar11 = UNKNOWN, (pnVar12->zo_data).objdata_u.di_data.do_type != UNKNOWN)))) {
    do {
      pcVar5 = (pnVar12->zo_data).objdata_u.gr_data.gr_members.gr_members_val[nVar11];
      if (*pcVar5 == '-') {
        iVar6 = strcmp(pcVar5 + 1,param_1);
        if (iVar6 == 0) {
          nis_freeresult(__result);
          return -1;
        }
        if (pcVar5[1] == '@') {
          iVar6 = FUN_00017f90(param_1,pcVar5 + 2);
          if ((iVar6 == -1) || (iVar6 == 1)) goto LAB_00018144;
          pnVar12 = (__result->objects).objects_val;
        }
        else if (pcVar5[1] == '*') {
          sVar3 = strlen(param_1);
          iVar6 = -(sVar3 + 9 & 0xfffffff8);
          sVar7 = strlen(pcVar5);
          pcVar4 = nis_domain_of_r(param_1,(char *)((int)&uStack_28 + iVar6 + uVar9 * -2 + iVar2),
                                   sVar3 + 2);
          pcVar8 = nis_domain_of_r(pcVar5,(char *)((int)&uStack_28 +
                                                  ((iVar6 + uVar9 * -2 + iVar2) -
                                                  (sVar7 + 9 & 0xfffffff8))),sVar7 + 2);
          iVar6 = strcmp(pcVar4,pcVar8);
          if (iVar6 == 0) {
            nis_freeresult(__result);
            return -1;
          }
          pnVar12 = (__result->objects).objects_val;
        }
      }
      nVar10 = (pnVar12->zo_data).objdata_u.di_data.do_type;
      nVar11 = nVar11 + NIS;
    } while (nVar11 < nVar10);
    nVar11 = UNKNOWN;
    if (nVar10 != UNKNOWN) {
      do {
        pcVar5 = (pnVar12->zo_data).objdata_u.gr_data.gr_members.gr_members_val[nVar11];
        cVar1 = *pcVar5;
        if (cVar1 != '-') {
          iVar6 = strcmp(pcVar5,param_1);
          if (iVar6 == 0) {
            nis_freeresult(__result);
            return 1;
          }
          if (cVar1 == '@') {
            iVar6 = FUN_00017f90(param_1,pcVar5 + 1);
            if ((iVar6 == -1) || (iVar6 == 1)) {
LAB_00018144:
              nis_freeresult(__result);
              return iVar6;
            }
            pnVar12 = (__result->objects).objects_val;
          }
          else if (cVar1 == '*') {
            sVar3 = strlen(param_1);
            iVar6 = -(sVar3 + 9 & 0xfffffff8);
            sVar7 = strlen(pcVar5);
            pcVar4 = nis_domain_of_r(param_1,(char *)((int)&uStack_28 + iVar6 + uVar9 * -2 + iVar2),
                                     sVar3 + 2);
            pcVar8 = nis_domain_of_r(pcVar5,(char *)((int)&uStack_28 +
                                                    ((iVar6 + uVar9 * -2 + iVar2) -
                                                    (sVar7 + 9 & 0xfffffff8))),sVar7 + 2);
            iVar6 = strcmp(pcVar4,pcVar8);
            if (iVar6 == 0) {
              nis_freeresult(__result);
              return 1;
            }
            pnVar12 = (__result->objects).objects_val;
          }
        }
        nVar11 = nVar11 + NIS;
      } while (nVar11 < (pnVar12->zo_data).objdata_u.di_data.do_type);
    }
  }
  nis_freeresult(__result);
  return 0;
}
