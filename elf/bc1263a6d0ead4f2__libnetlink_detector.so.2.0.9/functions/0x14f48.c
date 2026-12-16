// 功能：通过过程链接表转发对 pthread_exit 的调用。
// 名称：pthread_exit
// 地址：0x14f48
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(__retval);
}
