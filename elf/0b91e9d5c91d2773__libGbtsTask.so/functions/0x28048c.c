// 功能：实现 rfc_af_msc_complete：处理相关业务逻辑；调用 rfc_is_timer_running、rfc_timer_cancel、FUN_0027f2f8、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_msc_complete
// 地址：0x28048c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_msc_complete(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  int extraout_r2_00;
  uint uVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = rfc_is_timer_running(*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
  iVar3 = extraout_r2;
  if (iVar2 != 0) {
    rfc_timer_cancel(*(int *)(param_1 + 8) + 0x28);
    iVar3 = extraout_r2_00;
  }
  uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x34) << 0x1f;
  bVar5 = (int)uVar4 < 0;
  if (bVar5) {
    iVar3 = *(int *)(param_1 + 8);
    uVar4 = *(ushort *)(iVar3 + 0x34) | 1;
  }
  if (bVar5) {
    *(short *)(iVar3 + 0x34) = (short)uVar4;
  }
  FUN_0027f2f8(param_1,0);
  CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c));
  bVar5 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x4c) = 0;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
