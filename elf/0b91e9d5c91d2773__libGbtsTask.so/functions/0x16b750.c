// 功能：实现 CsrBtAvrcpCmL2caConnectAcceptCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearchOffsetAddr、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtAvrcpUtilConnAdd、ap_is_log_enable，使用字符串 "%04X%02X%06X"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：CsrBtAvrcpCmL2caConnectAcceptCfmHandler
// 地址：0x16b750
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCmL2caConnectAcceptCfmHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;

  iVar3 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 6);
  if (*(int *)(iVar6 + 0x18) == 0xc0000) {
    puVar8 = (undefined4 *)(iVar6 + 0x10);
    iVar4 = CsrCmnListSearchOffsetAddr(param_1 + 0x26,8,puVar8);
    if (iVar4 == 0) {
      if (((*(byte *)((int)param_1 + 0x13) < 2) &&
          (*(byte *)(param_1 + 9) < *(byte *)((int)param_1 + 0x11))) &&
         (*(short *)(iVar6 + 8) == 0x17)) {
        CsrBtCmLogicalChannelTypeReq_struct
                  (2,*puVar8,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 4));
        CsrBtCmMsgTransport();
        iVar4 = CsrBtAvrcpUtilConnAdd(param_1,puVar8);
        *(undefined1 *)(iVar4 + 0x1e) = 3;
        uVar1 = *(undefined2 *)(iVar6 + 0xc);
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar6 + 4);
        *(undefined2 *)(iVar4 + 0x1c) = uVar1;
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          uVar2 = *(ushort *)(iVar6 + 0x16);
          iVar7 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar7 + 0x140),0x14,"%04X%02X%06X",(uint)uVar2,
                   (uint)*(byte *)(iVar6 + 0x14),*(uint *)(iVar6 + 0x10));
          __android_log_print(4,&DAT_002fd634,0x312d88,(char *)(iVar7 + 0x140));
        }
        CsrBtAvrcpUtilNewConnEstablished(param_1,iVar4,1);
        goto LAB_0016b76e;
      }
    }
    else if (*(short *)(iVar6 + 8) == 0x17) {
      CsrBtCmLogicalChannelTypeReq_struct
                (2,*puVar8,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 4));
      CsrBtCmMsgTransport();
      if (((*(char *)(iVar4 + 0x1e) == '\x02') &&
          (*(byte *)(param_1 + 9) < *(byte *)((int)param_1 + 0x11))) &&
         (*(byte *)((int)param_1 + 0x13) < 2)) {
        CsrBtCml2caCancelConnectReq_struct
                  (CSR_BT_AVRCP_IFACEQUEUE,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),
                   0x17);
        CsrBtCmPutMessageDownstream();
        uVar5 = *(undefined4 *)(iVar6 + 4);
        uVar1 = *(undefined2 *)(iVar6 + 0xc);
        *(undefined1 *)(iVar4 + 0x61) = 1;
        *(undefined4 *)(iVar4 + 0x18) = uVar5;
        *(undefined2 *)(iVar4 + 0x1c) = uVar1;
        *(char *)(param_1 + 9) = *(char *)(param_1 + 9) + '\x01';
        *(char *)((int)param_1 + 0x13) = *(char *)((int)param_1 + 0x13) + '\x01';
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(param_1 + 10) = 0;
        *(undefined1 *)((int)param_1 + 0x15) = 0;
        uVar5 = CsrSchedTimerSet(&DAT_002dc6c0,CsrBtAvrcpLpTimeout,*(undefined2 *)(iVar4 + 0x18),
                                 param_1);
        uVar1 = *(undefined2 *)(iVar4 + 0x1c);
        *(undefined4 *)(param_1 + 0xc) = uVar5;
        CsrBtAvrcpConnectCfmSend
                  (*param_1,(undefined4 *)(iVar4 + 8),uVar1,*(undefined1 *)(iVar4 + 0x10),
                   *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1a),0x8000,0x11,
                   *(undefined4 *)(iVar4 + 0x18));
        *(undefined1 *)(iVar4 + 0x1e) = 3;
        goto LAB_0016b76e;
      }
    }
    else {
      CsrBtCmLogicalChannelTypeReq_struct
                (1,*puVar8,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 4));
      CsrBtCmMsgTransport();
      if (*(char *)(iVar4 + 0x1e) == '\x03') {
        iVar7 = *(int *)(iVar4 + 0x48);
        if (*(char *)(iVar4 + 0x42) == '\x03') {
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar6 + 4),0);
          CsrBtCmPutMessageDownstream();
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar4 + 0x3c),0);
          CsrBtCmPutMessageDownstream();
          if (iVar7 != 0) {
            *(undefined1 *)(iVar4 + 0x42) = 6;
          }
        }
        else {
          uVar5 = *(undefined4 *)(iVar6 + 4);
          uVar1 = *(undefined2 *)(iVar6 + 0xc);
          *(undefined1 *)(iVar4 + 0x42) = 3;
          *(undefined4 *)(iVar4 + 0x3c) = uVar5;
          *(undefined2 *)(iVar4 + 0x40) = uVar1;
          if (iVar7 == 0) {
            *(undefined1 *)(iVar4 + 0x44) = 1;
          }
          else {
            CsrBtCml2caDataReq_struct
                      (*(undefined4 *)(iVar6 + 4),*(undefined2 *)(iVar7 + 8),
                       *(undefined4 *)(iVar7 + 0xc),0);
            CsrBtCmPutMessageDownstream();
            *(undefined4 *)(iVar7 + 0xc) = 0;
            CsrCmnListElementRemove(iVar4 + 0x48,iVar7);
          }
        }
        goto LAB_0016b76e;
      }
    }
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar6 + 4),0);
    CsrBtCmPutMessageDownstream();
  }
LAB_0016b76e:
  if (*(short *)(iVar6 + 8) == 0x17) {
    *(undefined1 *)((int)param_1 + 3) = 1;
  }
  else if (*(short *)(iVar6 + 8) == 0x1b) {
    *(undefined1 *)(param_1 + 2) = 1;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpUtilConnectAccept(param_1);
  return;
}
