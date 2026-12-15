// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、memset、tbdaddr_copy_to_bd_addr、CsrMemDup、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00262a34
// 地址：0x262a34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00262a34(int param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  void *__s;
  undefined2 *puVar9;

  iVar7 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar9 = memset(__s,0,0x24);
  *puVar9 = 0x200d;
  *(undefined1 *)(puVar9 + 1) = 2;
  if (param_1 == 0) {
    *(undefined1 *)(puVar9 + 4) = 1;
  }
  else {
    uVar8 = tbdaddr_copy_to_bd_addr(puVar9 + 6,param_1);
    *(undefined1 *)((int)puVar9 + 9) = uVar8;
  }
  if (p_dm_ble_conn_params == 0) {
    p_dm_ble_conn_params = CsrMemDup(dm_ble_default_conn_params,0x18);
  }
  iVar6 = p_dm_ble_conn_params;
  uVar1 = *(undefined2 *)(p_dm_ble_conn_params + 4);
  uVar2 = *(undefined2 *)(p_dm_ble_conn_params + 6);
  uVar3 = *(undefined2 *)(p_dm_ble_conn_params + 8);
  uVar4 = *(undefined2 *)(p_dm_ble_conn_params + 10);
  puVar9[2] = *(undefined2 *)(p_dm_ble_conn_params + 2);
  uVar5 = *(undefined2 *)(iVar6 + 0xc);
  puVar9[3] = uVar1;
  puVar9[0xb] = uVar2;
  puVar9[0xe] = uVar5;
  puVar9[0xc] = uVar3;
  puVar9[0xd] = uVar4;
  uVar8 = *(undefined1 *)(iVar6 + 0x16);
  *(undefined1 *)(puVar9 + 10) = uVar8;
  *param_2 = uVar8;
  if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar9);
  return;
}
