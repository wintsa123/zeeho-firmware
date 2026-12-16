// 功能：实现 CsrBtAvStreamDataReqHandler：处理相关业务逻辑；调用 CsrPmemFree、CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream、CsrBtCml2caDataReq_struct、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvStreamDataReqHandler
// 地址：0x1682e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvStreamDataReqHandler(int param_1)

{
  undefined2 uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;

  iVar5 = __stack_chk_guard;
  iVar13 = *(int *)(param_1 + 0x774);
  uVar12 = (uint)*(byte *)(iVar13 + 2);
  iVar10 = param_1 + uVar12 * 0x1bc;
  uVar7 = (uint)*(byte *)(iVar10 + 0x1b3);
  bVar15 = uVar7 != 0;
  bVar14 = uVar7 == 1;
  if (uVar7 < 2) {
    bVar15 = 2 < uVar12;
    bVar14 = uVar12 == 3;
  }
  if (((bVar15 && !bVar14) || (*(int *)(uVar7 * 0x38 + param_1 + 0x6f8) != 3)) ||
     (*(int *)(iVar10 + 400) != 8)) {
    CsrPmemFree(*(undefined4 *)(iVar13 + 8));
    return;
  }
  if (((*(char *)(iVar10 + 0x1b4) != '\0') && (*(char *)(iVar10 + 0x1b5) != '\0')) &&
     (*(char *)(iVar10 + 0x1b8) == '\0')) {
    *(undefined1 *)(iVar10 + 0x1b4) = 0;
    CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar10 + 0x198),0);
    CsrBtCmPutMessageDownstream();
  }
  if (*(char *)(iVar13 + 3) == '\0') {
    iVar10 = param_1 + uVar12 * 0x1bc;
    *(char *)(*(int *)(iVar13 + 8) + 3) = (char)*(undefined2 *)(iVar10 + 0x1a6);
    *(char *)(*(int *)(iVar13 + 8) + 2) = (char)((ushort)*(undefined2 *)(iVar10 + 0x1a6) >> 8);
  }
  iVar10 = param_1 + uVar12 * 0x1bc;
  uVar6 = *(undefined4 *)(iVar10 + 0x198);
  *(short *)(iVar10 + 0x1a6) = *(short *)(iVar10 + 0x1a6) + 1;
  uVar1 = *(undefined2 *)(iVar13 + 4);
  uVar8 = *(undefined4 *)(iVar13 + 8);
  *(short *)(param_1 + 0x794) = *(short *)(param_1 + 0x794) + 1;
  uVar6 = CsrBtCml2caDataReq_struct(uVar6,uVar1,uVar8);
  *(undefined4 *)(iVar13 + 8) = 0;
  if (*(char *)(iVar10 + 0x1b6) == '\0') {
    iVar13 = CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104);
    *(undefined1 *)(iVar10 + 0x1b6) = 1;
  }
  else {
    uVar7 = (uint)*(byte *)(iVar10 + 0x1af);
    iVar13 = *(int *)(param_1 + (uVar12 * 0x6f + uVar7) * 4);
    if (iVar13 != 0) {
      CsrMblkDestroy(*(undefined4 *)(iVar13 + 0xc));
      CsrPmemFree(*(undefined4 *)(param_1 + (uVar12 * 0x6f + (uint)*(byte *)(iVar10 + 0x1af)) * 4));
      uVar7 = (uint)*(byte *)(iVar10 + 0x1af);
      uVar11 = *(byte *)(iVar10 + 0x1b0) + 1;
      *(char *)(iVar10 + 0x1b0) = (char)uVar11 + (char)(uVar11 / 100) * -100;
    }
    iVar10 = param_1 + uVar12 * 0x1bc;
    *(undefined4 *)(param_1 + (uVar12 * 0x6f + uVar7) * 4) = uVar6;
    uVar7 = *(byte *)(iVar10 + 0x1af) + 1;
    iVar13 = uVar7 * 0x51eb851f;
    *(char *)(iVar10 + 0x1af) = (char)uVar7 + (char)(uVar7 / 100) * -100;
  }
  uVar3 = *(ushort *)(param_1 + 0x796);
  if (uVar3 == 0) {
    iVar10 = param_1 + uVar12 * 0x1bc;
    if ((*(int *)(param_1 + (uVar12 * 0x6f + (uint)*(byte *)(iVar10 + 0x1af)) * 4) != 0) &&
       (*(char *)(iVar10 + 0x1b7) == '\0')) {
      iVar13 = CsrBtAvQosIndSend(param_1,uVar12,10);
      *(undefined1 *)(iVar10 + 0x1b7) = 1;
    }
  }
  else {
    iVar10 = param_1 + uVar12 * 0x1bc;
    uVar4 = *(ushort *)(iVar10 + 0x1a8);
    iVar13 = uVar4 + 1;
    *(short *)(iVar10 + 0x1a8) = (short)iVar13;
    if ((uint)uVar3 <= (uint)uVar4) {
      bVar9 = *(byte *)(iVar10 + 0x1af);
      bVar2 = *(byte *)(iVar10 + 0x1b0);
      if (bVar9 == bVar2) {
        uVar7 = (uint)(byte)(bVar9 - 1);
        if (bVar9 == 0) {
          uVar7 = 99;
        }
        if (*(int *)(param_1 + (uVar7 + uVar12 * 0x6f) * 4) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 10;
        }
      }
      else {
        if (bVar9 < bVar2) {
          bVar9 = (bVar9 + 100) - bVar2;
        }
        else {
          bVar9 = bVar9 - bVar2;
        }
        uVar7 = (uint)((ulonglong)((longlong)(int)(uint)bVar9 * 0x66666667) >> 0x22);
      }
      iVar13 = CsrBtAvQosIndSend(param_1,uVar12,uVar7);
      *(undefined2 *)(param_1 + uVar12 * 0x1bc + 0x1a8) = 0;
    }
  }
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar13);
  }
  return;
}
