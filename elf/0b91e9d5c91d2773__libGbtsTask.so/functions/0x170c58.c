// 功能：实现 CsrBtAvrcpCtGetItemAttributesCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrBitCountSparse、CsrPmemAlloc、CsrBtAvrcpDataInsertBrowsingHeader、CsrBtCopyBackwards，操作全局量 DAT_000f4240，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpCtGetItemAttributesCmdSend
// 地址：0x170c58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetItemAttributesCmdSend
               (int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
               uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x3c,param_2,&DAT_000f4240);
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar3 = CsrBitCountSparse(param_6);
    uVar6 = (uVar3 + 3) * 4 & 0xffff;
    uVar7 = uVar6 + 6;
    iVar2 = CsrPmemAlloc(uVar7);
    CsrBtAvrcpDataInsertBrowsingHeader(iVar2,*(undefined1 *)(param_2 + 8),0,0x73,uVar6);
    *(undefined1 *)(iVar2 + 6) = param_3;
    *(char *)(iVar2 + 0xf) = (char)((uint)param_4 >> 8);
    *(char *)(iVar2 + 0x11) = (char)uVar3;
    *(char *)(iVar2 + 0x10) = (char)param_4;
    CsrBtCopyBackwards(iVar2 + 7,param_5,8);
    iVar8 = 1;
    uVar6 = 0;
    if (uVar3 != 0) {
      do {
        if ((int)((param_6 >> (iVar8 - 1U & 0xff)) << 0x1f) < 0) {
          iVar5 = iVar2 + uVar6 * 4;
          uVar6 = uVar6 + 1 & 0xff;
          *(char *)(iVar5 + 0x15) = (char)iVar8;
          *(char *)(iVar5 + 0x14) = (char)((uint)iVar8 >> 8);
          *(char *)(iVar5 + 0x13) = (char)((uint)iVar8 >> 0x10);
          *(char *)(iVar5 + 0x12) = (char)((uint)iVar8 >> 0x18);
        }
        iVar8 = iVar8 + 1;
      } while (uVar6 < uVar3);
    }
    CsrBtAvrcpBrowsingDataSend(param_1,uVar7 & 0xfffe,iVar2);
    uVar4 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
