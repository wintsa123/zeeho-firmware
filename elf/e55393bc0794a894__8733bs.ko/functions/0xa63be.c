// 功能：将调用转交给 _rtw_read8。
// 名称：halwifionly_read1byte
// 地址：0xa63be
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halwifionly_read1byte(undefined4 *param_1)

{
  _rtw_read8(*param_1);
  return;
}
