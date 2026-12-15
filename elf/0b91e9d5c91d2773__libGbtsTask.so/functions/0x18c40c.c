// 功能：实现 CsrBtSdUpdateDeviceReqAllState：设置、写入或发送数据；调用 CsrBtSdUtilDLAddFromAddrOnly、CsrBtSdUtilUpdateTrustedDeviceList、CsrCmnListSearch、CsrPmemAlloc、CsrSchedMessagePut，操作全局量 LAB_0018c5d4、LAB_0018c64e，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdUpdateDeviceReqAllState
// 地址：0x18c40c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUpdateDeviceReqAllState(int *param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;

  iVar3 = __stack_chk_guard;
  iVar9 = *param_1;
  iVar7 = *(int *)(iVar9 + 0x10);
  if (iVar7 << 0x1f < 0) {
    iVar7 = CsrBtSdUtilDLAddFromAddrOnly(param_1,iVar9 + 4);
    if (*(int *)(iVar9 + 0xc) != 0) {
      *(int *)(iVar7 + 0x10) = *(int *)(iVar9 + 0xc);
    }
    iVar6 = *(int *)(iVar9 + 0x10);
    uVar8 = *(uint *)(iVar7 + 0x18);
    if (*(char *)(iVar9 + 0x14) == '\x01') {
      uVar8 = uVar8 | 0x800;
      *(uint *)(iVar7 + 0x18) = uVar8;
    }
    if (iVar6 << 0x1d < 0) {
      uVar8 = uVar8 | 4;
      *(uint *)(iVar7 + 0x18) = uVar8;
    }
    if (-1 < (int)(uVar8 << 0x1e)) {
      iVar9 = param_1[0xe];
      sVar2 = *(short *)(iVar7 + 0xd4);
      *(uint *)(iVar7 + 0x18) = uVar8 | 2;
      param_1[0xe] = iVar9 + 1;
      if (sVar2 != 0) {
        param_1[0xc] = param_1[0xc] + -1;
        param_1[0xf] = param_1[0xf] + 1;
        CsrBtSdUtilUpdateTrustedDeviceList();
      }
    }
  }
  else {
    if (-1 < iVar7 << 0x1e) {
      if (iVar7 << 0x1c < 0) {
        if (((*(int *)(iVar9 + 0x18) != 0) &&
            (iVar7 = CsrCmnListSearch(param_1 + 5,CsrBtSdUtilCompareBdaddr,iVar9 + 4), iVar7 != 0))
           && ((*(int *)(iVar7 + 0x18) << 0x1e < 0 &&
               (*(int *)(iVar7 + 0xb8) != *(int *)(iVar9 + 0x18))))) {
          *(int *)(iVar7 + 0xb8) = *(int *)(iVar9 + 0x18);
          puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
          uVar5 = *(undefined4 *)(iVar9 + 0x18);
          uVar1 = *(undefined2 *)(iVar7 + 0xbc);
          *puVar4 = 0x26;
          *(undefined4 *)(puVar4 + 8) = uVar5;
          puVar4[10] = uVar1;
LAB_0018c5d4:
          iVar7 = __stack_chk_guard;
          uVar5 = *(undefined4 *)(iVar9 + 8);
          *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar9 + 4);
          *(undefined4 *)(puVar4 + 4) = uVar5;
          *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(iVar9 + 0x14);
          if (iVar3 == iVar7) {
            CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102);
            return;
          }
          goto LAB_0018c64e;
        }
      }
      else if (iVar7 << 0x1b < 0) {
        iVar7 = CsrCmnListSearch(param_1 + 5,CsrBtSdUtilCompareBdaddr,iVar9 + 4);
        if (((iVar7 != 0) && (*(int *)(iVar7 + 0x18) << 0x1e < 0)) &&
           (*(short *)(iVar7 + 0xbc) != *(short *)(iVar9 + 0x1c))) {
          *(short *)(iVar7 + 0xbc) = *(short *)(iVar9 + 0x1c);
          puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
          uVar1 = *(undefined2 *)(iVar9 + 0x1c);
          uVar5 = *(undefined4 *)(iVar7 + 0xb8);
          *puVar4 = 0x26;
          puVar4[10] = uVar1;
          *(undefined4 *)(puVar4 + 8) = uVar5;
          goto LAB_0018c5d4;
        }
      }
      else {
        if (-1 < iVar7 << 0x1a) goto LAB_0018c4a8;
        iVar7 = CsrBtBdAddrEqZero(iVar9 + 4);
        if (iVar7 == 0) {
          iVar7 = CsrCmnListSearch(param_1 + 5,CsrBtSdUtilCompareBdaddr,iVar9 + 4);
          if (iVar7 != 0) {
            if (iVar3 == __stack_chk_guard) {
              CsrBtSdUpdateChangedDbHandleRange
                        (iVar7,*(undefined2 *)(iVar9 + 0x1e),*(undefined2 *)(iVar9 + 0x20),0);
              return;
            }
            goto LAB_0018c64e;
          }
        }
        else {
          for (piVar10 = (int *)param_1[5]; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            CsrBtSdUpdateChangedDbHandleRange
                      (piVar10,*(undefined2 *)(iVar9 + 0x1e),*(undefined2 *)(iVar9 + 0x20),1);
          }
        }
      }
      if (iVar3 == __stack_chk_guard) {
        return;
      }
      goto LAB_0018c64e;
    }
    iVar7 = CsrBtBdAddrEqZero(iVar9 + 4);
    if (iVar7 == 0) {
      iVar7 = CsrCmnListSearch(param_1 + 5,CsrBtSdUtilCompareBdaddr,iVar9 + 4);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0xb8) = 0;
        *(undefined2 *)(iVar7 + 0xbc) = 0;
        *(undefined2 *)(iVar7 + 0xbe) = 0;
        *(undefined2 *)(iVar7 + 0xc0) = 0;
        if ((int)(*(uint *)(iVar7 + 0x18) << 0x1e) < 0) {
          iVar9 = param_1[0xe];
          sVar2 = *(short *)(iVar7 + 0xd4);
          *(uint *)(iVar7 + 0x18) = *(uint *)(iVar7 + 0x18) & 0xfffffff9;
          param_1[0xe] = iVar9 + -1;
          if (sVar2 != 0) {
            iVar9 = param_1[0xc] + 1;
            param_1[0xc] = iVar9;
            param_1[0xf] = param_1[0xf] + -1;
            goto LAB_0018c502;
          }
        }
        else if (*(short *)(iVar7 + 0xd4) != 0) {
          iVar9 = param_1[0xc];
LAB_0018c502:
          param_1[0xc] = iVar9 + -1;
        }
        CsrCmnListElementRemove(param_1 + 5,iVar7);
      }
    }
    else {
      CsrBtSdUtilDLCleanPairedList(param_1);
    }
  }
LAB_0018c4a8:
  if (iVar3 == __stack_chk_guard) {
    CsrBtSdUtilDLTrim(param_1);
    return;
  }
LAB_0018c64e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
