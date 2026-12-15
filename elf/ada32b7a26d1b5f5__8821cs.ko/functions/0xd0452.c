// 功能：将调用转交给 _rtw_read8。
// 名称：odm_read_1byte
// 地址：0xd0452
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_read_1byte(undefined4 *param_1)

{
  _rtw_read8(*param_1);
  return;
}
