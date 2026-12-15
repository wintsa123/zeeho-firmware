// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00018128
// 地址：0x18128
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00018128(int param_1,int param_2)

{
  char cVar1;
  int iVar2;

  cVar1 = '\0';
  for (iVar2 = 0; iVar2 < param_2 + -2; iVar2 = iVar2 + 1) {
    cVar1 = cVar1 + *(char *)(param_1 + iVar2);
  }
  *(char *)(param_1 + param_2 + -2) = cVar1;
  return;
}
