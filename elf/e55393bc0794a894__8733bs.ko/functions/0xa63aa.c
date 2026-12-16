// 功能：将调用转交给 _rtw_write16。
// 名称：halwifionly_write2byte
// 地址：0xa63aa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halwifionly_write2byte(undefined4 *param_1)

{
  _rtw_write16(*param_1);
  return;
}
