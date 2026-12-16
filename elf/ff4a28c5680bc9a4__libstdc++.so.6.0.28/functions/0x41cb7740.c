// 功能：实现 __at_thread_exit：处理相关业务逻辑；调用 std::__at_thread_exit、pthread_once、pthread_getspecific、pthread_setspecific，操作全局量 DAT_41d6acc4、DAT_41cb7651，返回处理结果。
// 名称：__at_thread_exit
// 地址：0x41cb7740
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__at_thread_exit(std::__at_thread_exit_elt*) */

void std::__at_thread_exit(__at_thread_exit_elt *param_1)

{
  void *pvVar1;

  pthread_once((pthread_once_t *)&DAT_41d6acc4,(__init_routine *)&DAT_41cb7651);
  pvVar1 = pthread_getspecific(DAT_41d6acbc);
  *(void **)param_1 = pvVar1;
  pthread_setspecific(DAT_41d6acbc,param_1);
  return;
}
