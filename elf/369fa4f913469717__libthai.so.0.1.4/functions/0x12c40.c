// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 trie_free，操作全局量 DAT_00026914，根据条件分支处理。
// 名称：FUN_00012c40
// 地址：0x12c40
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

void FUN_00012c40(void)

{
  if (DAT_00026914 == 0) {
    return;
  }
  trie_free();
  return;
}
