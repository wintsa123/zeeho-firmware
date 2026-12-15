// 功能：实现 rtw_signal_stat_timer_hdl：执行同步、等待或加解锁操作；调用 rtw_get_on_cur_ch_time、_rtw_get_passing_time_ms、__aeabi_uidivmod、__aeabi_uidiv、mod_timer，操作全局量 LAB_000498ca、LAB_00049970，根据条件分支处理，读写参数对象字段。
// 名称：rtw_signal_stat_timer_hdl
// 地址：0x498a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_signal_stat_timer_hdl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (*(char *)(param_1 + 0x135c) != '\0') {
    *(char *)(param_1 + 0x135e) = *(char *)(param_1 + 0x135d);
    *(char *)(param_1 + 0x1360) = *(char *)(param_1 + 0x135d) + -100;
    goto LAB_000498ca;
  }
  if (*(char *)(param_1 + 0x13a4) == '\0') {
    uVar2 = (uint)*(byte *)(param_1 + 0x13a5);
    iVar1 = *(int *)(param_1 + 0x13a8);
    *(undefined1 *)(param_1 + 0x13a4) = 1;
    uVar3 = 0;
    if (*(char *)(param_1 + 0x1398) == '\0') goto LAB_00049970;
LAB_0004997e:
    if (iVar1 == 0) goto LAB_00049928;
  }
  else {
    uVar2 = 0;
    uVar3 = 0;
    if (*(char *)(param_1 + 0x1398) == '\0') {
      iVar1 = 0;
      uVar2 = 0;
LAB_00049970:
      uVar3 = (uint)*(byte *)(param_1 + 0x1399);
      *(undefined1 *)(param_1 + 0x1398) = 1;
      goto LAB_0004997e;
    }
LAB_00049928:
    iVar1 = rtw_get_on_cur_ch_time(param_1);
    if (iVar1 == 0) goto LAB_000498ca;
    rtw_get_on_cur_ch_time(param_1);
    iVar1 = _rtw_get_passing_time_ms();
    if (iVar1 < (int)((uint)*(ushort *)(param_1 + 0xb0a) * 2)) goto LAB_000498ca;
  }
  if (((*(uint *)(param_1 + 0x18) & 0x800) == 0) && ((*(uint *)(param_1 + 0x18) & 1) != 0)) {
    if (*(char *)(param_1 + 0x2af5) == '\x01') {
      iVar1 = 6;
    }
    else {
      iVar1 = 3;
    }
    uVar6 = (uint)(byte)(&signal_stat_calc_profile)[iVar1];
    uVar5 = (uint)*(byte *)(iVar1 + 0x17fb41);
    iVar1 = uVar6 * *(byte *)(param_1 + 0x135e) + uVar5 * uVar2;
    uVar4 = uVar6 + uVar5 & 0xff;
    __aeabi_uidivmod(iVar1,uVar4,uVar5 * uVar2,param_1 + 0x1220,param_4);
    if (extraout_r1 == 0) {
      uVar2 = __aeabi_uidiv(iVar1,uVar4);
    }
    else {
      iVar1 = __aeabi_uidiv(iVar1,uVar4);
      uVar2 = iVar1 + 1;
    }
    if (99 < uVar2) {
      uVar2 = 100;
    }
    iVar1 = uVar6 * *(byte *)(param_1 + 0x135f) + uVar5 * uVar3;
    __aeabi_uidivmod(iVar1,uVar4);
    if (extraout_r1_00 == 0) {
      uVar3 = __aeabi_uidiv(iVar1,uVar4);
    }
    else {
      iVar1 = __aeabi_uidiv(iVar1,uVar4);
      uVar3 = iVar1 + 1;
    }
    *(char *)(param_1 + 0x135e) = (char)uVar2;
    *(char *)(param_1 + 0x1360) = (char)uVar2 + -100;
    if (99 < uVar3) {
      uVar3 = 100;
    }
    *(char *)(param_1 + 0x135f) = (char)uVar3;
  }
LAB_000498ca:
  mod_timer(param_1 + 0x1374,jiffies + (uint)(*(int *)(param_1 + 0x1394) * 100) / 1000,
            *(int *)(param_1 + 0x1394) * 0x6666666c);
  return;
}
