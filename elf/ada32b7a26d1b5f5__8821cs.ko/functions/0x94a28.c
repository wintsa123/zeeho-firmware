// 功能：实现 rsvd_page_cache_free：清理、释放相关资源或注销对象；调用 rsvd_page_cache_free_data，读写参数对象字段。
// 名称：rsvd_page_cache_free
// 地址：0x94a28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rsvd_page_cache_free(int param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  rsvd_page_cache_free_data();
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
