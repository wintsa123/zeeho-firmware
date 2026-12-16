// 功能：实现 flush_my_map_info_list：复制、移动或整理数据；调用 pthread_mutex_lock、FUN_00011b0c、pthread_mutex_unlock，操作全局量 DAT_00023158、DAT_00023154，根据条件分支处理。
// 名称：flush_my_map_info_list
// 地址：0x11c58
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void flush_my_map_info_list(void)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00023158);
  if (DAT_00023154 != 0) {
    FUN_00011b0c(DAT_00023154,*(undefined4 *)(DAT_00023154 + 0x10));
    DAT_00023154 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00023158);
  return;
}
