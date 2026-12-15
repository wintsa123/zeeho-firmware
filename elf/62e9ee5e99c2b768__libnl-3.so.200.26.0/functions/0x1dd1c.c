// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：nl_object_get_cache
// 地址：0x1dd1c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_object_get_cache(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
