// 功能：实现 CsrBtHidhCmSdcSearchCfm：查询、读取或获取所需数据；调用 CsrBtCmSdcAttributeRangeReqSend、CsrBtHidhConnectCfmSend、__stack_chk_fail、freeSubInst，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhCmSdcSearchCfm
// 地址：0x14a300
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmSdcSearchCfm(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined2 *)(param_1 + 0x10) = 0x100;
    CsrBtCmSdcAttributeRangeReqSend(*(int *)(param_1 + 8),0x100,0,300);
    return;
  }
  iVar2 = (uint)*(byte *)(param_1 + 0x12) * 0x78 + param_1;
  CsrBtHidhConnectCfmSend
            (*(undefined2 *)(param_1 + 4),7,0x1a,*(undefined4 *)(iVar2 + 0x30),
             *(undefined4 *)(iVar2 + 0x34),(uint)*(byte *)(param_1 + 0x12),0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  freeSubInst(param_1,*(undefined1 *)(param_1 + 0x12));
  return;
}
