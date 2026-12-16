// 功能：实现 _nss_files_gethostbyname3_r：处理相关业务逻辑；调用 FUN_00012830、FUN_000124bc、__strcasecmp、FUN_0001287c、fclose，操作全局量 LAB_00012f42、LAB_00012f74，根据条件分支处理，包含循环遍历。
// 名称：_nss_files_gethostbyname3_r
// 地址：0x12eb4
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _nss_files_gethostbyname3_r
              (undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,uint param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  FILE *local_2c [2];

  uVar5 = -param_4 & 3;
  if (uVar5 < param_5) {
    iVar4 = param_5 - uVar5;
  }
  else {
    iVar4 = 0;
  }
  local_2c[0] = (FILE *)0x0;
  iVar2 = FUN_00012830(local_2c);
  if (iVar2 == 1) {
    while (iVar2 = FUN_000124bc(local_2c[0],param_3,param_4 + uVar5,iVar4,param_6,param_7,param_2),
          iVar2 == 1) {
      iVar3 = __strcasecmp(param_1,*param_3);
      if (iVar3 == 0) {
LAB_00012f42:
        if (_strncpy << 0x1b < 0) {
          iVar2 = FUN_0001287c(local_2c[0],param_1,param_2,param_3,param_4 + uVar5,iVar4,param_6,
                               param_7);
          bVar1 = iVar2 == 1;
        }
        else {
          bVar1 = true;
        }
        if (local_2c[0] != (FILE *)0x0) goto LAB_00012f74;
        goto LAB_00012f56;
      }
      piVar6 = (int *)param_3[1];
      iVar3 = *piVar6;
      while (iVar3 != 0) {
        iVar3 = __strcasecmp(param_1);
        if (iVar3 == 0) goto LAB_00012f42;
        piVar6 = piVar6 + 1;
        iVar3 = *piVar6;
      }
    }
    if (local_2c[0] != (FILE *)0x0) {
LAB_00012f74:
      fclose(local_2c[0]);
      bVar1 = iVar2 == 1;
LAB_00012f56:
      if (param_9 == (undefined4 *)0x0) {
        bVar1 = false;
      }
      if (bVar1) {
        *param_9 = *param_3;
        return iVar2;
      }
    }
  }
  return iVar2;
}
