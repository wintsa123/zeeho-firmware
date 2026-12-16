// 功能：将 param_2 写入 param_1 偏移 8 处的字段。
// 名称：android_log_setPrintFormat
// 地址：0x421a1abc
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void android_log_setPrintFormat(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
