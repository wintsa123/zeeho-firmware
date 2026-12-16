// 功能：实现 CsrBtHidhDisconnectReqHandler：清理、释放相关资源或注销对象；调用 CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail、CsrBtHidhDisconnectCfmSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhDisconnectReqHandler
// 地址：0x148634
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhDisconnectReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x24);
  uVar5 = (uint)*(byte *)(iVar6 + 2);
  if (uVar5 < 7) {
    iVar4 = uVar5 * 0x78 + 0x28;
    if (*(int *)(param_1 + iVar4) == 0x15) {
      CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar4 + param_1 + 0x34),0);
      CsrBtCmPutMessageDownstream();
      bVar7 = iVar2 != __stack_chk_guard;
      *(undefined4 *)(param_1 + (uint)*(byte *)(iVar6 + 2) * 0x78 + 0x28) = 0x16;
      if (bVar7) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    uVar1 = *(undefined2 *)(param_1 + 4);
    uVar3 = 0xc;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 4);
    uVar3 = 7;
  }
  CsrBtHidhDisconnectCfmSend(uVar1,uVar3,0x1a);
  return;
}
