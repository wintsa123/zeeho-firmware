// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d6c00，根据条件分支处理，返回处理结果。
// 名称：FUN_418d6c18
// 地址：0x418d6c18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d6c18(void)

{
  int iVar1;

  iVar1 = FUN_418d6c00();
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(iVar1 + 0x14) + *(int *)(*(int *)(iVar1 + 0x14) + 0xc));
}
