// 功能：实现 _nss_files_getprotobynumber_r：处理相关业务逻辑；调用 FUN_00011b14、FUN_00011ce0、fclose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_nss_files_getprotobynumber_r
// 地址：0x11f6c
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getprotobynumber_r
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  FILE *local_24 [2];

  local_24[0] = (FILE *)0x0;
  iVar1 = FUN_00011b14(local_24);
  if (iVar1 == 1) {
    do {
      iVar1 = FUN_00011ce0(local_24[0],param_2,param_3,param_4,param_5);
      if (iVar1 != 1) break;
    } while (*(int *)(param_2 + 8) != param_1);
    if (local_24[0] != (FILE *)0x0) {
      fclose(local_24[0]);
      return iVar1;
    }
  }
  return iVar1;
}
