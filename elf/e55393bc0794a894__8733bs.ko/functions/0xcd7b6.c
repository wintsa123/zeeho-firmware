// 功能：将调用转交给 _rtw_read16。
// 名称：odm_read_2byte
// 地址：0xcd7b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_read_2byte(undefined4 *param_1)

{
  _rtw_read16(*param_1);
  return;
}
