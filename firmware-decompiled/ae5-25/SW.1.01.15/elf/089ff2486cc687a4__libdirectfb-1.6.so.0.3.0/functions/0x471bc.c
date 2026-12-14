// 功能：实现 dfb_font_manager_destroy：清理、释放相关资源或注销对象；调用 dfb_font_manager_deinit、direct_free，返回处理结果。
// 名称：dfb_font_manager_destroy
// 地址：0x471bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_font_manager_destroy(undefined4 param_1)

{
  dfb_font_manager_deinit();
  direct_free(param_1);
  return 0;
}
