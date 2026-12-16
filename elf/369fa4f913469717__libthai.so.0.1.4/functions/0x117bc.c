// 功能：实现 _libthai_on_unload：清理、释放相关资源或注销对象；调用 trie_free，操作全局量 DAT_00026914，根据条件分支处理。
// 名称：_libthai_on_unload
// 地址：0x117bc
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

void _libthai_on_unload(void)

{
  if (DAT_00026914 == 0) {
    return;
  }
  trie_free();
  return;
}
