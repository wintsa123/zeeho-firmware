// 功能：实现 qt_register_signal_spy_callbacks：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。
// 名称：qt_register_signal_spy_callbacks
// 地址：0x415998f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_register_signal_spy_callbacks(QSignalSpyCallbackSet const&) */

void qt_register_signal_spy_callbacks(QSignalSpyCallbackSet *param_1)

{
  qt_signal_spy_callback_set._0_4_ = *(undefined4 *)param_1;
  qt_signal_spy_callback_set._4_4_ = *(undefined4 *)(param_1 + 4);
  qt_signal_spy_callback_set._8_4_ = *(undefined4 *)(param_1 + 8);
  qt_signal_spy_callback_set._12_4_ = *(undefined4 *)(param_1 + 0xc);
  return;
}
