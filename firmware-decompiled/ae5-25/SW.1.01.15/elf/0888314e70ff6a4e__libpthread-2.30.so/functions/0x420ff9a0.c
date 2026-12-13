// 功能：功能未能确认；可见对 pthread_exit 的调用。
// 名称：thrd_exit
// 地址：0x420ff9a0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void thrd_exit(void *param_1)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(param_1);
}
