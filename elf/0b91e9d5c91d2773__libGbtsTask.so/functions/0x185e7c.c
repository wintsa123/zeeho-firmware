// 功能：实现 CsrBtScSspPasskeyResBondingS：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrBtScStopBondTimer、CsrBtCmScDmUserPasskeyRequestNegRes、CsrBtScBondReqCancelHandlerAllowReset、CsrPmemAlloc，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSspPasskeyResBondingS
// 地址：0x185e7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSspPasskeyResBondingS(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;

  iVar3 = __stack_chk_guard;
  cVar1 = *(char *)(param_1 + 0x14c);
  iVar7 = *(int *)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x144) == '\x01') {
    puVar9 = (undefined4 *)(param_1 + 0x48);
    iVar4 = CsrBtBdAddrEq(puVar9,iVar7 + 4);
    if ((iVar4 != 0) && (*(char *)(param_1 + 0x50) == *(char *)(iVar7 + 0x14))) {
      uVar8 = (uint)(cVar1 != '\0');
      *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(iVar7 + 0xd);
      *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)(iVar7 + 0xc);
      *(undefined1 *)(param_1 + 0x86) = *(undefined1 *)(iVar7 + 2);
      CsrBtScStopBondTimer(param_1);
      if (*(char *)(iVar7 + 2) == '\0') {
        CsrBtCmScDmUserPasskeyRequestNegRes
                  (*puVar9,*(undefined4 *)(param_1 + 0x4c),*(undefined1 *)(param_1 + 0x50),uVar8);
        if (*(char *)(param_1 + 0x14c) == '\0') {
          CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
        }
      }
      else {
        puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
        *puVar5 = 0x21d;
        uVar6 = *(undefined4 *)(param_1 + 0x4c);
        *(undefined4 *)(puVar5 + 2) = *puVar9;
        *(undefined4 *)(puVar5 + 4) = uVar6;
        uVar2 = *(undefined1 *)(param_1 + 0x50);
        *(uint *)(puVar5 + 8) = uVar8;
        *(undefined1 *)(puVar5 + 6) = uVar2;
        *(undefined4 *)(puVar5 + 10) = *(undefined4 *)(iVar7 + 0x10);
        CsrBtCmPutMessageDownstream(puVar5);
      }
      *(undefined1 *)(param_1 + 0x144) = 2;
      *(undefined1 *)(param_1 + 0x143) = 5;
    }
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
