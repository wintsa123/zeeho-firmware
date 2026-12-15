// 功能：实现 dm_acl_hci_connect_failed：初始化、分配或创建对象并建立所需关联；调用 dm_acl_find_by_tbdaddr_acl_type、timer_cancel、dm_sm_retry_authentication_event、FUN_00262668、ap_get_module，按多分支选择处理路径，读写参数对象字段。
// 名称：dm_acl_hci_connect_failed
// 地址：0x262d70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_hci_connect_failed(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char local_21 [5];
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;

  local_14 = __stack_chk_guard;
  local_21[0] = param_2;
  iVar1 = dm_acl_find_by_tbdaddr_acl_type(param_1,*(undefined4 *)(param_1 + 0xc));
  if ((iVar1 != 0) && (*(short *)(iVar1 + 4) == -1)) {
    uVar4 = (uint)*(ushort *)(iVar1 + 0x1a);
    if ((int)(uVar4 << 0x1e) < 0) {
      timer_cancel(iVar1 + 0x30);
      uVar4 = (uint)*(ushort *)(iVar1 + 0x1a);
    }
    if (((int)(uVar4 << 0x10) < 0) ||
       (iVar2 = dm_sm_retry_authentication_event(iVar1,local_21), iVar2 == 0xffff)) {
      uVar3 = 5;
    }
    else {
      uVar3 = 6;
    }
    FUN_00262668(iVar1,uVar3,local_21[0]);
    uVar3 = ap_get_module();
    switch(uVar3) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
      if (local_21[0] == '\x06') {
        local_1c = *(undefined4 *)(param_1 + 4);
        uStack_18 = *(undefined4 *)(param_1 + 8);
        gap_debond_req(&local_1c);
      }
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
