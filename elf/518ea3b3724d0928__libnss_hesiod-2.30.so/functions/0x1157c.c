// 功能：实现 _nss_hesiod_initgroups_dyn：处理相关业务逻辑；调用 FUN_000111e0、FUN_000113dc、FUN_000111ac、coprocessor_movefromRt、strtol，使用字符串 "grplist"，并访问全局量 LAB_000115f8，根据条件分支处理。
// 名称：_nss_hesiod_initgroups_dyn
// 地址：0x1157c
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_hesiod_initgroups_dyn
          (undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 *param_5,
          int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  char *pcVar10;
  char *pcVar9;
  char *pcVar11;
  char *__nptr;
  int *piVar12;
  int iVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_50;
  undefined4 local_34;
  char *local_30;
  char *local_2c [2];

  local_50 = (void *)*param_5;
  iVar1 = FUN_000111e0(&local_34);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)FUN_000113dc(local_34,param_1,"grplist");
    if (puVar3 == (undefined4 *)0x0) {
      FUN_000111ac(local_34);
      piVar12 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = 0;
      if (*piVar12 != 2) {
        uVar2 = 0xffffffff;
      }
    }
    else {
      piVar12 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar1 = *piVar12;
      cVar7 = *(char *)*puVar3;
      if (cVar7 != '\0') {
        pcVar11 = (char *)*puVar3;
        do {
          pcVar9 = pcVar11;
          pcVar10 = pcVar11;
          if (cVar7 == ':') {
LAB_000115f8:
            pcVar9 = pcVar10 + 1;
            *pcVar10 = '\0';
          }
          else {
            do {
              pcVar10 = pcVar9;
              if (cVar7 == ',') goto LAB_000115f8;
              pcVar9 = pcVar9 + 1;
              cVar7 = *pcVar9;
            } while (cVar7 != '\0' && cVar7 != ':');
            pcVar10 = pcVar9;
            if (cVar7 != '\0') goto LAB_000115f8;
          }
          *piVar12 = 0;
          lVar4 = strtol(pcVar11,&local_30,10);
          uVar2 = local_34;
          if (*piVar12 == 0) {
            if (*local_30 != '\0' || local_30 == pcVar11) {
              puVar5 = (undefined4 *)FUN_000113dc(local_34,pcVar11,"group");
              if ((puVar5 != (undefined4 *)0x0) &&
                 (pcVar11 = (char *)*puVar5, pcVar11 != (char *)0x0)) {
                cVar7 = *pcVar11;
                if (cVar7 != '\0' && cVar7 != ':') {
                  do {
                    pcVar11 = pcVar11 + 1;
                    cVar7 = *pcVar11;
                  } while (cVar7 != '\0' && cVar7 != ':');
                }
                if (cVar7 == '\0') {
                  cVar7 = *pcVar11;
                }
                else {
                  cVar7 = pcVar11[1];
                  pcVar11 = pcVar11 + 1;
                  if (cVar7 != ':' && cVar7 != '\0') {
                    do {
                      pcVar11 = pcVar11 + 1;
                      cVar7 = *pcVar11;
                    } while (cVar7 != '\0' && cVar7 != ':');
                  }
                }
                if (cVar7 != '\0') {
                  __nptr = pcVar11 + 1;
                  pcVar10 = __nptr;
                  if (pcVar11[1] != ':' && pcVar11[1] != '\0') {
                    do {
                      pcVar10 = pcVar10 + 1;
                    } while (*pcVar10 != '\0' && *pcVar10 != ':');
                  }
                  lVar4 = strtol(__nptr,local_2c,10);
                  if ((local_2c[0] == pcVar10) && (__nptr != pcVar10)) {
                    FUN_0001129c(uVar2,puVar5);
                    goto LAB_000116c8;
                  }
                }
                FUN_0001129c(uVar2,puVar5);
              }
              goto LAB_000116b8;
            }
LAB_000116c8:
            iVar13 = *param_3;
            if (0 < iVar13) {
              piVar6 = (int *)((int)local_50 + -4);
              iVar8 = iVar13;
              do {
                piVar6 = piVar6 + 1;
                if (*piVar6 == lVar4) goto LAB_000116b8;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
            if (iVar13 == *param_4) {
              if (param_6 < 1) {
                iVar8 = iVar13 << 1;
              }
              else {
                if (iVar13 == param_6) goto LAB_00011706;
                iVar8 = iVar13 * 2;
                if (param_6 <= iVar13 * 2) {
                  iVar8 = param_6;
                }
              }
              local_50 = realloc(local_50,iVar8 << 2);
              if (local_50 == (void *)0x0) goto LAB_00011706;
              *param_5 = local_50;
              *param_4 = iVar8;
              iVar13 = *param_3;
            }
            *param_3 = iVar13 + 1;
            *(long *)((int)local_50 + iVar13 * 4) = lVar4;
            cVar7 = *pcVar9;
          }
          else {
LAB_000116b8:
            cVar7 = *pcVar9;
          }
          if (cVar7 == '\0') break;
          pcVar11 = pcVar9;
        } while( true );
      }
      *piVar12 = iVar1;
LAB_00011706:
      FUN_0001129c(local_34,puVar3);
      FUN_000111ac(local_34);
      uVar2 = 1;
    }
  }
  return uVar2;
}
