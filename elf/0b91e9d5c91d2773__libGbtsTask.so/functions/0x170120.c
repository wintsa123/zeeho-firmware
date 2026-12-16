// 功能：实现 CsrBtAvrcpCtPasListAttCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrBtAvrcpDataSimpleVendorFrameSend、__stack_chk_fail，操作全局量 DAT_000f4240，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtPasListAttCmdSend
// 地址：0x170120
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPasListAttCmdSend(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,&DAT_000f4240);
  if (iVar2 != 0) {
    CsrBtAvrcpDataSimpleVendorFrameSend(param_1,*(undefined1 *)(param_1 + 0x1f),0,1,0x11);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
