// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：trie_is_dirty
// 地址：0x119cc
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 trie_is_dirty(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
