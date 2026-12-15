// 功能：实现 CsrBtAvrcpCtGetFolderItemsCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc、CsrBtAvrcpDataInsertBrowsingHeader、CsrBitCountSparse、CsrBtAvrcpBrowsingDataSend，操作全局量 DAT_000f4240，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpCtGetFolderItemsCmdSend
// 地址：0x170a74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetFolderItemsCmdSend
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
               uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x3c,param_2,&DAT_000f4240);
  uVar4 = 0;
  if (iVar2 != 0) {
    if (param_3 == 0) {
      iVar2 = CsrPmemAlloc(0x10);
      param_6 = 0xffffffff;
      CsrBtAvrcpDataInsertBrowsingHeader(iVar2,*(undefined1 *)(param_2 + 8),0,0x71,10);
      iVar5 = 0x10;
      bVar7 = 0xff;
      *(undefined1 *)(iVar2 + 6) = 0;
      uVar9 = 0;
    }
    else if (param_6 == 0xffffffff || param_6 == 0xff) {
      iVar2 = CsrPmemAlloc(0x10);
      CsrBtAvrcpDataInsertBrowsingHeader(iVar2,*(undefined1 *)(param_2 + 8),0,0x71,10);
      *(char *)(iVar2 + 6) = (char)param_3;
      if (param_6 == 0xffffffff) {
        bVar7 = 0xff;
      }
      else {
        bVar7 = 0;
      }
      iVar5 = 0x10;
      uVar9 = 0;
    }
    else {
      uVar6 = CsrBitCountSparse(param_6);
      uVar9 = (uVar6 & 0x3f) * 4;
      iVar2 = CsrPmemAlloc(uVar9 + 0x10);
      CsrBtAvrcpDataInsertBrowsingHeader(iVar2,*(undefined1 *)(param_2 + 8),0,0x71,uVar9 + 10);
      bVar7 = (byte)uVar6 & 0x3f;
      *(char *)(iVar2 + 6) = (char)param_3;
      iVar5 = uVar9 + 0x10;
    }
    *(byte *)(iVar2 + 0xf) = bVar7;
    *(char *)(iVar2 + 0xe) = (char)param_5;
    *(char *)(iVar2 + 0xd) = (char)((uint)param_5 >> 8);
    uVar6 = 0;
    *(char *)(iVar2 + 0xc) = (char)((uint)param_5 >> 0x10);
    iVar8 = 1;
    *(char *)(iVar2 + 10) = (char)param_4;
    *(char *)(iVar2 + 9) = (char)((uint)param_4 >> 8);
    *(char *)(iVar2 + 8) = (char)((uint)param_4 >> 0x10);
    *(char *)(iVar2 + 7) = (char)((uint)param_4 >> 0x18);
    *(char *)(iVar2 + 0xb) = (char)((uint)param_5 >> 0x18);
    if (uVar9 != 0) {
      do {
        if ((int)((param_6 >> (iVar8 - 1U & 0xff)) << 0x1f) < 0) {
          iVar3 = iVar2 + uVar6;
          uVar6 = uVar6 + 4 & 0xff;
          *(char *)(iVar3 + 0x13) = (char)iVar8;
          *(char *)(iVar3 + 0x12) = (char)((uint)iVar8 >> 8);
          *(char *)(iVar3 + 0x11) = (char)((uint)iVar8 >> 0x10);
          *(char *)(iVar3 + 0x10) = (char)((uint)iVar8 >> 0x18);
        }
        iVar8 = iVar8 + 1;
      } while (uVar6 < uVar9);
    }
    CsrBtAvrcpBrowsingDataSend(param_1,iVar5,iVar2);
    uVar4 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
