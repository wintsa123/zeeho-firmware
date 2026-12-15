// 功能：实现 dm_acl_park_mode：处理相关业务逻辑；调用 FUN_0025e7d0、CsrPmemAlloc、dm_acl_send_to_hci_with_handle、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_park_mode
// 地址：0x25ecd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_park_mode(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  iVar4 = FUN_0025e7d0((undefined4 *)(param_1 + 8));
  if (iVar4 == 0) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x10);
    uVar2 = *(undefined2 *)(param_1 + 0x12);
    iVar5 = CsrPmemAlloc(0x14);
    iVar4 = __stack_chk_guard;
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar5 + 0xc) = uVar6;
    *(undefined2 *)(iVar5 + 0x10) = uVar1;
    *(undefined2 *)(iVar5 + 0x12) = uVar2;
    if (iVar3 == iVar4) {
      dm_acl_send_to_hci_with_handle(iVar5,0x805);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
