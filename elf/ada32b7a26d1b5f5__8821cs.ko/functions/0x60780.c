// 功能：实现 sreset_set_wifi_error_status：输出日志或调试信息；读写参数对象字段，使用常量 0x4558、0x836d。
// 名称：sreset_set_wifi_error_status
// 地址：0x60780
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sreset_set_wifi_error_status(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x836d) = param_2;
  return;
}
