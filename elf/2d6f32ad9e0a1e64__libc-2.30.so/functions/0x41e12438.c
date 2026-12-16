// 功能：实现 __poll_chk：执行同步、等待或加解锁操作；调用 __chk_fail、poll，根据条件分支处理。
// 名称：__poll_chk
// 地址：0x41e12438
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __poll_chk(pollfd *param_1,nfds_t param_2,int param_3,uint param_4)

{
  if (param_4 >> 3 < param_2) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  poll(param_1,param_2,param_3);
  return;
}
