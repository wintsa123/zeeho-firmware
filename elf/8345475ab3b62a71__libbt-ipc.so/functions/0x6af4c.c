// 功能：RFCOMM 数据发送与流控状态机：根据信道类型/信用/分段条件生成头帧与负载、申请 L2CAP 发送机会并推进分段/关闭流程。
// 名称：FUN_0006af4c
// 地址：0x6af4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0006af4c(int param_1,int *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int *piVar11;
  byte bVar12;
  undefined1 *puVar13;
  uint uVar14;
  byte *pbVar15;
  ushort uVar16;
  byte bVar17;
  ushort uVar18;
  int iVar19;
  int iVar20;
  undefined4 local_2c;

  iVar19 = *param_2;
  iVar20 = *(int *)(param_1 + 0xc);
  *param_3 = 1;
  if (iVar19 == 5) {
    if (((*(int *)(param_1 + 4) != 0) &&
        (puVar13 = (undefined1 *)btMalloc(6), puVar13 != (undefined1 *)0x0)) &&
       (iVar19 = blueware_create_event
                           (puVar13,BLUEWARE_RFC_CHAN_CLOSED_IND_STRUCT,
                            *(undefined2 *)(param_1 + 0x10),0), iVar19 != 0)) {
      (**(code **)(param_1 + 4))(*puVar13,*(undefined2 *)(param_1 + 0x10),puVar13 + 1,5);
      btFree(puVar13);
    }
    *(undefined4 *)(param_1 + 0x18) = 10;
    return;
  }
  if (iVar19 == 6) {
    iVar19 = *(int *)(param_1 + 0x18);
    if (iVar19 != 10) {
      if ((iVar19 == 0xc) || (iVar19 == 9)) {
        if (*(int *)(param_1 + 4) != 0) {
          puVar13 = (undefined1 *)btMalloc(6);
          if ((puVar13 == (undefined1 *)0x0) ||
             (iVar19 = blueware_create_event
                                 (puVar13,BLUEWARE_RFC_CHAN_CLOSED_IND_STRUCT,
                                  *(undefined2 *)(param_1 + 0x10),0xd), iVar19 == 0))
          goto LAB_0006b0d0;
          (**(code **)(param_1 + 4))(*puVar13,*(undefined2 *)(param_1 + 0x10),puVar13 + 1,5);
          btFree(puVar13);
          iVar20 = *(int *)(param_1 + 0xc);
        }
      }
      else {
        FUN_0006aac0(param_1,0xd);
LAB_0006b0d0:
        iVar20 = *(int *)(param_1 + 0xc);
      }
    }
    linked_list_remove(&DAT_00162e58,param_1);
    btFree(param_1);
    piVar11 = DAT_00162e58;
    if (*(int *)(iVar20 + 4) != 0) {
      libMessageCancel(&LAB_0006af1c_1,iVar20);
      *(undefined4 *)(iVar20 + 4) = 0;
      piVar11 = DAT_00162e58;
    }
    for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
      if (iVar20 == piVar11[3]) goto LAB_0006b10c;
    }
    libMessageSendLater(&LAB_0006af1c_1,iVar20,16000);
    *(undefined4 *)(iVar20 + 4) = 1;
