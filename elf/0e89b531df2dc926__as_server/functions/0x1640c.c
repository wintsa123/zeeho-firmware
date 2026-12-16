// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001640c
// 地址：0x1640c
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_0001640c(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0xb8);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 0xb8)) {
      return (int *)0x0;
    }
    piVar3 = (int *)piVar2[2];
    __s1 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
    iVar1 = strcmp(__s1,param_2);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return piVar3;
}
