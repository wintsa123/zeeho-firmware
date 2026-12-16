// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f450，包含循环遍历。
// 名称：FUN_00094f86
// 地址：0x94f86
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094f86(void)

{
  int iVar1;

  do {
    iVar1 = FUN_0004f450();
  } while (iVar1 == 0x101);
  return;
}
