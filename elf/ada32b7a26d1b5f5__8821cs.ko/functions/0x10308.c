// 功能：将调用转交给 _rtw_dequeue_cmd。
// 名称：rtw_dequeue_cmd
// 地址：0x10308
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dequeue_cmd(int param_1)

{
  _rtw_dequeue_cmd(param_1 + 0x18);
  return;
}
