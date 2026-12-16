// 功能：实现 rtw_hal_notch_filter：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4654，反编译提示：通过 param_1 + 0x4654 处的函数指针间接调用。
// 名称：rtw_hal_notch_filter
// 地址：0x93278
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_notch_filter(int param_1)

{
  if (*(code **)(param_1 + 0x4654) != (code *)0x0) {
    (**(code **)(param_1 + 0x4654))();
  }
  return;
}
