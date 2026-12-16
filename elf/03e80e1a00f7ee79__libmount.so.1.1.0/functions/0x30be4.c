// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、close，使用字符串 "me"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030be4
// 地址：0x30be4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00030be4(undefined4 param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("me","libmount/src/monitor.c",0x1ba,"kernel_monitor_close_fd");
  }
  if (-1 < *param_2) {
    close(*param_2);
  }
  *param_2 = -1;
  return 0;
}