LAB_0006b10c:
    *param_3 = 0;
    return;
  }
  if (iVar19 == 0xc) {
    bVar12 = *(byte *)((int)param_2 + 0xd);
    uVar14 = (uint)bVar12;
    if ((int)(uVar14 << 0x1f) < 0) {
      *(char *)(param_1 + 0x24) = (char)param_2[2];
    }
    if ((int)(uVar14 << 0x1e) < 0) {
      *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfc | *(byte *)((int)param_2 + 9) & 3
      ;
    }
    if ((int)(uVar14 << 0x1d) < 0) {
      *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfb | *(byte *)((int)param_2 + 9) & 4
      ;
    }
    if ((int)(uVar14 << 0x1c) < 0) {
      *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xf7 | *(byte *)((int)param_2 + 9) & 8
      ;
    }
    if ((int)(uVar14 << 0x1b) < 0) {
      *(byte *)(param_1 + 0x25) =
           *(byte *)(param_1 + 0x25) & 0xfc | *(byte *)((int)param_2 + 9) & 0x30;
    }
    if ((int)(uVar14 << 0x1a) < 0) {
      *(undefined1 *)(param_1 + 0x27) = *(undefined1 *)((int)param_2 + 0xb);
    }
    if ((int)(uVar14 << 0x19) < 0) {
      *(char *)(param_1 + 0x28) = (char)param_2[3];
    }
    bVar17 = *(byte *)((int)param_2 + 0xe);
    uVar14 = (uint)bVar17;
    if ((int)(uVar14 << 0x1f) < 0) {
      *(byte *)(param_1 + 0x25) = *(byte *)((int)param_2 + 9) & 1 | *(byte *)(param_1 + 0x25) & 0xfe
      ;
    }
    if ((int)(uVar14 << 0x1e) < 0) {
      *(byte *)(param_1 + 0x25) = *(byte *)((int)param_2 + 9) & 2 | *(byte *)(param_1 + 0x25) & 0xfd
      ;
    }
    if ((int)(uVar14 << 0x1d) < 0) {
      *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfb | *(byte *)((int)param_2 + 9) & 4
      ;
    }
    if ((int)(uVar14 << 0x1c) < 0) {
      *(byte *)(param_1 + 0x25) = *(byte *)((int)param_2 + 9) & 8 | *(byte *)(param_1 + 0x25) & 0xf7
      ;
    }
    if ((int)(uVar14 << 0x1b) < 0) {
      *(byte *)(param_1 + 0x25) =
           *(byte *)(param_1 + 0x25) & 0xef | *(byte *)((int)param_2 + 9) & 0x10;
    }
    if ((int)(uVar14 << 0x1a) < 0) {
      *(byte *)(param_1 + 0x25) =
           *(byte *)(param_1 + 0x25) & 0xdf | *(byte *)((int)param_2 + 9) & 0x20;
    }
    *(byte *)(param_1 + 0x29) = bVar12;
    *(byte *)(param_1 + 0x2a) = bVar17;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x100;
    return;
  }
  if (iVar19 == 0xd) {
    *(undefined1 *)(param_1 + 0x29) = 0;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x100;
    return;
  }
  if (iVar19 == 10) {
    bVar12 = *(byte *)(param_2 + 2);
    *(byte *)(param_1 + 0x2b) = bVar12 & 0xf;
    if (*(int *)(param_1 + 4) == 0) {
      return;
    }
    puVar13 = (undefined1 *)btMalloc(6);
    if (puVar13 == (undefined1 *)0x0) {
      return;
    }
    iVar19 = blueware_create_event
                       (puVar13,BLUEWARE_RFC_REMOTE_LINE_STATUS_IND_STRUCT,
                        *(undefined2 *)(param_1 + 0x10),bVar12);
    if (iVar19 == 0) {
      return;
    }
    (**(code **)(param_1 + 4))(*puVar13,*(undefined2 *)(param_1 + 0x10),puVar13 + 1,5);
LAB_000303e0:
    btFree(puVar13);
    return;
  }
  if (iVar19 == 0x10) {
    uVar14 = *(uint *)(param_1 + 0x1c);
    if ((int)(uVar14 << 0x17) < 0) {
      bVar12 = *(byte *)(param_1 + 0x25);
      uVar9 = *(undefined2 *)(iVar20 + 0x10);
      *(uint *)(param_1 + 0x1c) = uVar14 & 0xfffffeff;
      bVar17 = *(byte *)(param_1 + 0x29);
      cVar3 = *(char *)(param_1 + 0x12);
      bVar4 = *(byte *)(param_1 + 0x24);
      bVar5 = *(byte *)(param_1 + 0x26);
      bVar6 = *(byte *)(param_1 + 0x27);
      bVar7 = *(byte *)(param_1 + 0x28);
      cVar2 = *(char *)(iVar20 + 0x1c);
      bVar8 = *(byte *)(param_1 + 0x2a);
      iVar19 = l2cap_can_send_packet_now(uVar9);
      if (iVar19 == 0) {
        return;
      }
      l2cap_reserve_packet_buffer();
      pbVar15 = (byte *)l2cap_get_outgoing_buffer();
      pbVar15[7] = bVar12;
      *pbVar15 = cVar2 << 1 | 1;
      pbVar15[5] = cVar3 << 2 | 3;
      pbVar15[6] = bVar4;
      pbVar15[8] = bVar5;
      pbVar15[9] = bVar6;
      pbVar15[10] = bVar7;
      pbVar15[0xb] = bVar17;
      pbVar15[0xc] = bVar8;
      pbVar15[1] = 0xef;
      pbVar15[2] = 0x15;
      pbVar15[3] = 0x91;
      pbVar15[4] = 0x11;
      bVar12 = crc8_calc(pbVar15,2);
      pbVar15[0xd] = bVar12;
      iVar19 = l2cap_send_prepared(*(undefined2 *)(iVar20 + 0x10),0xe);
    }
    else {
      if ((int)(uVar14 << 0x14) < 0) {
        uVar9 = *(undefined2 *)(iVar20 + 0x10);
        *(uint *)(param_1 + 0x1c) = uVar14 & 0xfffff7ff | 0x4000;
        cVar3 = *(char *)(iVar20 + 0x1c);
        local_2c._0_3_ = CONCAT12(*(char *)(param_1 + 0x12) << 2 | 3,0x5e1);
        local_2c = CONCAT13(0x8d,(undefined3)local_2c);
        iVar19 = l2cap_can_send_packet_now(uVar9);
      }
      else {
        cVar2 = *(char *)(param_1 + 0x2b);
        if (cVar2 == -1) {
          switch(*(undefined4 *)(param_1 + 0x18)) {
          case 2:
            goto switchD_0006af8e_caseD_2;
          case 3:
            goto switchD_0006b052_caseD_3;
          case 4:
            goto switchD_0006af8e_caseD_4;
          case 5:
            goto switchD_0006b052_caseD_5;
          case 6:
            goto switchD_0006af8e_caseD_6;
          case 7:
            goto switchD_0006b052_caseD_7;
          case 8:
            goto switchD_0006b052_caseD_8;
          case 9:
            goto switchD_0006b052_caseD_9;
          case 10:
            goto switchD_0006b052_caseD_a;
          case 0xb:
            goto switchD_0006b052_caseD_b;
          case 0xc:
            goto switchD_0006af8e_caseD_c;
          case 0xd:
            uVar9 = *(undefined2 *)(iVar20 + 0x10);
            *(undefined4 *)(param_1 + 0x18) = 1;
            cVar3 = *(char *)(param_1 + 0x12);
            bVar12 = *(byte *)(iVar20 + 0x1c);
            iVar19 = l2cap_can_send_packet_now(uVar9);
            if (iVar19 != 0) {
              l2cap_reserve_packet_buffer();
              pbVar15 = (byte *)l2cap_get_outgoing_buffer();
              pbVar15[2] = 1;
              *pbVar15 = cVar3 << 2 | (bVar12 ^ 1) << 1 | 1;
              pbVar15[1] = 0x1f;
              bVar12 = crc8_calc(pbVar15,3);
              pbVar15[3] = bVar12;
              iVar19 = l2cap_send_prepared(*(undefined2 *)(iVar20 + 0x10),4);
              if (iVar19 != 0) {
                l2cap_release_packet_buffer();
              }
            }
            iVar19 = *(int *)(param_1 + 0xc);
            linked_list_remove(&DAT_00162e58,param_1);
            btFree(param_1);
            piVar11 = DAT_00162e58;
            if (*(int *)(iVar19 + 4) != 0) {
              libMessageCancel(&LAB_0006af1c_1,iVar19);
              *(undefined4 *)(iVar19 + 4) = 0;
              piVar11 = DAT_00162e58;
            }
            for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              if (iVar19 == piVar11[3]) goto LAB_0006b10c;
            }
            libMessageSendLater(&LAB_0006af1c_1,iVar19,16000);
            *(undefined4 *)(iVar19 + 4) = 1;
            goto LAB_0006b10c;
          default:
            return;
          }
        }
        *(undefined1 *)(param_1 + 0x2b) = 0xff;
        cVar3 = *(char *)(iVar20 + 0x1c);
        local_2c = CONCAT22(CONCAT11(cVar2,*(char *)(param_1 + 0x12) << 2) | 3,0x551);
        iVar19 = l2cap_can_send_packet_now(*(undefined2 *)(iVar20 + 0x10));
      }
      if (iVar19 == 0) {
        return;
      }
      l2cap_reserve_packet_buffer();
      pbVar15 = (byte *)l2cap_get_outgoing_buffer();
      *(undefined4 *)(pbVar15 + 3) = local_2c;
      *pbVar15 = cVar3 << 1 | 1;
      pbVar15[1] = 0xef;
      pbVar15[2] = 9;
      bVar12 = crc8_calc(pbVar15,2);
      pbVar15[7] = bVar12;
      iVar19 = l2cap_send_prepared(*(undefined2 *)(iVar20 + 0x10),8);
    }
    goto joined_r0x0006b6a6;
  }
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 1:
    if (iVar19 == 1) {
      *(undefined4 *)(param_1 + 0x18) = 7;
      uVar14 = *(uint *)(param_1 + 0x1c) | 8;
    }
    else {
      if (iVar19 != 3) {
        return;
      }
      *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((int)param_2 + 10);
      *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)((int)param_2 + 0xb);
      uVar18 = *(ushort *)(iVar20 + 0x1e);
      uVar16 = *(ushort *)(param_1 + 0x22);
      if (uVar18 < *(ushort *)(param_1 + 0x22)) {
        *(ushort *)(param_1 + 0x22) = uVar18;
        uVar16 = uVar18;
      }
      if (*(ushort *)(param_2 + 2) < uVar16) {
        *(ushort *)(param_1 + 0x22) = *(ushort *)(param_2 + 2);
      }
      *(undefined4 *)(param_1 + 0x18) = 7;
      uVar14 = *(uint *)(param_1 + 0x1c) | 2;
    }
    *(uint *)(param_1 + 0x1c) = uVar14;
    if (*(int *)(param_1 + 4) == 0) {
      return;
    }
    puVar13 = (undefined1 *)btMalloc(0xc);
    if ((puVar13 == (undefined1 *)0x0) ||
       (iVar19 = blueware_create_event
                           (puVar13,BLUEWARE_RFC_CONN_REQUEST_IND_STRUCT,
                            *(int *)(param_1 + 0xc) + 0x14,*(byte *)(param_1 + 0x12) >> 1,
                            *(undefined2 *)(param_1 + 0x10)), iVar19 == 0)) {
      return;
    }
    (**(code **)(param_1 + 4))(*puVar13,*(undefined2 *)(param_1 + 0x10),puVar13 + 1,0xb);
    goto LAB_000303e0;
  case 2:
