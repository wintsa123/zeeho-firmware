// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004f884
// 地址：0x4f884
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004f884(int param_1,int param_2)

{
  char *__s2;
  char *__s1;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  __s2 = (char *)(**(code **)(param_1 + 0x14))
                           (*(undefined2 *)(*(int *)(param_1 + 0x10) + param_2 * 2));
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
    while( true ) {
      puVar3 = puVar3 + 1;
      __s1 = (char *)*puVar3;
      if (((__s1 != (char *)0x0) && (*__s1 == *__s2)) && (iVar1 = strcmp(__s1,__s2), iVar1 == 0))
      break;
      iVar2 = iVar2 + 1;
      if (iVar2 == iVar4) {
        return 0;
      }
    }
  }
  return iVar2;
}
