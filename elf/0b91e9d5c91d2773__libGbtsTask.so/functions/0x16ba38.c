// 功能：实现 CsrBtAvrcpCmL2caConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearchOffsetAddr、FUN_0016b530、CsrCmnListElementRemove、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport，操作全局量 LAB_0016bb58、LAB_0016bb8c，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtAvrcpCmL2caConnectCfmHandler
// 地址：0x16ba38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCmL2caConnectCfmHandler(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 uVar11;

  iVar1 = __stack_chk_guard;
  puVar5 = param_1 + 0x26;
  iVar8 = *(int *)(param_1 + 6);
  puVar10 = (undefined4 *)(iVar8 + 0x10);
  iVar3 = CsrCmnListSearchOffsetAddr(puVar5,8,puVar10);
  if (iVar3 == 0) {
    if (*(int *)(iVar8 + 0x18) != 0xc0000) goto LAB_0016bb58;
    uVar4 = *(undefined4 *)(iVar8 + 4);
    goto LAB_0016bb8c;
  }
  switch(*(undefined1 *)(iVar3 + 0x1e)) {
  case 0:
    if (*(int *)(iVar8 + 0x18) != 0xc0000) {
      FUN_0016b530(param_1,iVar3,*(undefined2 *)(iVar8 + 0x18),*(undefined2 *)(iVar8 + 0x1a),1);
      if (iVar1 == __stack_chk_guard) {
        CsrCmnListElementRemove(puVar5,iVar3);
        return;
      }
      goto LAB_0016bd16;
    }
    break;
  default:
    if ((*(short *)(iVar8 + 8) != 0x1b) || (*(int *)(iVar8 + 0x18) != 0xc0000)) goto LAB_0016bb58;
    break;
  case 2:
    if ((*(int *)(iVar8 + 0x18) == 0xc0000) && (*(short *)(iVar8 + 8) == 0x17)) {
      uVar4 = *(undefined4 *)(iVar8 + 4);
      uVar2 = *(undefined2 *)(iVar8 + 10);
      *(undefined1 *)(iVar3 + 0x20) = 1;
      *(undefined4 *)(iVar3 + 0x18) = uVar4;
      *(undefined1 *)(iVar3 + 0x1e) = 3;
      *(undefined2 *)(iVar3 + 0x1c) = uVar2;
      CsrBtCmLogicalChannelTypeReq_struct
                (2,*puVar10,*(undefined4 *)(iVar8 + 0x14),*(undefined4 *)(iVar8 + 4));
      CsrBtCmMsgTransport();
      if ((int)((uint)*(ushort *)(iVar3 + 0xdc) << 0x19) < 0) {
        if (iVar1 == __stack_chk_guard) {
          CsrBtAvrcpUtilConnect(iVar3);
          return;
        }
        goto LAB_0016bd16;
      }
      if (*(short *)(iVar3 + 0xd0) == 0) {
        CsrBtAvrcpUtilNewConnEstablished(param_1,iVar3);
        if (iVar1 != __stack_chk_guard) goto LAB_0016bd16;
        goto LAB_000e3798;
      }
      *(undefined1 *)(iVar3 + 0xd2) = 1;
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,0x312da4);
      }
LAB_0016bc74:
      puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
      *puVar5 = 0x200;
      uVar2 = CsrSchedTaskQueueGet();
      puVar5[1] = uVar2;
      iVar8 = __stack_chk_guard;
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(iVar3 + 0x10);
      uVar4 = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(iVar3 + 8);
      *(undefined4 *)(puVar5 + 6) = uVar4;
      uVar2 = param_1[0x33];
      puVar5[8] = *(undefined2 *)(iVar3 + 0xd0);
      puVar5[9] = uVar2;
      if (iVar1 == iVar8) {
        CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar5);
        return;
      }
      goto LAB_0016bd16;
    }
    uVar11 = *(undefined2 *)(iVar8 + 0x1a);
    uVar2 = *param_1;
    uVar7 = *(undefined2 *)(iVar8 + 0x18);
