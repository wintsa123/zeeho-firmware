// 功能：实现 rtw_reordering_ctrl_timeout_handler：执行同步、等待或加解锁操作；调用 ATOMIC_READ、FUN_0004c456、mod_timer、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段。
// 名称：rtw_reordering_ctrl_timeout_handler
// 地址：0x4c564
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_reordering_ctrl_timeout_handler
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_10;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  uStack_10 = param_4;
  iVar1 = ATOMIC_READ(*(int *)(iVar2 + 0x14) + 4);
  if ((iVar1 != 1) && (iVar1 = ATOMIC_READ(*(int *)(iVar2 + 0x14) + 8), iVar1 != 1)) {
    *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
    *(undefined1 *)(param_1 + 0xd) = 0;
    iVar1 = FUN_0004c456(iVar2,param_1,1);
    if (iVar1 == 1) {
      mod_timer(param_1 + 5,jiffies + 5);
    }
    __local_bh_enable_ip(0x4c5aa,0x200);
  }
  return;
}
