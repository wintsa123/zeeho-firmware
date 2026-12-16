// 功能：实现 CsrBtCmLeWhitelistSetReqHandler：设置、写入或发送数据；调用 dm_hci_ulp_clear_white_list_req、CsrBtCmCallbackSendSimpleBlock、FUN_001b76a8、CsrBtCmFreeDownstreamMessageContents、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLeWhitelistSetReqHandler
// 地址：0x1b869c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeWhitelistSetReqHandler(int *param_1)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;

  iVar1 = *param_1;
  local_1c = __stack_chk_guard;
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x19) < 0) {
    dm_hci_ulp_clear_white_list_req(&local_20);
    CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x2210,*param_1,local_20,0x1b76f9);
    *param_1 = 0;
  }
  else {
    FUN_001b76a8(*(undefined2 *)(iVar1 + 2),9,0xc);
    CsrBtCmFreeDownstreamMessageContents(0x104,iVar1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
