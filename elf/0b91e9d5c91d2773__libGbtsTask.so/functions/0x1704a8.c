// 功能：实现 CsrBtAvrcpCtGetElementAttributesCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrBitCountSparse、CsrPmemAlloc、CsrBtAvrcpDataInsertAvctpHeader、CsrBtAvrcpDataInsertAvcCommonHeader，操作全局量 DAT_000f4240、DAT_002fd634，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpCtGetElementAttributesCmdSend
// 地址：0x1704a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetElementAttributesCmdSend(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,&DAT_000f4240);
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar3 = CsrBitCountSparse(param_3);
    iVar9 = (uVar3 & 0x3fff) * 4;
    uVar10 = iVar9 + 9U & 0xffff;
    iVar2 = CsrPmemAlloc(uVar10 + 0xd);
    CsrBtAvrcpDataInsertAvctpHeader(iVar2,*(undefined1 *)(param_1 + 0x1f),0);
    CsrBtAvrcpDataInsertAvcCommonHeader(iVar2,1);
    CsrBtAvrcpDataInsertAvcVendorHeader(iVar2,0x20,0,uVar10);
    bVar11 = (param_3 & 0x40) != 0;
    *(char *)(iVar2 + 0x15) = (char)uVar3;
    *(undefined1 *)(iVar2 + 0xd) = 0;
    *(undefined1 *)(iVar2 + 0xe) = 0;
    *(undefined1 *)(iVar2 + 0xf) = 0;
    *(undefined1 *)(iVar2 + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0x11) = 0;
    *(undefined1 *)(iVar2 + 0x12) = 0;
    *(undefined1 *)(iVar2 + 0x13) = 0;
    *(undefined1 *)(iVar2 + 0x14) = 0;
    if (bVar11) {
      *(undefined1 *)(iVar2 + 0x18) = 0;
      *(undefined1 *)(iVar2 + 0x17) = 0;
      *(undefined1 *)(iVar2 + 0x16) = 0;
      *(undefined1 *)(iVar2 + 0x19) = 7;
    }
    uVar10 = (uint)bVar11;
    iVar5 = extraout_r1;
    if (uVar10 < uVar3) {
      iVar5 = 1;
    }
    uVar8 = 0;
    while (uVar10 < uVar3) {
      if (uVar8 == 6) {
        uVar6 = 0;
      }
      else {
        uVar6 = param_3 >> (uVar8 & 0xff) & 1;
      }
      if (uVar6 != 0) {
        iVar7 = iVar2 + uVar10 * 4;
        uVar10 = uVar10 + 1 & 0xff;
        *(char *)(iVar7 + 0x19) = (char)iVar5;
        *(char *)(iVar7 + 0x18) = (char)((uint)iVar5 >> 8);
        *(char *)(iVar7 + 0x17) = (char)((uint)iVar5 >> 0x10);
        *(char *)(iVar7 + 0x16) = (char)((uint)iVar5 >> 0x18);
      }
      uVar8 = uVar8 + 1;
      iVar5 = iVar5 + 1;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,0x31301c,0x312ff4,param_2,*(undefined1 *)(param_2 + 8),
                          uVar3);
    }
    CsrBtAvrcpControlDataSend(param_1,iVar9 + 0x16U & 0xfffe,iVar2);
    uVar4 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
