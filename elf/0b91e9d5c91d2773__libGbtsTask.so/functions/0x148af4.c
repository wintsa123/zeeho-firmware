// 功能：实现 CsrBtHidhCmL2caConnectAcceptCfm：初始化、分配或创建对象并建立所需关联；调用 getDeviceIdFromBdAddr、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream、getDeviceIdFromState、CsrBtHidhCsrBtCml2caConnectAcceptReqSend，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并…
// 名称：CsrBtHidhCmL2caConnectAcceptCfm
// 地址：0x148af4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmL2caConnectAcceptCfm(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x24);
  iVar2 = getDeviceIdFromBdAddr(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),param_1)
  ;
  if (iVar2 == 0xff) {
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar5 + 4),0);
    CsrBtCmPutMessageDownstream();
    uVar3 = getDeviceIdFromState(0x11,param_1);
    if (uVar3 != 0xff) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,uVar3 & 0xffff,*(undefined2 *)(iVar5 + 8));
        return;
      }
      goto LAB_00148cb0;
    }
  }
  else {
    CsrBtCmLogicalChannelTypeReq_struct
              (2,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
               *(undefined4 *)(iVar5 + 4));
    iVar4 = iVar2 * 0x78 + param_1;
    CsrBtCmMsgTransport();
    if (*(uint *)(iVar4 + 0x28) == 0x11) {
      if (*(int *)(iVar5 + 0x18) != 0xc0000) {
        if (*(short *)(iVar5 + 8) == 0x11) {
          if (*(char *)(iVar4 + 0x98) == '\0') {
            CsrBtHidhConnectAcceptIndSend
                      (*(undefined2 *)(param_1 + 4),*(undefined2 *)(iVar5 + 0x18),
                       *(undefined2 *)(iVar5 + 0x1a),iVar2);
          }
          else {
            CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x9c),0);
            *(undefined4 *)(iVar4 + 0x9c) = 0;
            if (*(char *)(iVar4 + 0x2e) == '\0') {
              CsrBtHidhStatusIndSend(*(undefined2 *)(iVar4 + 0x2c),1,iVar2);
              CsrBtHidhDisconnectIndSend(*(undefined2 *)(param_1 + 4),0xd,0x1a,iVar2);
              if (*(code **)(param_1 + 0x18) != (code *)0x0) {
                (**(code **)(param_1 + 0x18))(iVar2);
              }
            }
            freeSubInst(param_1,iVar2);
          }
        }
joined_r0x00148cac:
        if (iVar1 == __stack_chk_guard) {
          freeSubInst(param_1,iVar2);
          return;
        }
        goto LAB_00148cb0;
      }
      if (*(short *)(iVar5 + 8) == 0x11) {
        if (*(char *)(iVar4 + 0x2e) != '\0') {
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar5 + 4),0);
          CsrBtCmPutMessageDownstream();
          goto joined_r0x00148cac;
        }
        *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(iVar5 + 4);
        *(undefined2 *)(iVar4 + 0x40) = *(undefined2 *)(iVar5 + 0xc);
        *(undefined2 *)(iVar4 + 0x42) = *(undefined2 *)(iVar5 + 0xe);
      }
      else {
        CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x9c),0);
        if (*(char *)(iVar4 + 0x2e) == '\0') {
          *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar5 + 4);
          *(undefined2 *)(iVar4 + 0x60) = *(undefined2 *)(iVar5 + 0xc);
          *(undefined2 *)(iVar4 + 0x62) = *(undefined2 *)(iVar5 + 0xe);
          if (*(code **)(param_1 + 0x14) != (code *)0x0) {
            (**(code **)(param_1 + 0x14))(iVar2);
          }
          iVar5 = iVar2 * 0x78 + param_1;
          iVar4 = iVar2 * 0x78 + 0x28 + param_1;
          writeLinkSupervisionTimerValue
                    (*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),
                     *(undefined2 *)(iVar5 + 0x8a));
          if (*(char *)(iVar5 + 0x98) == '\0') {
            CsrBtHidhConnectAcceptIndSend(*(undefined2 *)(param_1 + 4),0,0x1a,iVar2);
            CsrBtHidhStatusIndSend(*(undefined2 *)(iVar5 + 0x2c),2,iVar2,iVar4);
          }
          else {
            CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + 4),2,iVar2,0);
            *(undefined1 *)(iVar5 + 0x98) = 0;
          }
          *(undefined4 *)(param_1 + iVar2 * 0x78 + 0x28) = 0x15;
        }
        else {
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar5 + 4),0);
          CsrBtCmPutMessageDownstream();
          *(undefined4 *)(iVar4 + 0x28) = 0x16;
        }
      }
    }
    else {
      CsrStateEventExceptionWithInfo
                (&DAT_003114e0,0x104,0x8202,*(uint *)(iVar4 + 0x28) & 0xff,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/host/code/csr_bt_hidh_con.c"
                 ,0x414);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00148cb0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
