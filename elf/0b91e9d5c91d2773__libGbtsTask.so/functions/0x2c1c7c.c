// 功能：实现 sbc_queue_init：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、pthread_mutex_unlock、__stack_chk_fail，操作全局量 DAT_00486548、DAT_00486598，根据条件分支处理，返回处理结果。
// 名称：sbc_queue_init
// 地址：0x2c1c7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 sbc_queue_init(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00486548);
  DAT_00486598 = 0;
  DAT_004865b4 = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486548);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}
