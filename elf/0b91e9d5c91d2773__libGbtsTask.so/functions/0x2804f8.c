// 功能：实现 rfc_msc_init_timer_event：初始化、分配或创建对象并建立所需关联；调用 rfc_timer_expired、crank_channel_fsm、__stack_chk_fail，根据条件分支处理。
// 名称：rfc_msc_init_timer_event
// 地址：0x2804f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_msc_init_timer_event(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_28 [20];
  int local_14;

  local_14 = __stack_chk_guard;
  rfc_timer_expired(param_2,auStack_28);
  crank_channel_fsm(auStack_28,0,0x17);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
