// 功能：读取并返回 param_1 偏移 10 处的字段。
// 名称：trie_state_is_single
// 地址：0x11de4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int trie_state_is_single(int param_1)

{
  return (int)*(short *)(param_1 + 10);
}
