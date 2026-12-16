// 功能：实现 dm_sm_hci_remote_oob_data_request：处理相关业务逻辑；调用 CsrPmemAlloc、dm_acl_find_by_bd_addr、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_remote_oob_data_request
// 地址：0x2656e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_remote_oob_data_request(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x2c);
  iVar3 = dm_acl_find_by_bd_addr(param_1);
  if (((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x54), iVar3 == 0)) ||
     (puVar5 = *(undefined4 **)(iVar3 + 4), puVar5 == (undefined4 *)0x0)) {
    uVar6 = 0x433;
  }
  else {
    uVar8 = puVar5[2];
    uVar4 = puVar5[3];
    uVar7 = *puVar5;
    *(undefined4 *)(puVar2 + 8) = puVar5[1];
    uVar6 = 0x430;
    *(undefined4 *)(puVar2 + 10) = uVar8;
    *(undefined4 *)(puVar2 + 6) = uVar7;
    *(undefined4 *)(puVar2 + 0xc) = uVar4;
    puVar5 = *(undefined4 **)(iVar3 + 8);
    uVar4 = puVar5[1];
    uVar7 = puVar5[2];
    uVar8 = puVar5[3];
    *(undefined4 *)(puVar2 + 0xe) = *puVar5;
    *(undefined4 *)(puVar2 + 0x10) = uVar4;
    *(undefined4 *)(puVar2 + 0x12) = uVar7;
    *(undefined4 *)(puVar2 + 0x14) = uVar8;
  }
  uVar4 = param_1[1];
  *(undefined4 *)(puVar2 + 2) = *param_1;
  *(undefined4 *)(puVar2 + 4) = uVar4;
  *puVar2 = uVar6;
  *(undefined1 *)(puVar2 + 1) = 4;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
