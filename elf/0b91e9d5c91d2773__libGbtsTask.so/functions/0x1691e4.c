// 功能：实现 CsrBtAvCmL2caDataIndHandler：处理相关业务逻辑；调用 CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream、CsrPmemAlloc、memset、CsrBtAvMessagePut，操作全局量 LAB_0016924a、LAB_0016933a，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvCmL2caDataIndHandler
// 地址：0x1691e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caDataIndHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  byte *pbVar4;
  void *__s;
  undefined2 *puVar5;
  int *piVar6;
  int iVar7;
  ushort uVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;

  iVar2 = __stack_chk_guard;
  iVar13 = *(int *)(param_1 + 0x774);
  iVar11 = 0;
  CsrBtCmL2caDataRes_struct(*(undefined4 *)(iVar13 + 4));
  pbVar4 = (byte *)CsrBtCmPutMessageDownstream();
  iVar7 = *(int *)(iVar13 + 4);
  iVar10 = param_1;
  do {
    if (iVar7 == *(int *)(iVar10 + 0x198)) {
      __s = (void *)CsrPmemAlloc(0x10);
      puVar5 = memset(__s,0,0x10);
      *(char *)(puVar5 + 1) = (char)iVar11;
      uVar1 = *(undefined2 *)(iVar13 + 8);
      uVar12 = *(undefined4 *)(iVar13 + 0xc);
      *puVar5 = 0x800d;
      sVar3 = *(short *)(param_1 + 0x790);
      puVar5[3] = uVar1;
      *(undefined4 *)(puVar5 + 4) = uVar12;
      if (sVar3 == -1) {
        sVar3 = *(short *)(param_1 + 0x78e);
      }
      CsrBtAvMessagePut(sVar3);
      param_1 = param_1 + iVar11 * 0x1bc;
      pbVar4 = (byte *)(uint)*(byte *)(param_1 + 0x1b5);
      *(short *)(param_1 + 0x1a6) = *(short *)(param_1 + 0x1a6) + 1;
      if ((pbVar4 == (byte *)0x0) || (*(char *)(param_1 + 0x1b8) != '\0')) goto LAB_0016924a;
      *(undefined1 *)(param_1 + 0x1b4) = 0;
      pbVar4 = (byte *)CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar13 + 4),0);
      if (iVar2 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_0016933a;
    }
    iVar11 = iVar11 + 1;
    iVar10 = iVar10 + 0x1bc;
  } while (iVar11 != 4);
  uVar8 = *(ushort *)(iVar13 + 8);
  if (uVar8 == 0) {
LAB_0016924a:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
    goto LAB_0016933a;
  }
  if (iVar7 == *(int *)(param_1 + 0x714)) {
    uVar12 = 0;
  }
  else {
    if (iVar7 != *(int *)(param_1 + 0x74c)) {
      if (iVar2 != __stack_chk_guard) goto LAB_0016933a;
      pbVar4 = *(byte **)(iVar13 + 0xc);
      goto LAB_000dd3c0;
    }
    uVar12 = 1;
  }
  pbVar4 = *(byte **)(iVar13 + 0xc);
  bVar9 = *pbVar4 & 0xc;
  if ((*pbVar4 & 0xc) == 0) {
LAB_001692ec:
    if (1 < uVar8) {
      bVar9 = *pbVar4 & 3;
      uVar14 = pbVar4[1] & 0x3f;
      if ((*pbVar4 & 3) == 0) {
        if (uVar14 - 1 < 0xd) {
          (**(code **)(&DAT_004657ac + uVar14 * 4))(param_1,uVar12);
          pbVar4 = *(byte **)(iVar13 + 0xc);
        }
        else {
          pbVar4 = (byte *)CsrPmemAlloc(2);
          bVar9 = **(byte **)(iVar13 + 0xc);
          pbVar4[1] = (byte)uVar14;
          *pbVar4 = bVar9 & 0xf0 | 1;
          FUN_001668ac(param_1,uVar12,2,pbVar4);
          pbVar4 = *(byte **)(iVar13 + 0xc);
        }
      }
      else if (bVar9 == 2) {
        if (uVar14 - 1 < 0xd) {
          (**(code **)(&DAT_004657e4 + uVar14 * 4))(param_1,uVar12);
          pbVar4 = *(byte **)(iVar13 + 0xc);
        }
      }
      else if ((bVar9 == 3) && (uVar14 - 1 < 0xd)) {
        (**(code **)(&DAT_0046581c + uVar14 * 4))(param_1,uVar12);
        pbVar4 = *(byte **)(iVar13 + 0xc);
      }
    }
  }
  else {
    if (bVar9 != 8) {
      if (bVar9 == 0xc) {
        if (*(int *)(param_1 + 0x780) == 0) goto LAB_00169332;
        pbVar4 = (byte *)CsrBtAvDefragment(param_1 + 0x780,iVar7,iVar13 + 8,pbVar4);
        *(byte **)(iVar13 + 0xc) = pbVar4;
        if (pbVar4 == (byte *)0x0) goto LAB_0016924a;
        uVar8 = *(ushort *)(iVar13 + 8);
      }
      else if (bVar9 == 4) {
        if (*(int *)(param_1 + 0x780) != 0) {
          CsrBtAvFreeFragments(param_1 + 0x780);
          iVar7 = *(int *)(iVar13 + 4);
        }
        pbVar4 = (byte *)CsrBtAvAllocFragmentHead(param_1 + 0x780,iVar7);
        if (iVar2 != __stack_chk_guard) goto LAB_0016933a;
        piVar6 = *(int **)(param_1 + 0x780);
        pbVar4 = *(byte **)(iVar13 + 0xc);
        uVar8 = *(ushort *)(iVar13 + 8);
        iVar7 = *(int *)(iVar13 + 4);
        goto LAB_000e7c78;
      }
      goto LAB_001692ec;
    }
    piVar6 = *(int **)(param_1 + 0x780);
    if (piVar6 != (int *)0x0) {
      if (iVar2 != __stack_chk_guard) goto LAB_0016933a;
LAB_000e7c78:
      iVar2 = __stack_chk_guard;
      if (piVar6 != (int *)0x0) {
        iVar10 = *piVar6;
        while( true ) {
          if (iVar10 == iVar7) {
            iVar10 = piVar6[3];
            piVar15 = piVar6 + 3;
            if (iVar10 == 0) {
              iVar10 = CsrPmemAlloc(0xc);
              piVar6[3] = iVar10;
            }
            else {
              iVar7 = iVar10;
              iVar11 = *(int *)(iVar10 + 8);
              if (*(int *)(iVar10 + 8) != 0) {
                while( true ) {
                  iVar10 = iVar11;
                  if (*(int *)(iVar10 + 8) == 0) break;
                  iVar7 = iVar10;
                  iVar11 = *(int *)(iVar10 + 8);
                }
                piVar15 = (int *)(iVar7 + 8);
              }
              uVar12 = CsrPmemAlloc(0xc);
              *(undefined4 *)(iVar10 + 8) = uVar12;
              iVar10 = *(int *)(*piVar15 + 8);
              piVar15 = (int *)(*piVar15 + 8);
            }
            iVar7 = piVar6[1];
            *(undefined4 *)(iVar10 + 8) = 0;
            iVar10 = __stack_chk_guard;
            *(byte **)(*piVar15 + 4) = pbVar4;
            *(ushort *)*piVar15 = uVar8;
            *(ushort *)(piVar6 + 1) = (short)iVar7 + -1 + uVar8;
            if (iVar2 != iVar10) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          piVar6 = (int *)piVar6[2];
          if (piVar6 == (int *)0x0) break;
          iVar10 = *piVar6;
        }
      }
      goto LAB_000dd3c0;
    }
  }
LAB_00169332:
  if (iVar2 != __stack_chk_guard) {
LAB_0016933a:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar4);
  }
LAB_000dd3c0:
  CsrPmemFree(pbVar4);
  return;
}