switchD_0006af8e_caseD_2:
    if (iVar19 == 0xf) {
      *(undefined4 *)(param_1 + 0x18) = 3;
      return;
    }
    return;
  case 3:
    if (iVar19 != 0x10) {
      return;
    }
switchD_0006b052_caseD_3:
    uVar18 = *(ushort *)(iVar20 + 0x1e);
    *(undefined4 *)(param_1 + 0x18) = 4;
    bVar12 = *(byte *)(param_1 + 0x12);
    if (*(ushort *)(param_1 + 0x22) <= uVar18) {
      uVar18 = *(ushort *)(param_1 + 0x22);
    }
    *(ushort *)(param_1 + 0x22) = uVar18;
    cVar3 = *(char *)(iVar20 + 0x1c);
    iVar19 = l2cap_can_send_packet_now(*(undefined2 *)(iVar20 + 0x10));
    if (iVar19 == 0) {
      return;
    }
    l2cap_reserve_packet_buffer();
    pbVar15 = (byte *)l2cap_get_outgoing_buffer();
    pbVar15[10] = (byte)(uVar18 >> 8);
    pbVar15[1] = 0xef;
    pbVar15[2] = 0x15;
    pbVar15[3] = 0x83;
    pbVar15[4] = 0x11;
    pbVar15[6] = 0xf0;
    pbVar15[5] = bVar12;
    *pbVar15 = cVar3 << 1 | 1;
    pbVar15[9] = (byte)uVar18;
    pbVar15[7] = 0;
    pbVar15[8] = 0;
    pbVar15[0xb] = 0;
    pbVar15[0xc] = 0;
    bVar12 = crc8_calc(pbVar15,2);
    pbVar15[0xd] = bVar12;
    iVar19 = l2cap_send_prepared(*(undefined2 *)(iVar20 + 0x10),0xe);
    goto joined_r0x0006b6a6;
  case 4:
