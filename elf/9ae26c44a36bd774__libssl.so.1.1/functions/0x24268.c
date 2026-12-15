// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00024268
// 地址：0x24268
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00024268(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar2 = *(int *)(iVar2 + 0xc);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  return iVar1;
}
