// 功能：组装并提交通话记录取消消息，状态为 3 时保存参数并设置调度定时器。
// 名称：send_calllog_cancel
// 地址：0x2417c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_calllog_cancel(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 local_828;
  undefined1 local_826;
  int local_24;

  piVar3 = *(int **)(_DAT_00024238 + 0x2418c + _DAT_0002423c);
  local_24 = *piVar3;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,_DAT_00024254 + 0x24216,_DAT_00024250 + 0x24210,_DAT_0002424c + 0x2437e);
  }
  iVar1 = _DAT_00024240;
  iVar2 = *(int *)(&DAT_00024240 + _DAT_00024240);
  memset(&local_828,0,0x802);
  local_828 = (undefined2)*(undefined4 *)(_DAT_00024244 + 0x241c0);
  local_826 = (undefined1)((uint)*(undefined4 *)(_DAT_00024244 + 0x241c0) >> 0x10);
  FUN_00023c6c(param_1);
  FUN_000232d0(&local_828,_DAT_00024248 + 0x241d4,iVar2 + 1);
  FUN_00021644(&local_828);
  iVar2 = _DAT_00024258;
  if (*(int *)(iVar1 + 0x241c0) == 3) {
    *(undefined4 *)(iVar1 + 0x241b8) = param_1;
    CsrSchedTimerSetex(1500000,iVar2 + 0x24230,0);
  }
  if (local_24 != *piVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
