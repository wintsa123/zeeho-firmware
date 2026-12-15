// 功能：实现 dm_acl_hci_connect_success：初始化、分配或创建对象并建立所需关联；调用 tbdaddr_copy_from_public_bd_addr、dm_acl_find_by_tbdaddr_acl_type、dm_acl_new、Send_HCI_Disconnect、FUN_00262668，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_hci_connect_success
// 地址：0x262e44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_hci_connect_success(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [12];
  int local_14;

  local_14 = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_20,param_1);
  iVar1 = dm_acl_find_by_tbdaddr_acl_type(auStack_20,0);
  if ((iVar1 == 0) && (iVar1 = dm_acl_new(auStack_20,0x8001), iVar1 == 0)) {
    Send_HCI_Disconnect(param_2,0x14,2);
  }
  else {
    *(short *)(iVar1 + 4) = (short)param_2;
    FUN_00262668(iVar1,3,0);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
