// 功能：读取并返回 param_1 偏移 0x24 处的字段。
// 名称：__cxa_get_exception_ptr
// 地址：0x41c9b918
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 __cxa_get_exception_ptr(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}
