// 功能：实现 dm_start：初始化、分配或创建对象并建立所需关联；调用 dm_hci_interface_deinit、CsrBtHcishimInit、LYM_Initialise、dm_acl_init、dm_acl_policy_manager_init，根据条件分支处理，读写参数对象字段。
// 名称：dm_start
// 地址：0x2600e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_start(void)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  am_phandle = 0xffff;
  dm_hci_interface_deinit();
  CsrBtHcishimInit();
  LYM_Initialise();
  dm_acl_init();
  dm_acl_policy_manager_init();
  dm_sm_init();
  dm_sync_init();
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  __s = (void *)CsrPmemAlloc(0x14);
  puVar3 = memset(__s,0,0x14);
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 8) = 7;
  dm_ble_advertising._4_4_ = puVar3;
  *puVar3 = 0x800;
  puVar3[1] = 0x800;
  if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