switchD_0006af8e_caseD_4:
    if (iVar19 != 4) {
      return;
    }
    if (*(ushort *)(param_2 + 2) < *(ushort *)(param_1 + 0x22)) {
      *(ushort *)(param_1 + 0x22) = *(ushort *)(param_2 + 2);
    }
    uVar1 = *(undefined1 *)((int)param_2 + 0xb);
    *(undefined4 *)(param_1 + 0x18) = 5;
    *(undefined1 *)(param_1 + 0x13) = uVar1;
    return;
  case 5:
    if (iVar19 != 0x10) {
      return;
    }
switchD_0006b052_caseD_5:
    uVar9 = *(undefined2 *)(iVar20 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 6;
    cVar3 = *(char *)(param_1 + 0x12);
    cVar2 = *(char *)(iVar20 + 0x1c);
    iVar19 = l2cap_can_send_packet_now(uVar9);
    if (iVar19 == 0) {
      return;
    }
    l2cap_reserve_packet_buffer();
    pbVar15 = (byte *)l2cap_get_outgoing_buffer();
    bVar17 = cVar3 << 2 | cVar2 << 1;
    bVar12 = 0x3f;
    break;
  case 6:
switchD_0006af8e_caseD_6:
    if (iVar19 == 2) {
      *(undefined4 *)(param_1 + 0x18) = 8;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x1400;
      return;
    }
    return;
  case 7:
    if (iVar19 == 3) {
      *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((int)param_2 + 10);
      *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)((int)param_2 + 0xb);
      uVar18 = *(ushort *)(iVar20 + 0x1e);
      uVar16 = *(ushort *)(param_1 + 0x22);
      if (uVar18 < *(ushort *)(param_1 + 0x22)) {
        *(ushort *)(param_1 + 0x22) = uVar18;
        uVar16 = uVar18;
      }
      if (*(ushort *)(param_2 + 2) < uVar16) {
        *(ushort *)(param_1 + 0x22) = *(ushort *)(param_2 + 2);
      }
      uVar14 = *(uint *)(param_1 + 0x1c);
      if ((int)(uVar14 << 0x1f) < 0) {
        uVar14 = uVar14 | 0x42;
      }
      else {
        uVar14 = uVar14 | 2;
      }
      *(uint *)(param_1 + 0x1c) = uVar14;
      return;
    }
    if (iVar19 != 0x10) {
      if (iVar19 != 1) {
        return;
      }
      uVar14 = *(uint *)(param_1 + 0x1c);
      if ((int)(uVar14 << 0x1f) < 0) {
        uVar14 = uVar14 | 0x208;
      }
      else {
        uVar14 = uVar14 | 8;
      }
      *(uint *)(param_1 + 0x1c) = uVar14;
      return;
    }
    uVar14 = *(uint *)(param_1 + 0x1c);
