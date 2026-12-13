// 功能：功能未能确认；可见对 direct_map_iterate、direct_map_destroy 的调用。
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
