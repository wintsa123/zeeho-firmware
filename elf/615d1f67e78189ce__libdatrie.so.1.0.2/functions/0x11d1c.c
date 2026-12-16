// 功能：释放堆内存（free）。
// 名称：trie_state_free
// 地址：0x11d1c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void trie_state_free(void *__ptr)

{
  free(__ptr);
  return;
}
