// 功能：实现 CsrBtAvrcpCtPasSetValCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc、CsrBtAvrcpDataVendorDataInsert、CsrBtAvrcpControlDataSend、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvrcpCtPasSetValCmdSend
// 地址：0x17025c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPasSetValCmdSend(int param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,200000);
  uVar4 = 0;
  if (iVar2 != 0) {
    iVar7 = param_3 * 2;
    iVar3 = CsrPmemAlloc(iVar7 + 0xe);
    CsrBtAvrcpDataVendorDataInsert(iVar3,*(undefined1 *)(param_1 + 0x1f),0,0,0x14,iVar7 + 1);
    *(char *)(iVar3 + 0xd) = (char)param_3;
    iVar2 = iVar3;
    puVar5 = param_4;
    if (param_3 != 0) {
      do {
        puVar6 = puVar5 + 2;
        *(undefined1 *)(iVar2 + 0xe) = *puVar5;
        *(undefined1 *)(iVar2 + 0xf) = puVar5[1];
        iVar2 = iVar2 + 2;
        puVar5 = puVar6;
      } while (puVar6 != param_4 + param_3 * 2);
    }
    CsrBtAvrcpControlDataSend(param_1,iVar7 + 0xe,iVar3);
    uVar4 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
