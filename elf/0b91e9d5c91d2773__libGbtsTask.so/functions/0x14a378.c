// 功能：实现 CsrBtHidhCmSdcAttributeCfm：处理相关业务逻辑；调用 CsrBtHidhSdpServiceName、CsrPmemFree、CsrBtCmSdcAttributeRangeReqSend、CsrBtCmSdcCloseReqSend、CsrBtSdcGetUint16Direct，操作全局量 LAB_0014a5b2、LAB_0014a3da，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtHidhCmSdcAttributeCfm
// 地址：0x14a378
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmSdcAttributeCfm(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar1 = __stack_chk_guard;
  uVar7 = (uint)*(byte *)(param_1 + 0x12);
  uVar3 = (uint)*(ushort *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x24);
  iVar2 = uVar7 * 0x78 + 0x28 + param_1;
  if (uVar3 == 0x100) {
    if (*(int *)(iVar6 + 0x14) == 0xc0000) {
      CsrBtHidhSdpServiceName(iVar2,0x100,iVar6);
      CsrPmemFree(*(undefined4 *)(iVar6 + 4));
    }
    iVar2 = __stack_chk_guard;
    *(undefined2 *)(param_1 + 0x10) = 0x201;
    if (iVar1 == iVar2) {
      CsrBtCmSdcAttributeRangeReqSend(*(undefined4 *)(param_1 + 8),0x201,0,300);
      return;
    }
    goto LAB_0014a5b2;
  }
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    uVar3 = uVar7;
LAB_0014a3da:
    *(undefined1 *)((uVar3 + 1) * 0x78 + param_1 + 4) = 1;
    iVar2 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 8) = 0;
    if (iVar2 == 0) {
      param_1 = param_1 + uVar7 * 0x78;
      *(undefined2 *)(param_1 + 0x80) = 0;
      *(undefined2 *)(param_1 + 0x82) = 0;
      *(undefined2 *)(param_1 + 0x7e) = 0xffff;
      CsrBtCmSdcCloseReqSend(CSR_BT_HIDH_IFACEQUEUE);
    }
    else {
      switch(*(undefined2 *)(param_1 + 0x10)) {
      case 0x201:
        if (*(int *)(iVar6 + 0x14) == 0xc0000) {
          CsrBtSdcGetUint16Direct
                    (*(undefined2 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4),0x201,
                     (uVar7 + 1) * 0x78 + param_1 + 6);
          iVar2 = *(int *)(param_1 + 0xc);
        }
        else {
          *(undefined2 *)((uVar7 + 1) * 0x78 + param_1 + 6) = 0xffff;
        }
        *(undefined2 *)(param_1 + 0x10) = 0x202;
        CsrBtCmSdcAttributeRangeReqSend(iVar2,0x202,0,300);
        break;
      case 0x202:
        if (*(int *)(iVar6 + 0x14) == 0xc0000) {
          CsrBtSdcGetUint16Direct
                    (*(undefined2 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4),0x202,
                     (uVar7 + 1) * 0x78 + param_1 + 8);
          iVar2 = *(int *)(param_1 + 0xc);
        }
        else {
          *(undefined2 *)((uVar7 + 1) * 0x78 + param_1 + 8) = 0;
        }
        *(undefined2 *)(param_1 + 0x10) = 0x203;
        CsrBtCmSdcAttributeRangeReqSend(iVar2,0x203,0,300);
        break;
      case 0x203:
        if (*(int *)(iVar6 + 0x14) == 0xc0000) {
          CsrBtSdcGetUint16Direct
                    (*(undefined2 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4),0x203,
                     (uVar7 + 1) * 0x78 + param_1 + 10);
        }
        else {
          *(undefined2 *)(param_1 + (uVar7 + 1) * 0x78 + 10) = 0;
        }
        CsrBtCmSdcCloseReqSend(CSR_BT_HIDH_IFACEQUEUE);
        break;
      case 0x20f:
        *(undefined2 *)(param_1 + 0x10) = 0x201;
        CsrBtCmSdcAttributeRangeReqSend(iVar2,0x201,0,300);
      }
    }
  }
  else {
    if ((*(int *)(iVar6 + 0x14) == 0xc0000) && (uVar5 = uVar3 - 0x201 & 0xffff, uVar5 < 0xe)) {
      (*(code *)(&PTR_CsrBtHidhSdpParserVersion_00466098)[uVar5])(iVar2,uVar3,iVar6);
      uVar3 = (uint)*(ushort *)(param_1 + 0x10);
      iVar4 = *(int *)(param_1 + 8);
    }
    *(short *)(param_1 + 0x10) = (short)(uVar3 + 1);
    if (iVar4 == 0 || 0xd < uVar3 - 0x200) {
      uVar3 = (uint)*(byte *)(param_1 + 0x12);
      goto LAB_0014a3da;
    }
    CsrBtCmSdcAttributeRangeReqSend(iVar4,uVar3 + 1 & 0xffff,0,300);
  }
  if (*(int *)(iVar6 + 0x14) == 0xc0000) {
    if (iVar1 == __stack_chk_guard) {
      CsrPmemFree(*(undefined4 *)(iVar6 + 4));
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0014a5b2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
