// 功能：实现 _nss_files_getservbyport_r：处理相关业务逻辑；调用 FUN_00011fc4、FUN_000121ac、strcmp、fclose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_nss_files_getservbyport_r
// 地址：0x1244c
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getservbyport_r
              (int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6)

{
  int iVar1;
  int iVar2;
  FILE *local_24;

  local_24 = (FILE *)0x0;
  iVar1 = FUN_00011fc4(&local_24);
  if (iVar1 == 1) {
    while( true ) {
      iVar1 = FUN_000121ac(local_24,param_3,param_4,param_5,param_6);
      if (iVar1 != 1) break;
      if ((*(int *)(param_3 + 8) == param_1) &&
         ((param_2 == (char *)0x0 || (iVar2 = strcmp(*(char **)(param_3 + 0xc),param_2), iVar2 == 0)
          ))) break;
    }
    if (local_24 != (FILE *)0x0) {
      fclose(local_24);
      return iVar1;
    }
  }
  return iVar1;
}
