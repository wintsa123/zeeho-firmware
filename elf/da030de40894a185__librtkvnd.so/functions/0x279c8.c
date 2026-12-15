// 功能：实现 poll_timer_flush：复制、移动或整理数据；调用 timer_create、bw_debug、timer_settime，使用字符串 "[Flush] Failed to timer create"，并访问全局量 DAT_0004935c，根据条件分支处理。
// 名称：poll_timer_flush
// 地址：0x279c8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void poll_timer_flush(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  itimerspec local_68;
  sigval_t local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  bVar1 = (byte)DAT_0004935c;
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_58.sival_int = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  if ((byte)DAT_0004935c != 1) {
    return;
  }
  uVar3 = (uint)DAT_0004935c._1_1_;
  uStack_44 = uStack_54;
  uStack_3c = uStack_54;
  uStack_34 = uStack_54;
  uStack_2c = uStack_54;
  uStack_24 = uStack_54;
  uStack_1c = uStack_54;
  if (uVar3 == 0) {
    local_50 = 2;
    local_58.sival_int = (int)&DAT_0004935c + 4;
    local_4c = poll_idle_timeout;
    local_48 = uVar3;
    iVar2 = timer_create(1,(sigevent *)&local_58,(timer_t *)((int)&DAT_0004935c + 4));
    if (iVar2 == 0) {
      DAT_0004935c._1_1_ = bVar1;
      goto LAB_00027a24;
    }
    bw_debug(stdout,"[Flush] Failed to timer create");
    uVar3 = (uint)DAT_0004935c._1_1_;
  }
  if (uVar3 != 1) {
    return;
  }
LAB_00027a24:
  local_68.it_interval.tv_sec = 0;
  local_68.it_interval.tv_nsec = 0;
  local_68.it_value.tv_sec = DAT_00049364 / 1000;
  local_68.it_value.tv_nsec = (DAT_00049364 % 1000) * 1000000;
  iVar2 = timer_settime(DAT_0004935c._4_4_,0,&local_68,(itimerspec *)0x0);
  if (iVar2 == -1) {
    bw_debug(stdout,"[Flush] Failed to set poll idle timeout");
  }
  return;
}
