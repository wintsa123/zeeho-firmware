// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c0f5a，读写参数对象字段。
// 名称：FUN_418d25ba
// 地址：0x418d25ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d25ba(int param_1)

{
  FUN_418c0f5a();
  *(undefined4 *)(param_1 + 0x1cc) = 0xffffffff;
  return;
}
