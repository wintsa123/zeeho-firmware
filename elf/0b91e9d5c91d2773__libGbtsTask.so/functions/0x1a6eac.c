// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmWriteLinkPolicyReqHandler
// 地址：0x1a6eac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmWriteLinkPolicyReqHandler(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  ushort uVar16;
  int local_30;
  int local_2c;

  iVar14 = *param_1;
  piVar15 = (int *)(iVar14 + 4);
  local_2c = __stack_chk_guard;
  iVar5 = CsrBtBdAddrEqZero(piVar15);
  if (iVar5 == 0) {
    uVar6 = returnAclConnectionElement(param_1,*piVar15,*(undefined4 *)(iVar14 + 8),&local_30);
    if (local_30 == 0) {
      uVar1 = *(undefined1 *)(iVar14 + 8);
      uVar3 = *(undefined2 *)(iVar14 + 2);
      uVar6 = *(undefined4 *)(iVar14 + 4);
      uVar4 = *(undefined2 *)(iVar14 + 10);
      puVar7 = (undefined2 *)CsrPmemAlloc(0x10);
      *(undefined1 *)(puVar7 + 4) = uVar1;
      *puVar7 = 0x8705;
      *(undefined4 *)(puVar7 + 2) = uVar6;
      puVar7[5] = uVar4;
      puVar7[7] = 0xc;
      puVar7[6] = 4;
      CsrSchedMessagePut(uVar3,0x104,puVar7);
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmWriteLinkPolicyReqHandler",0x41c);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
    }
    else {
      puVar9 = *(undefined4 **)(iVar14 + 0x14);
      if (puVar9 != (undefined4 *)0x0) {
        uVar10 = puVar9[1];
        *(undefined4 *)(local_30 + 0x12) = *puVar9;
        *(undefined4 *)(local_30 + 0x16) = uVar10;
      }
      puVar9 = *(undefined4 **)(iVar14 + 0x1c);
      if (puVar9 != (undefined4 *)0x0) {
        uVar10 = puVar9[1];
        *(undefined4 *)(local_30 + 0x1c) = *puVar9;
        *(undefined4 *)(local_30 + 0x20) = uVar10;
      }
      if (*(char *)(iVar14 + 0xc) != '\0') {
        *(ushort *)(local_30 + 0x3a) = *(ushort *)(iVar14 + 0xe) & 0xc;
      }
      for (piVar8 = (int *)param_1[0x176]; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        while (((iVar5 = piVar8[3], iVar5 != 0 && (*(int *)(iVar5 + 0x24) == 0xc)) &&
               (iVar5 = CsrBtBdAddrEq(piVar15,iVar5 + 0x10), iVar5 != 0))) {
          puVar9 = *(undefined4 **)(iVar14 + 0x14);
          iVar5 = piVar8[3];
          if (puVar9 != (undefined4 *)0x0) {
            uVar10 = puVar9[1];
            *(undefined4 *)(iVar5 + 0xd4) = *puVar9;
            *(undefined4 *)(iVar5 + 0xd8) = uVar10;
            *(undefined1 *)(iVar5 + 0xe4) = 0xff;
          }
          puVar9 = *(undefined4 **)(iVar14 + 0x1c);
          if (puVar9 == (undefined4 *)0x0) break;
          piVar8 = (int *)*piVar8;
          uVar10 = puVar9[1];
          *(undefined4 *)(iVar5 + 0xdc) = *puVar9;
          *(undefined4 *)(iVar5 + 0xe0) = uVar10;
          if (piVar8 == (int *)0x0) goto LAB_001a7008;
        }
      }
LAB_001a7008:
      for (piVar8 = (int *)param_1[0x17e]; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        while (((iVar5 = piVar8[3], iVar5 != 0 && (*(int *)(iVar5 + 4) == 0x19)) &&
               (iVar5 = CsrBtBdAddrEq(piVar15,iVar5 + 0x38), iVar5 != 0))) {
          puVar9 = *(undefined4 **)(iVar14 + 0x14);
          iVar5 = piVar8[3];
          if (puVar9 != (undefined4 *)0x0) {
            uVar10 = *puVar9;
            uVar11 = puVar9[1];
            *(undefined1 *)(iVar5 + 0x67) = 0xff;
            *(undefined4 *)(iVar5 + 0x4e) = uVar10;
            *(undefined4 *)(iVar5 + 0x52) = uVar11;
          }
          puVar9 = *(undefined4 **)(iVar14 + 0x1c);
          if (puVar9 == (undefined4 *)0x0) break;
          piVar8 = (int *)*piVar8;
          uVar10 = puVar9[1];
          *(undefined4 *)(iVar5 + 0x58) = *puVar9;
          *(undefined4 *)(iVar5 + 0x5c) = uVar10;
          if (piVar8 == (int *)0x0) goto LAB_001a705c;
        }
      }
LAB_001a705c:
      piVar8 = param_1 + 0x18c;
LAB_001a7070:
      do {
        if ((piVar8[-1] == 0x25 || piVar8[-1] == 0x22) &&
           (iVar5 = CsrBtBdAddrEq(piVar15,piVar8), iVar5 != 0)) {
          puVar9 = *(undefined4 **)(iVar14 + 0x14);
          if (puVar9 != (undefined4 *)0x0) {
            uVar10 = *puVar9;
            uVar11 = puVar9[1];
            *(undefined1 *)((int)piVar8 + 0x27) = 0xff;
            *(undefined4 *)((int)piVar8 + 0xe) = uVar10;
            *(undefined4 *)((int)piVar8 + 0x12) = uVar11;
          }
          piVar12 = *(int **)(iVar14 + 0x1c);
          if (piVar12 != (int *)0x0) {
            iVar5 = piVar12[1];
            piVar13 = piVar8 + 0xc;
            piVar8[6] = *piVar12;
            piVar8[7] = iVar5;
            piVar8 = piVar13;
            if (piVar13 == param_1 + 0x1ec) break;
            goto LAB_001a7070;
          }
        }
        piVar8 = piVar8 + 0xc;
      } while (piVar8 != param_1 + 0x1ec);
      CsrBtCmDmModeChangeReqMsgSend
                (6,uVar6,0,*(undefined4 *)(iVar14 + 4),*(undefined4 *)(iVar14 + 8));
    }
  }
  else {
    piVar8 = *(int **)(iVar14 + 0x14);
    uVar2 = *(ushort *)(iVar14 + 0xe);
    uVar16 = uVar2 & 0xd;
    if (piVar8 != (int *)0x0) {
      iVar5 = piVar8[1];
      param_1[0x1a] = *piVar8;
      param_1[0x1b] = iVar5;
    }
    piVar8 = *(int **)(iVar14 + 0x1c);
    if (piVar8 != (int *)0x0) {
      iVar5 = piVar8[1];
      param_1[0x1c] = *piVar8;
      param_1[0x1d] = iVar5;
    }
    if (*(char *)(iVar14 + 0xc) != '\0') {
      *(ushort *)((int)param_1 + 0x66) = uVar2 & 0xc;
    }
    piVar8 = param_1 + 0x77;
    do {
      iVar5 = CsrBtBdAddrEqZero(piVar8);
      if (iVar5 == 0) {
        iVar5 = param_1[0x1b];
        *(int *)((int)piVar8 + -0x1e) = param_1[0x1a];
        *(int *)((int)piVar8 + -0x1a) = iVar5;
        iVar5 = param_1[0x1d];
        piVar8[-5] = param_1[0x1c];
        piVar8[-4] = iVar5;
        *(undefined2 *)((int)piVar8 + 10) = *(undefined2 *)((int)param_1 + 0x66);
      }
      piVar8 = piVar8 + 0x1f;
    } while (piVar8 != param_1 + 0x16f);
    *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar14 + 2);
    iVar5 = *(int *)(iVar14 + 8);
    param_1[100] = *piVar15;
    param_1[0x65] = iVar5;
    dm_set_default_link_policy_req(uVar16,uVar16,0);
  }
  CsrPmemFree(*(undefined4 *)(iVar14 + 0x1c));
  CsrPmemFree(*(undefined4 *)(iVar14 + 0x14));
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
