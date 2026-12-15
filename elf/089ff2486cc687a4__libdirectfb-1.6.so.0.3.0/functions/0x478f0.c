// 功能：实现 dfb_font_dispose：处理相关业务逻辑；调用 dfb_font_manager_lock、direct_hash_iterate、memset、dfb_font_manager_unlock，读写参数对象字段，返回处理结果。
// 名称：dfb_font_dispose
// 地址：0x478f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_font_dispose(int param_1)

{
  dfb_font_manager_lock(*(undefined4 *)(param_1 + 4));
  direct_hash_iterate(*(undefined4 *)(param_1 + 0x48),0x4774d,0);
  memset((void *)(param_1 + 0x4c),0,0x200);
  direct_hash_iterate(*(undefined4 *)(param_1 + 0x24c),0x4774d,0);
  memset((void *)(param_1 + 0x250),0,0x200);
  dfb_font_manager_unlock(*(undefined4 *)(param_1 + 4));
  return 0;
}
