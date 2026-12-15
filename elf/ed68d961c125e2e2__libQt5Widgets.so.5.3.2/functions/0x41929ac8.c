// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41929a78、QHashData::firstNode。
// 名称：FUN_41929ac8
// 地址：0x41929ac8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41929ac8(undefined4 *param_1)

{
  FUN_41929a78();
  QHashData::firstNode((QHashData *)*param_1);
  return;
}
