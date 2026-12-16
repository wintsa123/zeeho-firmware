// 功能：实现 rtk_check_setup_timer：检查条件或比较数据并返回判断结果；调用 FUN_0001b100、timer_settime，使用字符串 "start a2dp packet"，根据条件分支处理，返回处理结果。
// 名称：rtk_check_setup_timer
// 地址：0x1bee8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

uint rtk_check_setup_timer(int param_1)

{
  int iVar1;
  uint uVar2;
  itimerspec iStack_18;

  if (param_1 == 2) {
    rtk_prof._156_4_ = 0;
    FUN_0001b100("start a2dp packet");
    iStack_18.it_interval.tv_sec = 1;
    iStack_18.it_interval.tv_nsec = 0;
    iStack_18.it_value.tv_sec = 1;
    iStack_18.it_value.tv_nsec = 0;
    iVar1 = timer_settime((timer_t)rtk_prof._108_4_,0,&iStack_18,(itimerspec *)0x0);
    return -(uint)(iVar1 != 0);
  }
  if (param_1 == 3) {
    rtk_prof._160_4_ = 0;
    FUN_0001b100("start pan packet");
    iStack_18.it_interval.tv_sec = 1;
    iStack_18.it_interval.tv_nsec = 0;
    iStack_18.it_value.tv_sec = 1;
    iStack_18.it_value.tv_nsec = 0;
    iVar1 = timer_settime((timer_t)rtk_prof._112_4_,0,&iStack_18,(itimerspec *)0x0);
    return -(uint)(iVar1 != 0);
  }
  uVar2 = param_1 - 5U & 0xff;
  if ((uVar2 < 2) && (rtk_prof[0xb4] == '\0' && rtk_prof[0xb3] == '\0')) {
    rtk_prof._164_8_ = 0;
    FUN_0001b100("start hogp packet");
    iStack_18.it_interval.tv_sec = 1;
    iStack_18.it_interval.tv_nsec = 0;
    iStack_18.it_value.tv_sec = 1;
    iStack_18.it_value.tv_nsec = 0;
    iVar1 = timer_settime((timer_t)rtk_prof._116_4_,0,&iStack_18,(itimerspec *)0x0);
    return -(uint)(iVar1 != 0);
  }
  return uVar2;
}
