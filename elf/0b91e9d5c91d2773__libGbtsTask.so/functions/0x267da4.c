// 功能：实现 dm_sm_hci_user_passkey_request：处理相关业务逻辑；调用 dm_acl_find_by_bd_addr、CsrPmemAlloc、send_to_hci、FUN_00264ce8、send_dm_sm_common，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_user_passkey_request
// 地址：0x267da4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_user_passkey_request(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 uVar7;

  iVar1 = __stack_chk_guard;
  iVar4 = dm_acl_find_by_bd_addr();
  if ((iVar4 == 0) || (*(char *)(iVar4 + 0x4a) == '\n')) {
    puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar7 = param_1[1];
    *(undefined4 *)(puVar5 + 2) = *param_1;
    *(undefined4 *)(puVar5 + 4) = uVar7;
    *puVar5 = 0x42f;
    *(undefined1 *)(puVar5 + 1) = 4;
    if (iVar1 == __stack_chk_guard) {
      send_to_hci(puVar5);
      return;
    }
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x1c);
    uVar7 = *(undefined4 *)(iVar4 + 0x14);
    *puVar5 = 0x3cf;
    *(undefined4 *)(puVar5 + 10) = uVar7;
    iVar6 = FUN_00264ce8(iVar4 + 8);
    iVar2 = __stack_chk_guard;
    if (iVar6 == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 5;
    }
    puVar5[0xc] = uVar3;
    *(undefined4 *)(puVar5 + 8) = 0;
    if (iVar1 == iVar2) {
      send_dm_sm_common(puVar5,iVar4 + 8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
