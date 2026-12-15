// 功能：实现 dfb_font_manager_deinit：清理、释放相关资源或注销对象；调用 direct_map_iterate、direct_map_destroy、pthread_mutex_destroy，操作全局量 LAB_000476e8_1，读写参数对象字段，返回处理结果。
// 名称：dfb_font_manager_deinit
// 地址：0x47194
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_font_manager_deinit(int param_1)

{
  direct_map_iterate(*(undefined4 *)(param_1 + 0x20),&LAB_000476e8_1,0);
  direct_map_destroy(*(undefined4 *)(param_1 + 0x20));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 8));
  return 0;
}
