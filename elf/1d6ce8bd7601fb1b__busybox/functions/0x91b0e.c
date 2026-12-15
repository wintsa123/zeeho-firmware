// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934，读写参数对象字段。
// 名称：FUN_00091b0e
// 地址：0x91b0e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091b0e(int param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = FUN_0008b934();
  *(undefined1 *)(param_1 + iVar1) = param_2;
  *(undefined1 *)(param_1 + iVar1 + 1) = 0;
  return;
}
