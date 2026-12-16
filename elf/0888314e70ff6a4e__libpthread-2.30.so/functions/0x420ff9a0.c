// 功能：实现 thrd_exit：处理相关业务逻辑；调用 pthread_exit。
// 名称：thrd_exit
// 地址：0x420ff9a0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void thrd_exit(void *param_1)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(param_1);
}
