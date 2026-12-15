// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、free、close，使用字符串 "intf != NULL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00147260
// 地址：0x147260
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00147260(void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("intf != NULL","src/mDNSPosix/mDNSPosix.c",0x243,"FreePosixNetworkInterface");
  }
  if (*(void **)((int)param_1 + 0x14a0) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x14a0));
  }
  if (*(int *)((int)param_1 + 0x14ac) != -1) {
    close(*(int *)((int)param_1 + 0x14ac));
  }
  free(param_1);
  return;
}
