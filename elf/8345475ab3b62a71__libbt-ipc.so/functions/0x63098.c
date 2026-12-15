// 功能：SDP 客户端 L2CAP 事件处理：管理连接建立、发送查询 PDU、接收并流式解析响应、完成/断开及重试调度。
// 名称：sdp_client_packet_handler
// 地址：0x63098
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* sdp_client_packet_handler(unsigned char, unsigned short, unsigned char*, unsigned short) */

void sdp_client_packet_handler(uchar param_1,ushort param_2,uchar *param_3,ushort param_4)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  short sVar13;
  uint uVar14;
  uchar uVar15;
  int iVar16;
  sdpc_session_t *psVar17;
  int iVar18;
  char *pcVar19;
  undefined4 local_30;
  undefined2 local_2c;

  if ((DAT_0015a554 == '\0') || (DAT_0015a560 != param_2)) {
    if ((DAT_0015a7b4 == '\0') || (DAT_0015a7c0 != param_2)) {
      if ((DAT_0015aa14 == '\0') || (DAT_0015aa20 != param_2)) {
        bw_debug(0,"SDPC %s no session for %x","sdp_client_packet_handler",param_2);
        return;
      }
      iVar18 = 2;
    }
    else {
      iVar18 = 1;
    }
  }
  else {
    iVar18 = 0;
  }
  iVar16 = iVar18 * 0x260;
  psVar17 = (sdpc_session_t *)(&DAT_0015a554 + iVar16);
  if (param_1 == '\a') {
    if (param_4 < 3) {
      return;
    }
    uVar9 = big_endian_read_16(param_3,1);
    if (*(ushort *)(iVar16 + 0x15a570) != uVar9) {
      return;
    }
    uVar9 = (uint)*param_3;
    (&DAT_0015a584)[iVar18 * 0x98] = uVar9;
    if (uVar9 == 1) {
      l2cap_disconnect((&DAT_0015a560)[iVar18 * 0x130],0);
      cVar1 = (&DAT_0015a582)[iVar16];
    }
    else {
      if (uVar9 != 7) {
        return;
      }
      big_endian_read_16(param_3,3);
      uVar4 = big_endian_read_16(param_3,5);
      if (uVar4 <= *(ushort *)(iVar16 + 0x15a55e)) {
        sdp_parser_handle_chunk(psVar17,param_3 + 7,uVar4);
        bVar2 = param_3[(ushort)(uVar4 + 7)];
        (&DAT_0015a582)[iVar16] = bVar2;
        if (0x10 < bVar2) goto LAB_00063384;
        memcpy((void *)(iVar16 + 0x15a572),param_3 + (ushort)(uVar4 + 8),(uint)bVar2);
      }
      cVar1 = (&DAT_0015a582)[iVar16];
    }
    if (cVar1 != '\0') {
LAB_00063384:
      uVar3 = (&DAT_0015a560)[iVar18 * 0x130];
      (&DAT_0015a558)[iVar18 * 0x98] = 2;
      l2cap_request_can_send_now_event(uVar3);
      return;
    }
    sdp_parser_handle_done(psVar17,'\0');
    puVar5 = *(undefined4 **)(iVar18 * 0x260 + 0x15a588);
    if (puVar5 == (undefined4 *)0x0) {
      bw_debug(0,"SDPC parser.query_client null!! %d",0x29e);
    }
    else {
      puVar10 = *(undefined4 **)(&DAT_0015a568 + iVar18 * 0x4c);
      if (puVar10 != (undefined4 *)0x0) {
        if (puVar5 == puVar10) {
          puVar10 = *(undefined4 **)((int)&DAT_0015a568 + iVar16 + 4);
          uVar7 = *puVar5;
          *(undefined4 *)(&DAT_0015a568 + iVar18 * 0x4c) = uVar7;
          if (puVar5 == puVar10) {
            *(undefined4 *)((int)&DAT_0015a568 + iVar16 + 4) = uVar7;
          }
        }
        else {
          do {
            puVar11 = puVar10;
            puVar10 = (undefined4 *)*puVar11;
            if (puVar10 == (undefined4 *)0x0) goto LAB_0006320e;
          } while (puVar5 != puVar10);
          *puVar11 = *puVar5;
          if (*(undefined4 **)((int)&DAT_0015a568 + iVar16 + 4) == puVar5) {
            *(undefined4 **)((int)&DAT_0015a568 + iVar16 + 4) = puVar11;
          }
        }
        *puVar5 = 0;
      }
LAB_0006320e:
      btFree();
      *(undefined4 *)(iVar18 * 0x260 + 0x15a588) = 0;
    }
    uVar7 = bd_addr_to_str(&DAT_0015a562 + iVar18 * 0x98);
    piVar12 = *(int **)(&DAT_0015a568 + iVar18 * 0x4c);
    if (piVar12 == (int *)0x0) {
      iVar16 = 0;
    }
    else {
      iVar16 = 0;
      do {
        piVar12 = (int *)*piVar12;
        iVar16 = iVar16 + 1;
      } while (piVar12 != (int *)0x0);
    }
    DAT_0015a54c = (int *)0x0;
    if ((uint)(&DAT_0015a558)[iVar18 * 0x98] < 5) {
                    /* WARNING: Could not emulate address calculation at 0x0006325e */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_0006326a + (uint)(byte)(&DAT_0006326a)[(&DAT_0015a558)[iVar18 * 0x98]] * 2))()
      ;
      return;
    }
    pcVar19 = "unknown";
    bw_debug(0,"SDPC sdp_client_query_done %s,queue:%d,stat:%s",uVar7,iVar16,"unknown");
    DAT_0015a54c = *(int **)(&DAT_0015a568 + iVar18 * 0x4c);
    iVar16 = 0;
    piVar12 = DAT_0015a54c;
    if (DAT_0015a54c != (int *)0x0) {
      do {
        DAT_0015a54c = (int *)*DAT_0015a54c;
        iVar16 = iVar16 + 1;
      } while (DAT_0015a54c != (int *)0x0);
      piVar12 = (int *)0x0;
      if (iVar16 != 0) {
        bw_debug(0,"SDPC sdp_client_query_continue",&DAT_0015a54c,iVar16,pcVar19);
        sdp_parser_init(psVar17);
        goto LAB_00063384;
      }
    }
    DAT_0015a54c = piVar12;
    (&DAT_0015a558)[iVar18 * 0x98] = 4;
    bw_debug(0,"SDPC disconnect",&DAT_0015a54c,0x260,pcVar19);
    l2cap_disconnect((&DAT_0015a560)[iVar18 * 0x130],0);
    return;
  }
  if (param_1 != '\b') {
    return;
  }
  L2CAP_EVENT_DEBUG(&DAT_000a01f0,param_2,param_3);
  uVar15 = *param_3;
  if (uVar15 != '\x03') {
    if (uVar15 == '\a') {
      uVar9 = little_endian_read_16(param_3,2);
      if ((&DAT_0015a560)[iVar18 * 0x130] != uVar9) {
        return;
      }
      if ((&DAT_0015a558)[iVar18 * 0x98] != 2) {
        return;
      }
      l2cap_reserve_packet_buffer();
      puVar6 = (undefined1 *)l2cap_get_outgoing_buffer();
      if ((&DAT_0015a584)[iVar18 * 0x98] != 7) {
        return;
      }
      *(short *)(iVar16 + 0x15a570) = *(short *)(iVar16 + 0x15a570) + 1;
      *puVar6 = 6;
      big_endian_store_16(puVar6,1,*(undefined2 *)(iVar16 + 0x15a570));
      uVar9 = de_get_len(*(undefined4 *)(*(int *)(iVar16 + 0x15a588) + 4));
      uVar9 = uVar9 & 0xffff;
      memcpy(puVar6 + 5,*(void **)(*(int *)(iVar16 + 0x15a588) + 4),uVar9);
      big_endian_store_16(puVar6,uVar9 + 5 & 0xffff,*(undefined2 *)(iVar16 + 0x15a55e));
      uVar14 = uVar9 + 7 & 0xffff;
      uVar9 = de_get_len(*(undefined4 *)(*(int *)(iVar16 + 0x15a588) + 8));
      memcpy(puVar6 + uVar14,*(void **)(*(int *)(iVar16 + 0x15a588) + 8),uVar9 & 0xffff);
      uVar14 = uVar14 + uVar9;
      bVar2 = (&DAT_0015a582)[iVar16];
      uVar4 = (short)uVar14 + 1;
      puVar6[uVar14 & 0xffff] = bVar2;
      memcpy(puVar6 + uVar4,(void *)(iVar16 + 0x15a572),(uint)bVar2);
      sVar13 = uVar4 + (byte)(&DAT_0015a582)[iVar16];
      big_endian_store_16(puVar6,3,sVar13 + -5);
      uVar3 = (&DAT_0015a560)[iVar18 * 0x130];
      (&DAT_0015a584)[iVar18 * 0x98] = 0;
      (&DAT_0015a558)[iVar18 * 0x98] = 3;
      iVar18 = l2cap_send_prepared(uVar3,sVar13);
      if (iVar18 == 0) {
        return;
      }
      bw_debug(0,"SDPC sdpc send err:%x",iVar18);
      return;
    }
    if (uVar15 != '\x02') {
      return;
    }
    uVar9 = (&DAT_0015a558)[iVar18 * 0x98];
    if (uVar9 != 1) {
      if (uVar9 < 5) {
                    /* WARNING: Could not emulate address calculation at 0x00063146 */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&DAT_0006315a + (uint)(byte)(&DAT_0006315a)[uVar9] * 2))();
        return;
      }
      bw_debug(0,"SDPC %s invalid session stat %s","sdp_client_packet_handler","unknown");
      return;
    }
    if (param_3[2] == '\0') {
      (&DAT_0015a560)[iVar18 * 0x130] = param_2;
      uVar9 = little_endian_read_16(param_3,0x11);
      (&DAT_0015a558)[iVar18 * 0x98] = 2;
      if (0x10 < uVar9) {
        uVar9 = uVar9 - 0x10;
      }
      *(short *)(iVar16 + 0x15a55e) = (short)uVar9;
      puVar6 = (undefined1 *)btMalloc(4);
      if ((puVar6 != (undefined1 *)0x0) &&
         (iVar16 = blueware_create_event
                             (puVar6,BLUEWARE_SDP_CLIENT_CONNECT_IND_STRUCT,0,
                              &DAT_0015a562 + iVar18 * 0x98), iVar16 != 0)) {
        (*blueware_evt_cb)(*puVar6,puVar6 + 1,3);
        btFree(puVar6);
      }
      l2cap_request_can_send_now_event((&DAT_0015a560)[iVar18 * 0x130]);
      return;
    }
    local_30 = (&DAT_0015a562)[iVar18 * 0x98];
    local_2c = (&DAT_0015a566)[iVar18 * 0x130];
    sdp_parser_handle_done(psVar17,param_3[2]);
    FUN_00062850(psVar17);
    puVar6 = (undefined1 *)btMalloc(4);
    if (puVar6 == (undefined1 *)0x0) {
      return;
    }
    iVar18 = blueware_create_event
                       (puVar6,BLUEWARE_SDP_CLIENT_CONNECT_IND_STRUCT,param_3[2],&local_30);
    if (iVar18 == 0) {
      return;
    }
    (*blueware_evt_cb)(*puVar6,puVar6 + 1,3);
    btFree(puVar6);
    return;
  }
  uVar4 = (&DAT_0015a560)[iVar18 * 0x130];
  uVar9 = little_endian_read_16(param_3,2);
  if (uVar4 != uVar9) {
    uVar3 = (&DAT_0015a560)[iVar18 * 0x130];
    uVar7 = little_endian_read_16(param_3,2);
    bw_debug(0,"SDPC mismatch cid %04x %04x",uVar3,uVar7);
    return;
  }
  if ((&DAT_0015a558)[iVar18 * 0x98] == 4) {
    uVar7 = 0;
    uVar15 = '\0';
    pcVar19 = "compl";
  }
  else {
    switch((&DAT_0015a558)[iVar18 * 0x98]) {
    case 0:
      uVar7 = 0x72;
      uVar15 = 'r';
      pcVar19 = "standby";
      break;
    case 1:
      uVar7 = 0x72;
      uVar15 = 'r';
      pcVar19 = "connecting";
      break;
    case 2:
      uVar7 = 0x72;
      uVar15 = 'r';
      pcVar19 = "w2send";
      break;
    case 3:
      uVar7 = 0x72;
      uVar15 = 'r';
      pcVar19 = "w4resp";
      break;
    default:
      uVar7 = 0x72;
      uVar15 = 'r';
      pcVar19 = "unknown";
    }
  }
  piVar12 = *(int **)(&DAT_0015a568 + iVar18 * 0x4c);
  if (piVar12 == (int *)0x0) {
    iVar16 = 0;
  }
  else {
    iVar16 = 0;
    do {
      piVar12 = (int *)*piVar12;
      iVar16 = iVar16 + 1;
    } while (piVar12 != (int *)0x0);
  }
  DAT_0015a54c = (int *)0x0;
  uVar8 = lib_gap_get_connection_state(&DAT_0015a562 + iVar18 * 0x98);
  bw_debug(0,"SDPC close,state %s,status:0x%02x,queue:%d,acl:%d",pcVar19,uVar7,iVar16,uVar8);
  local_30 = (&DAT_0015a562)[iVar18 * 0x98];
  local_2c = (&DAT_0015a566)[iVar18 * 0x130];
  sdp_parser_handle_done(psVar17,uVar15);
  iVar16 = lib_gap_get_connection_state(&DAT_0015a562 + iVar18 * 0x98);
  if ((iVar16 != 0) &&
     (DAT_0015a54c = *(int **)(&DAT_0015a568 + iVar18 * 0x4c), DAT_0015a54c != (int *)0x0)) {
    iVar16 = 0;
    do {
      DAT_0015a54c = (int *)*DAT_0015a54c;
      iVar16 = iVar16 + 1;
    } while (DAT_0015a54c != (int *)0x0);
    if (iVar16 != 0) {
      *(undefined1 *)(iVar18 * 0x260 + 0x15a55c) = 1;
      libMessageSendLater(&DAT_00063b49,0,10);
      goto LAB_00063588;
    }
  }
  FUN_00062850(psVar17);
LAB_00063588:
  puVar6 = (undefined1 *)btMalloc(4);
  if ((puVar6 != (undefined1 *)0x0) &&
     (iVar18 = blueware_create_event
                         (puVar6,BLUEWARE_SDP_CLIENT_DISCONNECT_IND_STRUCT,uVar7,&local_30),
     iVar18 != 0)) {
    (*blueware_evt_cb)(*puVar6,puVar6 + 1,3);
    btFree(puVar6);
  }
  return;
}