switchD_0006b052_caseD_7:
    if ((int)(uVar14 << 0x19) < 0) {
      uVar10 = *(undefined2 *)(iVar20 + 0x10);
      *(uint *)(param_1 + 0x1c) = uVar14 & 0xffffffbf;
      bVar12 = *(byte *)(param_1 + 0x12);
      cVar3 = *(char *)(iVar20 + 0x1c);
      bVar17 = *(byte *)(param_1 + 0x20);
      uVar9 = *(undefined2 *)(param_1 + 0x22);
      iVar19 = l2cap_can_send_packet_now(uVar10);
      if (iVar19 != 0) {
        l2cap_reserve_packet_buffer();
        pbVar15 = (byte *)l2cap_get_outgoing_buffer();
        *pbVar15 = cVar3 << 1 | 1;
        pbVar15[10] = (byte)((ushort)uVar9 >> 8);
        pbVar15[1] = 0xef;
        pbVar15[2] = 0x15;
        pbVar15[3] = 0x81;
        pbVar15[4] = 0x11;
        pbVar15[5] = bVar12;
        pbVar15[7] = bVar17;
        pbVar15[9] = (byte)uVar9;
        pbVar15[6] = 0xe0;
        pbVar15[8] = 0;
        pbVar15[0xb] = 0;
        pbVar15[0xc] = 0;
        bVar12 = crc8_calc(pbVar15,2);
        pbVar15[0xd] = bVar12;
        iVar19 = l2cap_send_prepared(*(undefined2 *)(iVar20 + 0x10),0xe);
joined_r0x0006b978:
        if (iVar19 != 0) {
          l2cap_release_packet_buffer();
        }
      }
    }
    else {
      if (-1 < (int)(uVar14 << 0x16)) goto LAB_0006afb8;
      uVar9 = *(undefined2 *)(iVar20 + 0x10);
      *(uint *)(param_1 + 0x1c) = uVar14 & 0xfffffdff;
      cVar3 = *(char *)(param_1 + 0x12);
      bVar12 = *(byte *)(iVar20 + 0x1c);
      iVar19 = l2cap_can_send_packet_now(uVar9);
      if (iVar19 != 0) {
        l2cap_reserve_packet_buffer();
        pbVar15 = (byte *)l2cap_get_outgoing_buffer();
        pbVar15[1] = 0x73;
        *pbVar15 = cVar3 << 2 | (bVar12 ^ 1) << 1 | 1;
        pbVar15[2] = 1;
        bVar12 = crc8_calc(pbVar15,3);
        pbVar15[3] = bVar12;
        iVar19 = l2cap_send_prepared(*(undefined2 *)(iVar20 + 0x10),4);
        goto joined_r0x0006b978;
      }
    }
    uVar14 = *(uint *)(param_1 + 0x1c);
