// 功能：将调用转交给 _rtw_read16。
// 名称：halwifionly_read2byte
// 地址：0xa63c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halwifionly_read2byte(undefined4 *param_1)

{
  _rtw_read16(*param_1);
  return;
}
