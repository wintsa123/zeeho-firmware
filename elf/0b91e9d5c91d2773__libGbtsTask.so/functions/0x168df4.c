// 功能：实现 CsrBtAvSuspendResHandler：处理相关业务逻辑；调用 CsrPmemAlloc、FUN_001668ac、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtCmA2dpBitRateReq_struct，操作全局量 LAB_00168f26、LAB_00168e88，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvSuspendResHandler
// 地址：0x168df4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSuspendResHandler(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  iVar2 = __stack_chk_guard;
  iVar10 = *(int *)(param_1 + 0x774);
  if (**(byte **)(iVar10 + 8) < 4) {
    if (*(char *)(iVar10 + 0xc) == '\0') {
      pbVar3 = (byte *)CsrPmemAlloc(2);
      cVar1 = *(char *)(iVar10 + 2);
      pbVar3[1] = 9;
      uVar5 = 2;
      *pbVar3 = cVar1 << 4 | 2;
    }
    else {
      pbVar3 = (byte *)CsrPmemAlloc(4);
      cVar1 = *(char *)(iVar10 + 2);
      pbVar3[1] = 9;
      uVar5 = 4;
      *pbVar3 = cVar1 << 4 | 3;
      pbVar3[2] = *(char *)(param_1 + (uint)*(byte *)(iVar10 + 3) * 0x1bc + 0x1b2) << 2;
      pbVar3[3] = *(byte *)(iVar10 + 0xc);
    }
    uVar8 = 0;
    FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)**(byte **)(iVar10 + 8) * 0x1bc + 0x1b3),
                 uVar5,pbVar3);
    uVar6 = (uint)*(byte *)(iVar10 + 4);
    iVar4 = *(int *)(iVar10 + 8);
    if (uVar6 != 0) {
      do {
        while( true ) {
          uVar9 = (uint)*(byte *)(iVar4 + uVar8);
          if ((*(char *)(iVar10 + 0xc) != '\0') && (*(byte *)(iVar10 + 3) == uVar9))
          goto LAB_00168f26;
          iVar7 = param_1 + uVar9 * 0x1bc;
          if (*(int *)(iVar7 + 400) != 9) break;
LAB_00168e88:
          uVar8 = uVar8 + 1 & 0xff;
          if (uVar6 <= uVar8) goto LAB_00168f26;
        }
        *(undefined4 *)(iVar7 + 400) = 6;
        iVar4 = (uint)*(byte *)(iVar7 + 0x1b3) * 0x38 + param_1;
        CsrBtCmLogicalChannelTypeReq_struct
                  (2,*(undefined4 *)(iVar4 + 0x6f0),*(undefined4 *)(iVar4 + 0x6f4),
                   *(undefined4 *)(iVar7 + 0x198));
        CsrBtCmMsgTransport();
        iVar4 = (uint)*(byte *)(iVar7 + 0x1b3) * 0x38 + param_1;
        CsrBtCmA2dpBitRateReq_struct
                  (*(undefined4 *)(iVar4 + 0x6f0),*(undefined4 *)(iVar4 + 0x6f4),uVar9,0xfffffffe);
        CsrBtCmPutMessageDownstream();
        CsrBtAvClearStreamQ(iVar7);
        if (*(char *)(param_1 + 0x798) == '\0') {
          *(undefined1 *)(iVar7 + 0x1b4) = 0;
          iVar4 = *(int *)(iVar10 + 8);
          uVar6 = (uint)*(byte *)(iVar10 + 4);
          goto LAB_00168e88;
        }
        *(undefined1 *)(iVar7 + 0x1b4) = 2;
        uVar8 = uVar8 + 1 & 0xff;
        CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar7 + 0x198),2,0);
        CsrBtCmPutMessageDownstream();
        uVar6 = (uint)*(byte *)(iVar10 + 4);
        iVar4 = *(int *)(iVar10 + 8);
      } while (uVar8 < uVar6);
    }
  }
LAB_00168f26:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree();
  return;
}
