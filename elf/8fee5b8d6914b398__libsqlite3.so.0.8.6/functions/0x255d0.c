// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000255d0
// 地址：0x255d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000255d0(int param_1,char *param_2,size_t param_3)

{
  short sVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  undefined4 *puVar4;

  sVar1 = *(short *)(param_1 + 0x12);
  if (0 < sVar1) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x78) + -4);
    do {
      puVar4 = puVar4 + 1;
      __s1 = (char *)*puVar4;
      if (((__s1 != (char *)0x0) && (iVar2 = strncmp(__s1,param_2,param_3), iVar2 == 0)) &&
         (__s1[param_3] == '\0')) {
        return iVar3 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != sVar1);
  }
  return 0;
}
