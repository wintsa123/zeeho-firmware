// 功能：实现 trie_free：清理、释放相关资源或注销对象；调用 alpha_map_free、FUN_00010dac、FUN_00011544、free。
// 名称：trie_free
// 地址：0x11960
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void trie_free(undefined4 *param_1)

{
  alpha_map_free(*param_1);
  FUN_00010dac(param_1[1]);
  FUN_00011544(param_1[2]);
  free(param_1);
  return;
}