LAB_0006afb8:
    if ((uVar14 & 9) != 9) {
      return;
    }
    if ((uVar14 & 0x240) == 0) {
      *(undefined4 *)(param_1 + 0x18) = 8;
      *(uint *)(param_1 + 0x1c) = uVar14 | 0x1400;
      return;
    }
    return;
  case 8:
    uVar14 = *(uint *)(param_1 + 0x1c);
    if (iVar19 == 8) {
      uVar14 = uVar14 | 0x20;
      *(uint *)(param_1 + 0x1c) = uVar14;
    }
    else if (iVar19 == 7) {
      uVar14 = uVar14 | 0x810;
      *(uint *)(param_1 + 0x1c) = uVar14;
    }
    goto LAB_0006b508;
  case 9:
    if (iVar19 == 0xe) {
      FUN_0006ad7c();
      return;
    }
    if (iVar19 != 0x10) {
      if (iVar19 == 7) {
        *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x800;
        return;
      }
      return;
    }
switchD_0006b052_caseD_9:
    if (*(char *)(param_1 + 0x14) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    FUN_0006aba8(param_1);
    return;
  case 10:
    if (iVar19 != 0x10) {
      return;
    }
switchD_0006b052_caseD_a:
    uVar9 = *(undefined2 *)(iVar20 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 1;
    cVar3 = *(char *)(param_1 + 0x12);
    bVar12 = *(byte *)(iVar20 + 0x1c);
    iVar19 = l2cap_can_send_packet_now(uVar9);
    if (iVar19 != 0) {
      l2cap_reserve_packet_buffer();
      pbVar15 = (byte *)l2cap_get_outgoing_buffer();
      pbVar15[2] = 1;
      *pbVar15 = cVar3 << 2 | (bVar12 ^ 1) << 1 | 1;
      pbVar15[1] = 0x73;
      bVar12 = crc8_calc(pbVar15,3);
      pbVar15[3] = bVar12;
      iVar19 = l2cap_send_prepared(*(undefined2 *)(iVar20 + 0x10),4);
      if (iVar19 != 0) {
        l2cap_release_packet_buffer();
      }
    }
    iVar19 = *(int *)(param_1 + 0xc);
    linked_list_remove(&DAT_00162e58,param_1);
    btFree(param_1);
    piVar11 = DAT_00162e58;
    if (*(int *)(iVar19 + 4) != 0) {
      libMessageCancel(&LAB_0006af1c_1,iVar19);
      *(undefined4 *)(iVar19 + 4) = 0;
      piVar11 = DAT_00162e58;
    }
    for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
      if (iVar19 == piVar11[3]) goto LAB_0006b10c;
    }
    libMessageSendLater(&LAB_0006af1c_1,iVar19,16000);
    *(undefined4 *)(iVar19 + 4) = 1;
    goto LAB_0006b10c;
  case 0xb:
    if (iVar19 != 0x10) {
      return;
    }
switchD_0006b052_caseD_b:
    uVar9 = *(undefined2 *)(iVar20 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 0xc;
    cVar3 = *(char *)(param_1 + 0x12);
    cVar2 = *(char *)(iVar20 + 0x1c);
    iVar19 = l2cap_can_send_packet_now(uVar9);
    if (iVar19 == 0) {
      return;
    }
    l2cap_reserve_packet_buffer();
    pbVar15 = (byte *)l2cap_get_outgoing_buffer();
    bVar17 = cVar3 << 2 | cVar2 << 1;
    bVar12 = 0x53;
    break;
  case 0xc:
switchD_0006af8e_caseD_c:
    if (iVar19 == 2) {
      *(undefined4 *)(param_1 + 0x18) = 1;
      if (*(int *)(param_1 + 4) != 0) {
        puVar13 = (undefined1 *)btMalloc(6);
        if ((puVar13 != (undefined1 *)0x0) &&
           (iVar19 = blueware_create_event
                               (puVar13,BLUEWARE_RFC_CHAN_CLOSED_IND_STRUCT,
                                *(undefined2 *)(param_1 + 0x10),0), iVar19 != 0)) {
          (**(code **)(param_1 + 4))(*puVar13,*(undefined2 *)(param_1 + 0x10),puVar13 + 1,5);
          btFree(puVar13);
        }
        iVar20 = *(int *)(param_1 + 0xc);
      }
      linked_list_remove(&DAT_00162e58,param_1);
      btFree(param_1);
      piVar11 = DAT_00162e58;
      if (*(int *)(iVar20 + 4) != 0) {
        libMessageCancel(&LAB_0006af1c_1,iVar20);
        *(undefined4 *)(iVar20 + 4) = 0;
        piVar11 = DAT_00162e58;
      }
      for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        if (iVar20 == piVar11[3]) goto LAB_0006b10c;
      }
      libMessageSendLater(&LAB_0006af1c_1,iVar20,16000);
      *(undefined4 *)(iVar20 + 4) = 1;
      goto LAB_0006b10c;
    }
  default:
    goto switchD_0006af8e_default;
  }
  pbVar15[1] = bVar12;
  *pbVar15 = bVar17 | 1;
  pbVar15[2] = 1;
  bVar12 = crc8_calc(pbVar15,3);
  pbVar15[3] = bVar12;
  iVar19 = l2cap_send_prepared(*(undefined2 *)(iVar20 + 0x10),4);
