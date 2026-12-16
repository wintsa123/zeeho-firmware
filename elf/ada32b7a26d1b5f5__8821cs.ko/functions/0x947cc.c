// 功能：实现 rsvd_page_cache_free_data：清理、释放相关资源或注销对象；调用 dbg_rtw_mfree，使用字符串 "rsvd_page_cache_free_data"，根据条件分支处理，读写参数对象字段。
// 名称：rsvd_page_cache_free_data
// 地址：0x947cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rsvd_page_cache_free_data(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    dbg_rtw_mfree(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),1,"rsvd_page_cache_free_data"
                  ,0x9c);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
