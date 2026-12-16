// 功能：实现 _nss_files_getnetbyname_r：处理相关业务逻辑；调用 FUN_00013210、FUN_00013464、__strcasecmp、fclose，操作全局量 LAB_00013718，根据条件分支处理，包含循环遍历。
// 名称：_nss_files_getnetbyname_r
// 地址：0x136a8
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getnetbyname_r
              (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  FILE *local_2c [2];

  local_2c[0] = (FILE *)0x0;
  iVar1 = FUN_00013210(local_2c);
  if (iVar1 == 1) {
    while ((iVar1 = FUN_00013464(local_2c[0],param_2,param_3,param_4,param_5,param_6), iVar1 == 1 &&
           (iVar2 = __strcasecmp(param_1,*param_2), iVar2 != 0))) {
      piVar3 = (int *)param_2[1];
      iVar2 = *piVar3;
      while (iVar2 != 0) {
        iVar2 = __strcasecmp(param_1);
        if (iVar2 == 0) goto LAB_00013718;
        piVar3 = piVar3 + 1;
        iVar2 = *piVar3;
      }
    }
LAB_00013718:
    if (local_2c[0] != (FILE *)0x0) {
      fclose(local_2c[0]);
      return iVar1;
    }
  }
  return iVar1;
}
