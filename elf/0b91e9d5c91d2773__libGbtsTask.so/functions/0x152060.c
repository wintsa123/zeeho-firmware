// 功能：实现 CsrBtPacPullPbReqHandler：处理相关业务逻辑；调用 CsrBtPacResetRemoteAppHeaderPar、CsrBtPacPullPbCfmSend、CsrBtPbGetFolderId、FUN_00151c28、CsrBtPbGetFolderStr，使用字符串 "x-bt/phonebook"，并访问全局量 DAT_00151df5，根据条件分支处理。
// 名称：CsrBtPacPullPbReqHandler
// 地址：0x152060
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullPbReqHandler(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  CsrBtPacResetRemoteAppHeaderPar();
  if (*(int *)(param_2 + 4) == 0) {
    CsrBtPacPullPbCfmSend(param_1,0x44);
    iVar5 = 0;
  }
  else {
    if (*(short *)(param_2 + 8) == 2) {
      uVar3 = 3;
    }
    else {
      uVar3 = 2;
    }
    uVar4 = CsrBtPbGetFolderId(uVar3,*(int *)(param_2 + 4));
    iVar5 = FUN_00151c28(*(undefined2 *)(param_1 + 0x10),uVar4);
    if ((iVar5 == 0) || ((uVar4 & 0xff00) == 0)) {
      CsrBtPacPullPbCfmSend(param_1,0x44);
    }
    else {
      local_24 = 0x150d0b;
      local_20 = 0;
      local_2c = CsrBtPbGetFolderStr(0,uVar4,1);
      *(short *)(param_1 + 0x18) = (short)uVar4;
      *(undefined2 *)(param_1 + 0x12) = 2;
      *(undefined1 *)(param_1 + 0x14) = 0;
      if (*(char *)(param_2 + 0x18) == '\0') {
        *(undefined1 *)(param_1 + 0x15) = 0xff;
      }
      else {
        *(undefined1 *)(param_1 + 0x15) = 1;
      }
      CsrBtPacResetLocalAppHeaderPar(param_1);
      uVar1 = *(undefined1 *)(param_2 + 0x12);
      *(int *)(param_1 + 0x50) = param_2 + 10;
      *(undefined1 *)(param_1 + 0x66) = uVar1;
      uVar2 = *(undefined2 *)(param_2 + 0x16);
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_2 + 0x14);
      *(undefined2 *)(param_1 + 100) = uVar2;
      uVar1 = *(undefined1 *)(param_2 + 0x19);
      *(int *)(param_1 + 0x54) = param_2 + 0x1a;
      *(undefined1 *)(param_1 + 0x67) = uVar1;
      *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_2 + 0x22);
      uVar3 = FUN_001518a4(param_1,auStack_28,0xd0f0);
      iVar5 = ObexUtilGetRequestEx
                        (*(undefined4 *)(param_1 + 4),&local_24,"x-bt/phonebook",&local_2c,0,uVar3,
                         auStack_28,0,0,*(undefined1 *)(param_1 + 0x15),&DAT_00151df5,0);
      if (iVar5 != 0) goto LAB_001520be;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"::free ucs2name");
    }
    CsrPmemFree(*(undefined4 *)(param_2 + 4));
    iVar5 = 0;
    *(undefined4 *)(param_2 + 4) = 0;
  }
LAB_001520be:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}
