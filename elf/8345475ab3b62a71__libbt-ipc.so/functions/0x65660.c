// 功能：AVBP 浏览信道事件/数据处理器：处理 L2CAP 连接、配置和数据到达，解析浏览命令/响应并构造应答、事件或断开流程。
// 名称：FUN_00065660
// 地址：0x65660
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00065660(int param_1,uint param_2,byte *param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 local_9c;
  int local_98;
  char local_8c [6];
  undefined1 local_86;
  undefined1 local_84;
  undefined4 local_83;
  undefined1 local_7f [91];

  if (param_1 == 7) {
    if (DAT_0015b096 != param_2) {
      return;
    }
    uVar6 = (uint)*param_3;
    uVar10 = (uVar6 & 0xf) >> 2;
    DAT_0015b098 = (char)((int)uVar6 >> 4);
    if ((int)(uVar6 << 0x1c) < 0) {
      iVar13 = 1;
      local_9c = 3;
      iVar11 = 9;
      iVar9 = 10;
      iVar12 = 5;
      local_98 = 5;
    }
    else {
      DAT_0015b099 = 1;
      if (uVar10 == 1) {
        DAT_0015b099 = param_3[3];
        iVar12 = 0xc;
        iVar11 = 0x10;
        iVar13 = 8;
        local_9c = 10;
        iVar14 = 4;
        iVar9 = 0x11;
        local_98 = 0xc;
        iVar5 = 7;
      }
      else {
        iVar5 = 6;
        local_9c = 9;
        iVar11 = 0xf;
        iVar9 = 0x10;
        iVar14 = 3;
        iVar12 = 0xb;
        local_98 = 0xb;
        iVar13 = 7;
      }
      if (param_4 <= iVar5) {
        DAT_0015b090 = 4;
        puVar4 = (undefined1 *)btMalloc(9);
        if (puVar4 == (undefined1 *)0x0) {
          return;
        }
        iVar5 = blueware_create_event(puVar4,BLUEWARE_AVBP_DONE_IND_STRUCT,param_2,0,0,0);
        goto joined_r0x00065b9a;
      }
      DAT_0015b0c8 = (uint)param_3[iVar14];
      bVar1 = param_3[iVar5];
      DAT_0015b0cc = bVar1;
      if (bVar1 != 4) {
        DAT_0015b090 = 4;
        puVar4 = (undefined1 *)btMalloc(9);
        if (puVar4 == (undefined1 *)0x0) {
          return;
        }
        iVar5 = blueware_create_event(puVar4,BLUEWARE_AVBP_DONE_IND_STRUCT,param_2,0,bVar1,0);
        goto joined_r0x00065b9a;
      }
    }
    if (DAT_0015b0c8 == 0x70) {
      DAT_0015b0ac = big_endian_read_16(param_3,iVar13);
      bVar1 = param_3[iVar11];
      if (bVar1 != 0) {
        uVar6 = 0;
        do {
          uVar3 = big_endian_read_16(param_3,iVar9);
          iVar5 = iVar9 + 1;
          uVar6 = uVar6 + 1;
          param_3[iVar5] = 4;
          iVar9 = iVar9 + 2 + (uint)uVar3;
          (*DAT_0015b088)(0x15,param_2,param_3 + iVar5,uVar3 + 1);
        } while (uVar6 != bVar1);
      }
LAB_00065724:
      if ((uVar10 != 0) && (uVar10 != 3)) {
        return;
      }
    }
    else {
      if (DAT_0015b0c8 != 0x71) goto LAB_00065724;
      if (uVar10 == 2) {
        uVar6 = param_4 - iVar13 & 0xffff;
        if (uVar6 == 0) {
          return;
        }
        pbVar8 = param_3 + iVar13 + -1;
        do {
          pbVar8 = pbVar8 + 1;
          FUN_0006554c(*pbVar8);
        } while (param_3 + (uVar6 - 1 & 0xffff) + iVar13 != pbVar8);
        return;
      }
      if (uVar10 != 3) {
        DAT_0015b0d7 = 0;
        DAT_0015b2da = 0;
        DAT_0015b2dc = 0;
        DAT_0015b0d0 = 0;
        DAT_0015b0ac = big_endian_read_16(param_3,iVar13);
        DAT_0015b0ce = big_endian_read_16(param_3,local_9c);
        uVar6 = param_4 - iVar12 & 0xffff;
        if (uVar6 != 0) {
          pbVar8 = param_3 + local_98 + -1;
          do {
            pbVar8 = pbVar8 + 1;
            FUN_0006554c(*pbVar8);
          } while (param_3 + (uVar6 - 1 & 0xffff) + local_98 != pbVar8);
        }
        goto LAB_00065724;
      }
      uVar6 = param_4 - iVar13 & 0xffff;
      if (uVar6 != 0) {
        pbVar8 = param_3 + iVar13 + -1;
        do {
          pbVar8 = pbVar8 + 1;
          FUN_0006554c(*pbVar8);
        } while (pbVar8 != param_3 + (uVar6 - 1 & 0xffff) + iVar13);
      }
      DAT_0015b0d7 = 0;
      DAT_0015b2da = 0;
      DAT_0015b2dc = 0;
      DAT_0015b0d0 = 0;
    }
    bVar1 = DAT_0015b0cc;
    uVar2 = DAT_0015b0ac;
    DAT_0015b090 = 4;
    puVar4 = (undefined1 *)btMalloc(9);
    if (puVar4 == (undefined1 *)0x0) {
      return;
    }
    iVar5 = blueware_create_event(puVar4,BLUEWARE_AVBP_DONE_IND_STRUCT,param_2,uVar2,bVar1,0);
joined_r0x00065b9a:
    if (iVar5 == 0) {
      return;
    }
    (*blueware_evt_cb)(*puVar4,puVar4 + 1,8);
    btFree(puVar4);
    return;
  }
  if (param_1 != 8) {
    if (param_1 != 4) {
      return;
    }
    if (*param_3 != 5) {
      return;
    }
    puVar4 = (undefined1 *)btMalloc(5);
    if (puVar4 == (undefined1 *)0x0) {
      return;
    }
    iVar5 = blueware_create_event(puVar4,BLUEWARE_AVBP_DISCONNECTED_IND_STRUCT,DAT_0015b096);
    if (iVar5 == 0) {
      return;
    }
    (*blueware_evt_cb)(*puVar4,puVar4 + 1,4);
    btFree(puVar4);
    return;
  }
  switch(*param_3) {
  case 1:
    reverse_bd_addr(param_3 + 2,local_8c);
    uVar7 = little_endian_read_16(param_3,0xc);
    iVar5 = avrcp_controller_connection_for_bd_addr(local_8c);
    if (iVar5 == 0) {
      l2cap_decline_connection(uVar7,0x13);
    }
    else {
      DAT_0015b098 = -1;
      DAT_0015b090 = 0;
      DAT_0015b094 = avrcp_get_next_cid();
      DAT_0015b096 = (ushort)uVar7;
      DAT_0015b090 = 2;
      avrcp_browsing_controller_configure_incoming_connection
                (DAT_0015b094,(l2cap_ertm_config_t *)&DAT_000d768c);
    }
    break;
  case 2:
    reverse_bd_addr(param_3 + 3,local_8c);
    bVar1 = param_3[2];
    uVar7 = little_endian_read_16(param_3,0xd);
    iVar5 = avrcp_controller_connection_for_bd_addr(local_8c);
    if (iVar5 == 0) {
      puVar4 = (undefined1 *)btMalloc(0xc);
      if ((puVar4 != (undefined1 *)0x0) &&
         (iVar5 = blueware_create_event(puVar4,BLUEWARE_AVBP_CONNECTED_IND_STRUCT,0x5f,local_8c,0),
         iVar5 != 0)) {
        (*blueware_evt_cb)(*puVar4,puVar4 + 1,0xb);
        btFree(puVar4);
      }
      l2cap_disconnect(uVar7,0);
      return;
    }
    if (bVar1 == 0) {
      DAT_0015b096 = (ushort)uVar7;
      DAT_0015b090 = 4;
      puVar4 = (undefined1 *)btMalloc(0xc);
      if (puVar4 == (undefined1 *)0x0) {
        return;
      }
      iVar5 = blueware_create_event
                        (puVar4,BLUEWARE_AVBP_CONNECTED_IND_STRUCT,0,local_8c,DAT_0015b094);
      if (iVar5 == 0) {
        return;
      }
      (*blueware_evt_cb)(*puVar4,puVar4 + 1,0xb);
      btFree(puVar4);
      return;
    }
    puVar4 = (undefined1 *)btMalloc(0xc);
    if ((puVar4 != (undefined1 *)0x0) &&
       (iVar5 = blueware_create_event
                          (puVar4,BLUEWARE_AVBP_CONNECTED_IND_STRUCT,bVar1,local_8c,DAT_0015b094),
       iVar5 != 0)) {
      (*blueware_evt_cb)(*puVar4,puVar4 + 1,0xb);
      btFree(puVar4);
    }
    goto LAB_000658d0;
  case 3:
    uVar7 = little_endian_read_16(param_3,2);
    puVar4 = (undefined1 *)btMalloc(5);
    if ((puVar4 != (undefined1 *)0x0) &&
       (iVar5 = blueware_create_event(puVar4,BLUEWARE_AVBP_DISCONNECTED_IND_STRUCT,uVar7),
       iVar5 != 0)) {
      (*blueware_evt_cb)(*puVar4,puVar4 + 1,4);
      btFree(puVar4);
    }
LAB_000658d0:
    DAT_0015b090 = 0;
    DAT_0015b098 = -1;
    DAT_0015b094 = avrcp_get_next_cid();
    break;
  case 7:
    if ((DAT_0015b096 == param_2) && (DAT_0015b090 == 4)) {
      if (DAT_0015b09c == '\0') {
        if (DAT_0015b0ae == '\0') {
          if (DAT_0015b0b4 == '\0') {
            if (DAT_0015b0c4 != '\0') {
              DAT_0015b0c4 = DAT_0015b0b4;
              DAT_0015b090 = 0xb;
              local_8c[0] = DAT_0015b098 << 4;
              local_8c[1] = 0x11;
              local_8c[2] = '\x0e';
              local_8c[3] = 'r';
              big_endian_store_16(local_8c);
              big_endian_store_16(local_8c,6,DAT_0015b0ac);
              local_84 = DAT_0015b0c5;
              local_83 = (undefined4)DAT_0015b0a4;
              local_7f._0_4_ = DAT_0015b0a4._4_4_;
              l2cap_send(param_2,local_8c,0x11,&DAT_0015b0ac);
            }
          }
          else {
            DAT_0015b0b4 = DAT_0015b0ae;
            if (DAT_0015b0c0 == 1) {
              uVar7 = 0xe;
            }
            else {
              uVar7 = 10;
            }
            local_8c[0] = DAT_0015b098 << 4;
            DAT_0015b090 = 0xb;
            local_8c[1] = 0x11;
            local_8c[2] = '\x0e';
            local_8c[3] = 'q';
            big_endian_store_16(local_8c,4,uVar7);
            local_86 = (undefined1)DAT_0015b0a0;
            big_endian_store_32(local_8c,7,DAT_0015b0b8);
            big_endian_store_32(local_8c,0xb,DAT_0015b0bc);
            if (DAT_0015b0c0 == 1) {
              local_7f[2] = 1;
              big_endian_store_32(local_8c,0x10);
              uVar7 = 0x14;
            }
            else {
              uVar7 = 0x10;
              local_7f[2] = 0;
            }
            l2cap_send(param_2,local_8c,uVar7);
          }
        }
        else {
          DAT_0015b0ae = DAT_0015b09c;
          local_8c[0] = DAT_0015b098 << 4;
          DAT_0015b090 = 0xb;
          local_8c[1] = 0x11;
          local_8c[2] = '\x0e';
          local_8c[3] = 'u';
          big_endian_store_16(local_8c,4,1);
          local_86 = (undefined1)DAT_0015b0b0;
          l2cap_send(param_2,local_8c,7);
        }
      }
      else {
        DAT_0015b090 = 0xb;
        local_8c[0] = DAT_0015b098 << 4;
        DAT_0015b09c = '\0';
        local_8c[1] = 0x11;
        local_8c[2] = '\x0e';
        local_8c[3] = 'p';
        big_endian_store_16(local_8c,4,2);
        big_endian_store_16(local_8c,6,DAT_0015b09e);
        l2cap_send(param_2,local_8c,8);
      }
    }
  }
  return;
}
