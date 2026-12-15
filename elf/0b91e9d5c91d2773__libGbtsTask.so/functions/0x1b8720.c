// 功能：实现 CsrBtCmLeConnparamReqHandler：处理相关业务逻辑；调用 dm_set_ble_connection_parameters_req、CsrBtCmCallbackSendSimpleBlock、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，操作全局量 DAT_001b7821，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLeConnparamReqHandler
// 地址：0x1b8720
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeConnparamReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 local_20;
  int local_1c;

  iVar3 = *param_1;
  local_1c = __stack_chk_guard;
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x19) < 0) {
    dm_set_ble_connection_parameters_req
              (*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6),*(undefined2 *)(iVar3 + 8),
               *(undefined2 *)(iVar3 + 10),*(undefined2 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0xe)
               ,0x40,*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),
               *(undefined2 *)(iVar3 + 0x14),&local_20);
    CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x350,iVar3,local_20,&DAT_001b7821);
    *param_1 = 0;
  }
  else {
    puVar2 = (undefined2 *)CsrPmemAlloc(6);
    uVar1 = *(undefined2 *)(iVar3 + 2);
    puVar2[2] = 0xc;
    puVar2[1] = 9;
    *puVar2 = 0x8744;
    CsrSchedMessagePut(uVar1,0x104,puVar2);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
