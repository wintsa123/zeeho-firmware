// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtObexGetMaxPacketLength、FUN_0015bedc、CsrBtObexGetConnectionId、FUN_0015d08c、FUN_0015af50，操作全局量 LAB_0015df10、LAB_0015e048，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015de7c
// 地址：0x15de7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015de7c(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar3 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0xc0);
  if (*(char *)(param_1 + 0xe) == '\x06') {
    if (*(byte *)(param_1 + 0x58) == 0x20) {
      uVar4 = CsrBtObexGetMaxPacketLength(*(undefined4 *)(param_1 + 0x48));
      uVar1 = *(ushort *)(param_1 + 0x40);
      *(short *)(param_1 + 0x38) = (short)uVar4;
      if (uVar1 < uVar4) {
        *(ushort *)(param_1 + 0x38) = uVar1;
        uVar4 = (uint)uVar1;
      }
      if (0xfe < uVar4) {
        uVar7 = *(undefined4 *)(param_1 + 0x48);
        if (uVar4 < *(ushort *)(param_1 + 0x3c)) {
          *(short *)(param_1 + 0x3c) = (short)uVar4;
        }
        if (*(int *)(param_1 + 0x78) == 0) {
          *(undefined2 *)(param_1 + 0x5a) = 0;
        }
        else {
          iVar5 = FUN_0015bedc(uVar7,param_1 + 0x78,1);
          *(short *)(param_1 + 0x5a) = (short)iVar5;
          if (iVar5 != 0) {
            *(undefined2 *)(param_1 + 0x5c) = 0x24;
            goto LAB_0015df10;
          }
          uVar4 = (uint)*(ushort *)(param_1 + 0x38);
          uVar7 = *(undefined4 *)(param_1 + 0x48);
        }
        if (*(int *)(*(int *)(param_1 + 0xc0) + 0x1c) == 0) {
          if ((0xff00 < uVar4) && (0xff10 < uVar4)) goto LAB_0015e048;
          uVar4 = uVar4 - 0x10 & 0xffff;
        }
        else if ((uVar4 < 0xff01) || (uVar4 < 0xff3c)) {
          uVar4 = uVar4 - 0x3b & 0xffff;
        }
        else {
LAB_0015e048:
          uVar4 = 0xff00;
        }
        if (*(int *)(param_1 + 0x6c) != 0) {
          iVar5 = CsrBtObexGetConnectionId(1,uVar7,param_1 + 100);
          if (iVar5 == 0) {
            *(undefined2 *)(param_1 + 0x5a) = 7;
            *(undefined2 *)(param_1 + 0x5c) = 0x24;
            goto LAB_0015df10;
          }
          uVar7 = *(undefined4 *)(param_1 + 0x48);
        }
        uVar2 = *(undefined2 *)(param_1 + 0x42);
        *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_1 + 0xe);
        *(undefined1 *)(param_1 + 0xe) = 7;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined2 *)(param_1 + 0x42) = 0;
        FUN_0015d08c(param_1,1);
        *(undefined1 *)(param_1 + 0xbf) = 0;
        FUN_0015af50(param_1,0x20,0xd,*(undefined4 *)(param_1 + 0x14),
                     *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),uVar4,
                     *(undefined4 *)(iVar6 + 0x2c),uVar2,uVar7);
        *(undefined4 *)(iVar6 + 0x2c) = 0;
        CsrBtUtilSdcRfcDeinit(iVar6 + 0x3c);
        if (*(int *)(param_1 + 0x24) == 0) {
          if (iVar3 == __stack_chk_guard) {
            return;
          }
        }
        else if (iVar3 == __stack_chk_guard) {
          FUN_0015c190(param_1);
          return;
        }
        goto LAB_0015e112;
      }
      *(undefined2 *)(param_1 + 0x5a) = 3;
      *(undefined2 *)(param_1 + 0x5c) = 0x24;
    }
    else {
      *(ushort *)(param_1 + 0x5a) = (ushort)*(byte *)(param_1 + 0x58);
      *(undefined1 *)(param_1 + 0xf) = 6;
      *(undefined2 *)(param_1 + 0x5c) = 0xd;
      *(undefined1 *)(param_1 + 0xe) = 0x1a;
    }
LAB_0015df10:
    if (iVar3 == __stack_chk_guard) {
      FUN_0015b254(param_1);
      return;
    }
    goto LAB_0015e112;
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
    if (*(char *)(param_1 + 0xe) == '\x1a') goto LAB_0015df5a;
LAB_0015dea8:
    FUN_0015af50(param_1,*(undefined2 *)(param_1 + 0x5a),*(undefined2 *)(param_1 + 0x5c),
                 *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),0,0,0,0);
  }
  else {
    __android_log_print(4,&DAT_002fd634,0x312708,0x31259c,*(undefined1 *)(param_1 + 0xe),
                        *(undefined1 *)(param_1 + 0x58),*(undefined2 *)(param_1 + 0x5a));
    if (*(char *)(param_1 + 0xe) != '\x1a') goto LAB_0015dea8;
LAB_0015df5a:
    uVar7 = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined2 *)(param_1 + 0x42) = 0;
    FUN_0015af50(param_1,*(undefined2 *)(param_1 + 0x5a),*(undefined2 *)(param_1 + 0x5c),
                 *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),0,0,0,0,uVar7);
  }
  FUN_0015b1f8(param_1);
  if ((*(char *)(param_1 + 0xe) == '\x01' || *(char *)(param_1 + 0xe) == '\x04') &&
     (*(char *)(param_1 + 0x58) == ' ')) {
    FUN_0015b0d8(param_1);
    iVar6 = *(int *)(param_1 + 0xc4);
    if (iVar6 != 0) {
      CsrPmemFree(*(undefined4 *)(iVar6 + 0x1c));
      CsrPmemFree(iVar6);
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      CsrSchedTimerCancel(*(int *)(param_1 + 0x28),0);
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    FUN_0015d08c(param_1,1);
    if (iVar3 == __stack_chk_guard) {
      FUN_0015a1d8(param_1,*(undefined1 *)(param_1 + 0xcf));
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    FUN_0015d174(param_1);
    return;
  }
LAB_0015e112:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