joined_r0x0006b6a6:
  if (iVar19 != 0) {
    l2cap_release_packet_buffer();
    return;
  }
switchD_0006af8e_default:
  return;
switchD_0006b052_caseD_8:
  if ((uVar14 & 0x400) == 0) {
    if ((int)(uVar14 << 0x13) < 0) {
      uVar14 = uVar14 & 0xffffefff | 0x8000;
      *(uint *)(param_1 + 0x1c) = uVar14;
      if (*(char *)(param_1 + 0x14) != '\0') {
        *(undefined1 *)(param_1 + 0x14) = 0;
        FUN_0006aba8(param_1);
        goto LAB_0006b58e;
      }
    }
  }
  else {
    uVar9 = *(undefined2 *)(iVar20 + 0x10);
    *(uint *)(param_1 + 0x1c) = uVar14 & 0xfffffbff | 0x2000;
    cVar3 = *(char *)(iVar20 + 0x1c);
    local_2c._0_3_ = CONCAT12(*(char *)(param_1 + 0x12) << 2 | 3,0x5e3);
    local_2c = CONCAT13(0x8d,(undefined3)local_2c);
    iVar19 = l2cap_can_send_packet_now(uVar9);
    if (iVar19 != 0) {
      l2cap_reserve_packet_buffer();
      pbVar15 = (byte *)l2cap_get_outgoing_buffer();
      *(undefined4 *)(pbVar15 + 3) = local_2c;
      *pbVar15 = cVar3 << 1 | 1;
      pbVar15[1] = 0xef;
      pbVar15[2] = 9;
      bVar12 = crc8_calc(pbVar15,2);
      pbVar15[7] = bVar12;
      iVar19 = l2cap_send_prepared(*(undefined2 *)(iVar20 + 0x10),8);
      if (iVar19 != 0) {
        l2cap_release_packet_buffer();
      }
    }
LAB_0006b58e:
    uVar14 = *(uint *)(param_1 + 0x1c);
  }
LAB_0006b508:
  if ((~uVar14 & 0x8020) != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 9;
  FUN_0006aac0(param_1,0);
  iVar19 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar19 + 4) != 0) {
    libMessageCancel(&LAB_0006af1c_1,iVar19);
    *(undefined4 *)(iVar19 + 4) = 0;
  }
  *(undefined1 *)(iVar19 + 0x1d) = 1;
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 3:
  case 5:
  case 10:
  case 0xb:
  case 0xd:
    goto switchD_0006b536_caseD_3;
  case 8:
    uVar14 = *(uint *)(param_1 + 0x1c);
    if ((uVar14 & 0x1400) != 0) goto switchD_0006b536_caseD_3;
    break;
  case 9:
    if (*(char *)(param_1 + 0x14) != '\0') goto switchD_0006b536_caseD_3;
  default:
    uVar14 = *(uint *)(param_1 + 0x1c);
  }
  if (((uVar14 & 0xbc0) == 0) && (*(char *)(param_1 + 0x2b) == -1)) {
    return;
  }
switchD_0006b536_caseD_3:
  l2cap_request_can_send_now_event(*(undefined2 *)(iVar19 + 0x10));
  return;
}