LAB_0016ba9c:
    CsrBtAvrcpConnectCfmSend(uVar2,puVar10,0,0xff,0,0,uVar7,uVar11,0);
    CsrCmnListElementRemove(puVar5,iVar3);
    goto LAB_0016baaa;
  case 3:
    if (*(int *)(iVar8 + 0x18) == 0xc0000) {
      if (*(short *)(iVar8 + 8) == 0x17) {
        *(undefined1 *)(iVar3 + 0x1e) = 6;
        CsrBtCmLogicalChannelTypeReq_struct
                  (2,*puVar10,*(undefined4 *)(iVar8 + 0x14),*(undefined4 *)(iVar8 + 4));
        CsrBtCmMsgTransport();
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar8 + 4),0);
        CsrBtCmPutMessageDownstream();
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar3 + 0x18),0);
        CsrBtCmPutMessageDownstream();
      }
      else {
        CsrBtCmLogicalChannelTypeReq_struct
                  (1,*puVar10,*(undefined4 *)(iVar8 + 0x14),*(undefined4 *)(iVar8 + 4));
        CsrBtCmMsgTransport();
        if (*(char *)(iVar3 + 0x42) == '\x03') {
          *(undefined1 *)(iVar3 + 0x42) = 6;
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar8 + 4),0);
          CsrBtCmPutMessageDownstream();
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar3 + 0x3c),0);
          CsrBtCmPutMessageDownstream();
        }
        else if (*(char *)(iVar3 + 0x42) == '\x02') {
          uVar4 = *(undefined4 *)(iVar8 + 4);
          uVar2 = *(undefined2 *)(iVar8 + 10);
          iVar9 = *(int *)(iVar3 + 0x48);
          *(undefined1 *)(iVar3 + 0x42) = 3;
          *(undefined4 *)(iVar3 + 0x3c) = uVar4;
          *(undefined2 *)(iVar3 + 0x40) = uVar2;
          if (iVar9 == 0) {
            *(undefined1 *)(iVar3 + 0x44) = 1;
            if (*(short *)(iVar3 + 0xd0) != 0) {
              *(undefined1 *)(iVar3 + 0xd2) = 1;
              goto LAB_0016bc74;
            }
            CsrBtAvrcpUtilNewConnEstablished(param_1,iVar3);
          }
          else {
            CsrBtCml2caDataReq_struct
                      (*(undefined4 *)(iVar8 + 4),*(undefined2 *)(iVar9 + 8),
                       *(undefined4 *)(iVar9 + 0xc),0);
            CsrBtCmPutMessageDownstream();
            *(undefined4 *)(iVar9 + 0xc) = 0;
            CsrCmnListElementRemove(iVar3 + 0x48,iVar9);
          }
        }
      }
    }
    else if ((*(short *)(iVar8 + 8) != 0x17) && (*(char *)(iVar3 + 0x42) != '\x03')) {
      if (*(int *)(iVar3 + 0x48) == 0) {
        CsrBtAvrcpUtilNewConnEstablished(param_1,iVar3);
      }
      else {
        CsrBtAvrcpCtUtilPendingMsgCompleteFromPsm(iVar3,0x1b,0x8008,0x11);
      }
      *(undefined1 *)(iVar3 + 0x42) = 0;
    }
LAB_0016baaa:
    if (iVar1 == __stack_chk_guard) {
LAB_000e3798:
      CsrBtAvrcpUtilGo2Idle(param_1);
      return;
    }
    goto LAB_0016bd16;
  case 4:
    if (*(short *)(iVar8 + 8) == 0x1b) {
      if (*(int *)(iVar8 + 0x18) == 0xc0000) break;
      *(undefined1 *)(iVar3 + 0x42) = 0;
    }
LAB_0016bb58:
    if (iVar1 == __stack_chk_guard) {
      return;
    }
    goto LAB_0016bd16;
  case 5:
    if (*(int *)(iVar8 + 0x18) != 0xc0000) {
      uVar2 = *param_1;
      uVar7 = 0x8006;
      uVar11 = 0x11;
      goto LAB_0016ba9c;
    }
    uVar6 = *(undefined4 *)(iVar8 + 4);
    uVar4 = 2;
    *(undefined4 *)(iVar3 + 0x18) = uVar6;
    goto LAB_0016bb7c;
  }
  uVar6 = *(undefined4 *)(iVar8 + 4);
  uVar4 = 1;
LAB_0016bb7c:
  CsrBtCmLogicalChannelTypeReq_struct(uVar4,*puVar10,*(undefined4 *)(iVar8 + 0x14),uVar6);
  CsrBtCmMsgTransport();
  uVar4 = *(undefined4 *)(iVar8 + 4);
LAB_0016bb8c:
  CsrBtCml2caDisconnectReq_struct(uVar4,0);
  if (iVar1 == __stack_chk_guard) {
    CsrBtCmPutMessageDownstream();
    return;
  }
LAB_0016bd16:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
