// 功能：实现 rfc_handle_dataread_rsp：解析输入并执行相应处理流程；调用 rfc_find_chan_by_id、FUN_00281dd8、rfc_timer_start、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_dataread_rsp
// 地址：0x282108
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_dataread_rsp(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  rfc_find_chan_by_id();
  iVar2 = *(int *)(param_1 + 8);
  if (((iVar2 == 0) || ((int)((uint)*(ushort *)(iVar2 + 0x34) << 0x19) < 0)) ||
     ((int)((uint)*(ushort *)(*(int *)(param_1 + 4) + 0x34) << 0x14) < 0)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    bVar3 = iVar1 == __stack_chk_guard;
    *(short *)(iVar2 + 0x40) = *(short *)(iVar2 + 0x40) + 1;
    iVar1 = __stack_chk_guard;
    if (bVar3) {
      if (((*(int *)(param_1 + 8) == 0) ||
          (iVar2 = FUN_00281dd8(param_1,*(ushort *)(iVar2 + 0x44) >> 2), iVar2 != 0)) ||
         (*(int *)(*(int *)(param_1 + 8) + 0x18) != 0)) {
        if (iVar1 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0x18,4);
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
