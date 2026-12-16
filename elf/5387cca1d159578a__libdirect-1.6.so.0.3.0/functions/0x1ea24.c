// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：direct_thread_get_name
// 地址：0x1ea24
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_thread_get_name(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
