// 功能：实现 CsrBtHidhCmL2caConnectCfm：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、getDeviceIdFromState、CsrBtHidhCsrBtCml2caConnectReqSend、CsrBtHidhConnectCfmSend，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 LAB_0014…
// 名称：CsrBtHidhCmL2caConnectCfm
// 地址：0x148870
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmL2caConnectCfm(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar5 + 0x18) == 0xc0000) {
    CsrBtCmLogicalChannelTypeReq_struct
              (2,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
               *(undefined4 *)(iVar5 + 4));
    CsrBtCmMsgTransport();
  }
  if (*(short *)(iVar5 + 8) == 0x11) {
    uVar2 = 0x13;
  }
  else {
    uVar2 = 0x14;
  }
  uVar3 = getDeviceIdFromState(uVar2,param_1);
  if (uVar3 != 0xff) {
    iVar6 = param_1 + uVar3 * 0x78;
    uVar4 = *(uint *)(iVar6 + 0x28);
    iVar7 = param_1 + uVar3 * 0x78 + 0x28;
    if (uVar4 == 0x13) {
      if (*(char *)(iVar6 + 0x2e) == '\0') {
        if ((*(int *)(iVar5 + 0x18) == 0xc0000) && (*(short *)(iVar5 + 8) == 0x11)) {
          *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar5 + 4);
          *(undefined2 *)(iVar6 + 0x40) = *(undefined2 *)(iVar5 + 10);
          *(undefined2 *)(iVar6 + 0x42) = *(undefined2 *)(iVar5 + 0xc);
          CsrBtHidhCsrBtCml2caConnectReqSend(param_1,uVar3 & 0xffff);
          *(undefined4 *)(iVar6 + 0x28) = 0x14;
          goto LAB_001488ea;
        }
        iVar6 = uVar3 * 0x78 + param_1;
        if (*(char *)(iVar6 + 0x98) == '\0') {
          CsrBtHidhConnectCfmSend
                    (*(undefined2 *)(param_1 + 4),*(undefined2 *)(iVar5 + 0x18),
                     *(undefined2 *)(iVar5 + 0x1a),*(undefined4 *)(iVar7 + 8),
                     *(undefined4 *)(iVar7 + 0xc),uVar3,0,*(undefined4 *)(iVar6 + 0x3c));
        }
        else {
          if (*(int *)(iVar6 + 0x9c) != 0) {
            if (iVar1 == __stack_chk_guard) {
              CsrBtHidhCsrBtCml2caConnectReqSend(param_1,uVar3 & 0xffff,0x11);
              return;
            }
            goto LAB_001489b6;
          }
          CsrBtHidhDisconnectIndSend(*(undefined2 *)(param_1 + 4),0xd,0x1a,uVar3);
        }
      }
      else if (*(int *)(iVar5 + 0x18) == 0xc0000) {
        *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar5 + 4);
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar5 + 4),0);
        CsrBtCmPutMessageDownstream();
      }
      goto joined_r0x001489b4;
    }
    if (uVar4 == 0x14) {
      if (*(char *)(iVar6 + 0x2e) == '\0') {
        if ((*(int *)(iVar5 + 0x18) != 0xc0000) || (*(short *)(iVar5 + 8) != 0x13)) {
          iVar6 = uVar3 * 0x78 + param_1;
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar6 + 0x3c),0);
          CsrBtCmPutMessageDownstream();
          CsrBtHidhConnectCfmSend
                    (*(undefined2 *)(param_1 + 4),*(undefined2 *)(iVar5 + 0x18),
                     *(undefined2 *)(iVar5 + 0x1a),*(undefined4 *)(iVar7 + 8),
                     *(undefined4 *)(iVar7 + 0xc),uVar3,iVar7,*(undefined4 *)(iVar6 + 0x3c));
joined_r0x001489b4:
          if (iVar1 == __stack_chk_guard) {
            freeSubInst(param_1,uVar3);
            return;
          }
          goto LAB_001489b6;
        }
        *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar5 + 4);
        *(undefined2 *)(iVar6 + 0x60) = *(undefined2 *)(iVar5 + 10);
        *(undefined2 *)(iVar6 + 0x62) = *(undefined2 *)(iVar5 + 0xc);
        if (*(code **)(param_1 + 0x14) != (code *)0x0) {
          (**(code **)(param_1 + 0x14))();
        }
        iVar5 = uVar3 * 0x78 + param_1;
        writeLinkSupervisionTimerValue
                  (*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),
                   *(undefined2 *)(iVar5 + 0x8a));
        if (*(char *)(iVar5 + 0x98) == '\0') {
          CsrBtHidhConnectCfmSend
                    (*(undefined2 *)(param_1 + 4),0,0x1a,*(undefined4 *)(iVar7 + 8),
                     *(undefined4 *)(iVar7 + 0xc),uVar3,iVar7,*(undefined4 *)(iVar5 + 0x3c));
          CsrBtHidhStatusIndSend(*(undefined2 *)(iVar5 + 0x2c),2,uVar3,iVar7);
        }
        else {
          CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + 4),2,uVar3,0);
        }
        param_1 = param_1 + uVar3 * 0x78;
        CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0x9c),0);
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(undefined1 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0x15;
      }
      else {
        if (*(int *)(iVar5 + 0x18) != 0xc0000) {
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar6 + 0x3c),0);
          CsrBtCmPutMessageDownstream();
          goto joined_r0x001489b4;
        }
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar5 + 4),0);
        CsrBtCmPutMessageDownstream();
        uVar2 = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar6 + 0x28) = 0x16;
        *(undefined4 *)(iVar6 + 0x5c) = uVar2;
      }
    }
    else {
      CsrStateEventExceptionWithInfo
                (&DAT_003114e0,0x104,0x8201,uVar4 & 0xff,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/host/code/csr_bt_hidh_con.c"
                 ,0x37f);
    }
  }
LAB_001488ea:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001489b6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
