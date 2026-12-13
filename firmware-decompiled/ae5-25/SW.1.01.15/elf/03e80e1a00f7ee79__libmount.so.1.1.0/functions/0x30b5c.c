// 功能：功能未能确认；可见对 __assert_fail、close 的调用。
// 名称：FUN_00030b5c
// 地址：0x30b5c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00030b5c(undefined4 param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("me","libmount/src/monitor.c",0xd2,"userspace_monitor_close_fd");
  }
  if (-1 < *param_2) {
    close(*param_2);
  }
  *param_2 = -1;
  return 0;
}
