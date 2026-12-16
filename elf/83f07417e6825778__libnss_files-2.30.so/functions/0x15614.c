// 功能：实现 _nss_files_getrpcbyname_r：处理相关业务逻辑；调用 FUN_00015234、FUN_00015400、strcmp、fclose，操作全局量 LAB_00015678，根据条件分支处理，包含循环遍历。
// 名称：_nss_files_getrpcbyname_r
// 地址：0x15614
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getrpcbyname_r
              (char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char *__s2;
  undefined4 *puVar3;
  FILE *local_24;

  local_24 = (FILE *)0x0;
  iVar1 = FUN_00015234(&local_24);
  if (iVar1 == 1) {
    while ((iVar1 = FUN_00015400(local_24,param_2,param_3,param_4,param_5), iVar1 == 1 &&
           (iVar2 = strcmp(param_1,(char *)*param_2), iVar2 != 0))) {
      puVar3 = (undefined4 *)param_2[1];
      __s2 = (char *)*puVar3;
      while (__s2 != (char *)0x0) {
        iVar2 = strcmp(param_1,__s2);
        if (iVar2 == 0) goto LAB_00015678;
        puVar3 = puVar3 + 1;
        __s2 = (char *)*puVar3;
      }
    }
LAB_00015678:
    if (local_24 != (FILE *)0x0) {
      fclose(local_24);
      return iVar1;
    }
  }
  return iVar1;
}
