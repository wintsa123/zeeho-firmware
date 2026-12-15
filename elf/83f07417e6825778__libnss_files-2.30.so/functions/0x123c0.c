// 功能：实现 _nss_files_getservbyname_r：处理相关业务逻辑；调用 FUN_00011fc4、FUN_000121ac、strcmp、fclose，操作全局量 LAB_0001243a，根据条件分支处理，包含循环遍历。
// 名称：_nss_files_getservbyname_r
// 地址：0x123c0
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getservbyname_r
              (char *param_1,char *param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5
              ,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  char *__s2;
  undefined4 *puVar3;
  FILE *local_2c [2];

  local_2c[0] = (FILE *)0x0;
  iVar1 = FUN_00011fc4(local_2c);
  if (iVar1 == 1) {
    while (iVar1 = FUN_000121ac(local_2c[0],param_3,param_4,param_5,param_6), iVar1 == 1) {
      if ((param_2 == (char *)0x0) || (iVar2 = strcmp((char *)param_3[3],param_2), iVar2 == 0)) {
        iVar2 = strcmp(param_1,(char *)*param_3);
        if (iVar2 == 0) break;
        puVar3 = (undefined4 *)param_3[1];
        __s2 = (char *)*puVar3;
        while (__s2 != (char *)0x0) {
          iVar2 = strcmp(param_1,__s2);
          if (iVar2 == 0) goto LAB_0001243a;
          puVar3 = puVar3 + 1;
          __s2 = (char *)*puVar3;
        }
      }
    }
LAB_0001243a:
    if (local_2c[0] != (FILE *)0x0) {
      fclose(local_2c[0]);
      return iVar1;
    }
  }
  return iVar1;
}
