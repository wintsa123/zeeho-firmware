// 功能：实现 _nss_files_getnetbyaddr_r：处理相关业务逻辑；调用 FUN_00013210、FUN_00013464、fclose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_nss_files_getnetbyaddr_r
// 地址：0x1372c
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getnetbyaddr_r
              (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  FILE *local_2c [2];

  local_2c[0] = (FILE *)0x0;
  iVar1 = FUN_00013210(local_2c);
  if (iVar1 == 1) {
    do {
      iVar1 = FUN_00013464(local_2c[0],param_3,param_4,param_5,param_6,param_7);
      if (iVar1 != 1) break;
    } while (((param_2 != 0) && (*(int *)(param_3 + 8) != param_2)) ||
            (*(int *)(param_3 + 0xc) != param_1));
    if (local_2c[0] != (FILE *)0x0) {
      fclose(local_2c[0]);
      return iVar1;
    }
  }
  return iVar1;
}
