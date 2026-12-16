// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 pthread_mutex_lock、ListGetTop、ListDeleteNode、pthread_mutex_unlock、free，操作全局量 DAT_0003d7b8，根据条件分支处理。
// 名称：FUN_0001b13c
// 地址：0x1b13c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_0001b13c(int param_1)

{
  void *__ptr;

  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x34));
  __ptr = (void *)ListGetTop(0x3dc9c);
  if (__ptr == (void *)0x0) {
    DAT_0003d7b8 = 0;
  }
  else {
    ListDeleteNode();
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
  if (rtk_prof._24_4_ != 0) {
    (*(code *)rtk_prof._24_4_)(param_1);
    rtk_prof._24_4_ = 0;
  }
  if (param_1 != 0) {
    (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
  }
  if (__ptr != (void *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x34));
    if (rtk_prof[0xd9] != '\0') {
      rtk_prof._24_4_ = *(undefined4 *)((int)__ptr + 0x10);
      (**(code **)(bt_vendor_cbacks + 0x1c))
                (*(undefined2 *)((int)__ptr + 0xc),*(undefined4 *)((int)__ptr + 8),0x1b13d);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
  }
  free(__ptr);
  return;
}
