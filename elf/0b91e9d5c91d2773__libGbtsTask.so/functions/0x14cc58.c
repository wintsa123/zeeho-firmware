// 功能：实现 CsrBtHiddCmConnectConnectingHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、FUN_0014bb60、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream，使用字符串 "Only interrupt channel connected"，并访问全局量 LAB_0014ccfc，根据条件分支处理。
// 名称：CsrBtHiddCmConnectConnectingHandler
// 地址：0x14cc58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmConnectConnectingHandler(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;

  iVar3 = __stack_chk_guard;
  puVar7 = (undefined2 *)*param_1;
  if (*(int *)(puVar7 + 0xc) == 0xc0000) {
    CsrBtCmLogicalChannelTypeReq_struct
              (2,*(undefined4 *)(puVar7 + 8),*(undefined4 *)(puVar7 + 10),
               *(undefined4 *)(puVar7 + 2));
    CsrBtCmMsgTransport();
    if (puVar7[4] == 0x11) {
      iVar4 = *(int *)(puVar7 + 2);
      uVar2 = puVar7[5];
      uVar1 = puVar7[6];
      param_1[0x12] = iVar4;
      *(undefined2 *)(param_1 + 0x11) = uVar2;
      *(undefined2 *)((int)param_1 + 0x46) = uVar1;
      iVar5 = __stack_chk_guard;
      if ((*(char *)((int)param_1 + 0x7b) == '\0') && (*(char *)(param_1 + 0x1f) == '\0')) {
        *(undefined1 *)((int)param_1 + 0x77) = 0;
        if (iVar3 == iVar5) {
          FUN_0014bb60(param_1,0x13);
          return;
        }
        goto LAB_0014ccfc;
      }
LAB_0014cd84:
      CsrBtCml2caDisconnectReq_struct(iVar4,0);
      if (iVar3 == __stack_chk_guard) {
LAB_000e0efc:
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_0014ccfc;
    }
    if (puVar7[4] == 0x13) {
      if ((*(char *)((int)param_1 + 0x7b) == '\0') && (*(char *)(param_1 + 0x1f) == '\0')) {
        iVar5 = param_1[0x12];
        uVar2 = puVar7[5];
        uVar1 = puVar7[6];
        param_1[0x19] = *(undefined4 *)(puVar7 + 2);
        *(undefined2 *)(param_1 + 0x18) = uVar2;
        *(undefined2 *)((int)param_1 + 0x62) = uVar1;
        if (iVar5 != 0) {
          *(undefined1 *)((int)param_1 + 0x7a) = 0;
          iVar4 = __stack_chk_guard;
          if (*(short *)((int)param_1 + 0x6e) == 4) {
            *(undefined1 *)((int)param_1 + 0x42) = 0;
            *(undefined1 *)((int)param_1 + 0x5e) = 0;
            CsrBtCml2caModeChangeReq_struct(iVar5,*(undefined1 *)(param_1 + 0x1c),0);
            if (iVar3 != __stack_chk_guard) goto LAB_0014ccfc;
            goto LAB_000e0efc;
          }
          *(undefined1 *)((int)param_1 + 0x77) = 0;
          param_1[0x21] = 6;
          if (iVar3 == iVar4) {
            CsrBtHiddStatusIndSend(param_1,1,iVar5);
            return;
          }
          goto LAB_0014ccfc;
        }
      }
      else if (param_1[0x12] != 0) {
        iVar4 = param_1[0x19];
        goto LAB_0014cd84;
      }
    }
  }
  else if (*(int *)(puVar7 + 0xc) == 0xc0003) {
    if ((*(char *)((int)param_1 + 0x7b) != '\0') && (puVar7[4] == 0x11)) {
      CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
joined_r0x0014ccfa:
      if (iVar3 == __stack_chk_guard) {
LAB_000e198c:
        CsrBtHiddCleanUpToIdle(param_1);
        return;
      }
      goto LAB_0014ccfc;
    }
  }
  else if ((*(char *)((int)param_1 + 0x7a) == '\0') || (0x3b < *(byte *)((int)param_1 + 0x77))) {
    iVar4 = param_1[0x12];
    if (iVar4 != 0) {
      uVar2 = puVar7[0xd];
      *(undefined2 *)((int)param_1 + 0x72) = puVar7[0xc];
      *(undefined2 *)(param_1 + 0x1d) = uVar2;
      goto LAB_0014cd84;
    }
    if (param_1[0x19] == 0) {
      if (*(char *)(param_1 + 0x1f) == '\0') {
        if (*(short *)((int)param_1 + 0x6e) == 4) {
          CsrBtHiddModeChangeIndSend(param_1,4,puVar7[0xc],puVar7[0xd]);
          if (iVar3 != __stack_chk_guard) goto LAB_0014ccfc;
          goto LAB_000e198c;
        }
        CsrBtHiddStatusIndSend(param_1,2);
        goto joined_r0x0014ccfa;
      }
    }
    else {
      CsrGeneralExceptionWithInfo
                (&DAT_0030255c,*(undefined2 *)(param_1 + 0x21),*puVar7,
                 "Only interrupt channel connected",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/device/code/csr_bt_hidd_sef.c"
                 ,0x480);
    }
  }
  else {
    if (puVar7[4] == 0x11) {
      if ((*(char *)((int)param_1 + 0x7b) == '\0') && (*(char *)(param_1 + 0x1f) == '\0')) {
        uVar6 = CsrSchedTimerSet("izeof",&DAT_0014bdad,0x11,param_1);
        param_1[0x1a] = uVar6;
      }
      else {
        CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
        CsrBtHiddCleanUpToIdle(param_1);
      }
    }
    else {
      if ((puVar7[4] != 0x13) || (param_1[0x12] == 0)) goto LAB_0014ccd2;
      if ((*(char *)((int)param_1 + 0x7b) == '\0') && (*(char *)(param_1 + 0x1f) == '\0')) {
        uVar6 = CsrSchedTimerSet("izeof",&DAT_0014bdad,0x13,param_1);
        param_1[0x1a] = uVar6;
      }
      else {
        CsrBtCml2caDisconnectReq_struct(param_1[0x12],0);
        CsrBtCmPutMessageDownstream();
      }
    }
    *(char *)((int)param_1 + 0x77) = *(char *)((int)param_1 + 0x77) + '\x01';
  }
LAB_0014ccd2:
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_0014ccfc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
