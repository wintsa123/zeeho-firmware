// 功能：将调用转交给 _rtw_read16。
// 名称：odm_read_2byte
// 地址：0xd045c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_read_2byte(undefined4 *param_1)

{
  _rtw_read16(*param_1);
  return;
}
