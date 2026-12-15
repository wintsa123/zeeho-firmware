// 功能：将调用转交给 _rtw_write8。
// 名称：halwifionly_write1byte
// 地址：0xa8e38
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halwifionly_write1byte(undefined4 *param_1)

{
  _rtw_write8(*param_1);
  return;
}
