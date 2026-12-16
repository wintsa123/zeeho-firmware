// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 drand48、FUN_000337a0、handle_assoc、payload、FUN_00027d9a，使用字符串 "TESTING: ignoring assoc request from %02x:%02…"，并访问全局量 LAB_0007da62，根据条件分支处理。
// 名称：FUN_0007c9d4
// 地址：0x7c9d4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007c9d4(int *param_1,ushort *param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  byte bVar9;
  bool bVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  undefined2 *__ptr;
  undefined4 uVar14;
  void *__dest;
  int iVar15;
  byte *pbVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  int *piVar19;
  char *pcVar20;
  char cVar21;
  undefined1 uVar22;
  byte bVar23;
  ushort uVar24;
  uint uVar25;
  ushort *puVar26;
  int iVar27;
  ushort *puVar28;
  uint uVar29;
  int iVar30;
  undefined1 *puVar31;
  void **ppvVar32;
  double dVar33;
  undefined1 auStack_1f0 [12];
  undefined1 auStack_1e4 [28];
  void *local_1c8;
  int iStack_1c4;
  ushort local_1c0;
  undefined2 local_1be;
  undefined2 uStack_1bc;
  undefined2 local_1ba;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  int local_1b0;
  int iStack_1ac;
  int local_1a8;
  int iStack_1a4;
  undefined4 local_194;
  undefined4 local_188;
  int local_14c;
  byte *local_148;
  int local_13c;
  undefined4 local_128;
  undefined4 *local_124;
  int local_e8;
  undefined1 *local_e4;
  int local_e0;
  int local_d4;
  byte local_b4;
  byte local_b3;
  byte local_b1;
  byte local_b0;
  byte local_af;
  byte local_ae;
  undefined1 local_ad;
  undefined1 local_a9;
  byte local_9e;
  byte local_9d;
  byte local_9b;
  undefined1 local_96;
  byte local_95;
  undefined1 local_8a;
  byte local_88;
  byte local_85;

  if (param_4 == 0) {
    if (param_3 < 0x1c) goto LAB_0007da62;
    if ((0.0 < *(double *)(param_1[1] + 0x158)) &&
       (dVar33 = drand48(), dVar33 < *(double *)(param_1[1] + 0x158))) {
      uVar1 = *(undefined1 *)((int)param_2 + 0xf);
      pcVar20 = "TESTING: ignoring assoc request from %02x:%02x:%02x:%02x:%02x:%02x";
      uVar22 = (undefined1)param_2[7];
      uVar2 = *(undefined1 *)((int)param_2 + 0xd);
      uVar5 = (undefined1)param_2[6];
      uVar3 = *(undefined1 *)((int)param_2 + 0xb);
      uVar4 = (undefined1)param_2[5];
      goto LAB_0007ca66;
    }
  }
  else {
    if (param_3 < 0x22) {
LAB_0007da62:
      FUN_000337a0(3,"handle_assoc(reassoc=%d) - too short payload (len=%lu)",param_4,param_3);
      return;
    }
    if ((0.0 < *(double *)(param_1[1] + 0x160)) &&
       (dVar33 = drand48(), dVar33 < *(double *)(param_1[1] + 0x160))) {
      uVar1 = *(undefined1 *)((int)param_2 + 0xf);
      pcVar20 = "TESTING: ignoring reassoc request from %02x:%02x:%02x:%02x:%02x:%02x";
      uVar22 = (undefined1)param_2[7];
      uVar2 = *(undefined1 *)((int)param_2 + 0xd);
      uVar5 = (undefined1)param_2[6];
      uVar3 = *(undefined1 *)((int)param_2 + 0xb);
      uVar4 = (undefined1)param_2[5];
LAB_0007ca66:
      FUN_000337a0(3,pcVar20,uVar4,uVar3,uVar5,uVar2,uVar22,uVar1);
      return;
    }
  }
  uVar24 = param_2[0xb];
  uVar6 = *param_2;
  uVar7 = param_2[0xc];
  uVar25 = (uint)*(byte *)((int)param_2 + 0xd);
  uVar8 = param_2[0xd];
  if (param_4 == 0) {
    iVar27 = param_3 - 0x1c;
    pcVar20 = " retry";
    if ((uVar6 & 0x800) == 0) {
      pcVar20 = "";
    }
    puVar28 = param_2 + 0xe;
    FUN_000337a0(2,
                 "association request: STA=%02x:%02x:%02x:%02x:%02x:%02x capab_info=0x%02x listen_interval=%d seq_ctrl=0x%x%s"
                 ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],uVar25,
                 (char)param_2[7],*(undefined1 *)((int)param_2 + 0xf),uVar7,uVar8,uVar24,pcVar20);
  }
  else {
    pcVar20 = " retry";
    if ((uVar6 & 0x800) == 0) {
      pcVar20 = "";
    }
    iVar27 = param_3 - 0x22;
    puVar28 = param_2 + 0x11;
    FUN_000337a0(2,
                 "reassociation request: STA=%02x:%02x:%02x:%02x:%02x:%02x capab_info=0x%02x listen_interval=%d current_ap=%02x:%02x:%02x:%02x:%02x:%02x seq_ctrl=0x%x%s"
                 ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],uVar25,
                 (char)param_2[7],*(undefined1 *)((int)param_2 + 0xf),uVar7,uVar8,(char)param_2[0xe]
                 ,*(undefined1 *)((int)param_2 + 0x1d),(char)param_2[0xf],
                 *(undefined1 *)((int)param_2 + 0x1f),(char)param_2[0x10],
                 *(undefined1 *)((int)param_2 + 0x21),uVar24,pcVar20);
  }
  puVar26 = param_2 + 5;
  iVar12 = FUN_00027d9a(param_1,puVar26);
  if ((iVar12 == 0) || (-1 < *(int *)(iVar12 + 0x20) << 0x1f)) {
    if ((*(int **)(*param_1 + 0x464) == (int *)0x0) || (**(int **)(*param_1 + 0x464) != 3)) {
      if (iVar12 == 0) {
        uVar25 = 0xffffffff;
        uVar14 = 0;
      }
      else {
        uVar25 = (uint)*(ushort *)(iVar12 + 0x1c);
        uVar14 = *(undefined4 *)(iVar12 + 0x20);
      }
      FUN_00033bd0(param_1,puVar26,1,2,
                   "Station tried to associate before authentication (aid=%d flags=0x%x)",uVar25,
                   uVar14);
      iStack_1ac = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iStack_1c4 = *(int *)puVar26;
      local_1c8 = (void *)0xc0;
      local_1c0 = param_2[7];
      local_1a8 = 0;
      local_1b8 = *(undefined4 *)((int)param_1 + 0x11);
      local_1ba = *(undefined2 *)((int)param_1 + 0x15);
      local_1be = (undefined2)local_1b8;
      uStack_1bc = (undefined2)((uint)local_1b8 >> 0x10);
      uStack_1b4 = CONCAT22((short)((uint)iStack_1ac >> 0x10),local_1ba);
      local_1b0 = 6;
      iStack_1a4 = iStack_1ac;
      iVar27 = FUN_000238ee(param_1,&local_1c8,0x1a,0,0,0,0);
      if (iVar27 < 0) {
        piVar19 = __errno_location();
        pcVar20 = strerror(*piVar19);
        FUN_000337a0(3,"Failed to send deauth: %s",pcVar20);
        return;
      }
      return;
    }
    iVar13 = FUN_0007a4a4(param_1,puVar26,param_2,param_3,&local_1c8);
    if (iVar13 == 0) {
      FUN_000338a0(param_1[0x14a],2,
                   "Ignore Association Request frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject"
                   ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((int)param_2 + 0xf));
LAB_0007cb74:
      uVar29 = 1;
    }
    else {
      if (iVar13 == 2) {
        return;
      }
      iVar12 = FUN_000288a4(param_1,puVar26);
      if (iVar12 != 0) {
        iVar13 = FUN_00079a66(param_1,iVar12,iVar13,&local_1c8);
        if (iVar13 == 0) {
          FUN_00033bd0(param_1,iVar12 + 8,1,1,"Skip authentication for DMG/IEEE 802.11ad");
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 1;
          FUN_0002d1f8(*(undefined4 *)(iVar12 + 0x9c),0);
          *(undefined2 *)(iVar12 + 0x50) = 0;
          goto LAB_0007cc12;
        }
        goto LAB_0007cb74;
      }
      uVar29 = 0x11;
      FUN_00033bd0(param_1,puVar26,1,2,"Failed to add STA");
    }
LAB_0007cbd4:
    bVar10 = false;
  }
  else {
LAB_0007cc12:
    if ((((uVar6 & 0x800) != 0) && (*(ushort *)(iVar12 + 0x134) != 0xffff)) &&
       (uVar24 == *(ushort *)(iVar12 + 0x134))) {
      if (param_4 == 0) {
        cVar21 = '\0';
      }
      else {
        cVar21 = '\x02';
      }
      if (*(char *)(iVar12 + 0x136) == cVar21) {
        FUN_00033bd0(param_1,iVar12 + 8,1,1,"Drop repeated association frame seq_ctrl=0x%x",uVar24);
        return;
      }
    }
    *(ushort *)(iVar12 + 0x134) = uVar24;
    if (param_4 == 0) {
      uVar22 = 0;
    }
    else {
      uVar22 = 2;
    }
    *(undefined1 *)(iVar12 + 0x136) = uVar22;
    if (param_1[0x15a] != 0) goto LAB_0007cf24;
    bVar10 = false;
    if (*(ushort *)(param_1[2] + 0x2a6) < uVar8) {
      uVar29 = 0x33;
      FUN_00033bd0(param_1,puVar26,1,1,"Too large Listen Interval (%d)",uVar8);
      goto LAB_0007cd5c;
    }
    *(ushort *)(iVar12 + 0x24) = uVar7;
    iVar13 = FUN_00034542(puVar28,iVar27,&local_1c8,1);
    if (iVar13 == -1) {
      FUN_00033bd0(param_1,iVar12 + 8,1,2,"Station sent an invalid association request");
      goto LAB_0007cf24;
    }
    uVar29 = (uint)local_b4;
    if (local_1c8 == (void *)0x0) {
LAB_0007cf6c:
      uVar29 = 1;
      goto LAB_0007cbd4;
    }
    iVar13 = param_1[2];
    if ((uVar29 != *(uint *)(iVar13 + 0x100)) ||
       (iVar15 = memcmp(local_1c8,(void *)(iVar13 + 0xe0),uVar29), iVar15 != 0)) {
      uVar14 = FUN_00032f98(local_1c8,uVar29);
      FUN_00033bd0(param_1,iVar12 + 8,1,2,"Station tried to associate with unknown SSID \'%s\'",
                   uVar14);
      goto LAB_0007cf6c;
    }
    *(undefined1 *)(iVar12 + 0x4c) = 0;
    *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 0xfffffdff;
    if ((iStack_1a4 != 0) && (*(int *)(iVar13 + 0x294) != 0)) {
      iVar13 = FUN_000790b2(param_1,iStack_1a4,local_ad);
      if (iVar13 != 0) {
        *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x200;
        *(undefined1 *)(iVar12 + 0x4c) = *(undefined1 *)(iStack_1a4 + 6);
        goto LAB_0007cfbe;
      }
      uVar14 = 8;
      pcVar20 = "invalid WMM element in association request";
LAB_0007cfa6:
      FUN_00033bd0(param_1,iVar12 + 8,uVar14,1,pcVar20);
      goto LAB_0007cf6c;
    }
LAB_0007cfbe:
    uVar29 = (uint)local_9d;
    if (uVar29 < 5) {
      if (uVar29 != 0) goto LAB_0007cfdc;
    }
    else {
      if ((int)((uint)local_148[4] << 0x1f) < 0) {
        *(byte *)(iVar12 + 0x4e) = *(byte *)(iVar12 + 0x4e) | 1;
      }
LAB_0007cfdc:
      *(byte *)(iVar12 + 0x4e) =
           *(byte *)(iVar12 + 0x4e) & 0xdf | (byte)(((*local_148 & 7) >> 2) << 5);
      free(*(void **)(iVar12 + 0x144));
      pbVar16 = malloc(uVar29 + 1);
      *(byte **)(iVar12 + 0x144) = pbVar16;
      if (pbVar16 != (byte *)0x0) {
        *pbVar16 = local_9d;
        memcpy(pbVar16 + 1,local_148,uVar29);
      }
    }
    if ((*(int **)(*param_1 + 0x464) == (int *)0x0) || (**(int **)(*param_1 + 0x464) != 3)) {
      if (iStack_1c4 == 0) {
        pcVar20 = "No supported rates element in AssocReq";
        uVar14 = 1;
        goto LAB_0007cfa6;
      }
      uVar29 = (uint)local_b3;
      uVar25 = (uint)local_b1;
      if (0x20 < uVar29 + uVar25) {
        FUN_00033bd0(param_1,iVar12 + 8,1,1,"Invalid supported rates element length %d+%d",uVar29,
                     uVar25);
        goto LAB_0007cf6c;
      }
      uVar14 = FUN_00033002(iVar12 + 0x28,0x20,iStack_1c4,uVar29,uStack_1b4,uVar25);
      *(undefined4 *)(iVar12 + 0x48) = uVar14;
    }
    *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 0xff7fffff;
    if (*(int *)(param_1[2] + 0x520) != 0) {
      if (local_d4 == 0) {
LAB_0007d0ac:
        if (-1 < *(int *)(param_1[2] + 0x520) << 0x1e) {
          uVar29 = 0xc;
          FUN_00033bd0(param_1,iVar12 + 8,1,2,
                       "Non-Multi-AP STA tries to associate with backhaul-only BSS",uVar25);
          goto LAB_0007cbd4;
        }
        goto LAB_0007d124;
      }
      iVar13 = FUN_000359d0(local_d4 + 4,local_85 - 4,6);
      if ((iVar13 != 0) && (*(char *)(iVar13 + 1) == '\x01')) {
        uVar29 = (uint)*(byte *)(iVar13 + 2);
        if (uVar29 != 0) {
          if (uVar29 != 0x80) {
            uVar25 = uVar29;
            FUN_00033bd0(param_1,iVar12 + 8,1,2,"Multi-AP IE with unexpected value 0x%02x",uVar29);
            if (-1 < (int)(uVar29 << 0x18)) goto LAB_0007d0ac;
          }
          if (-1 < *(int *)(param_1[2] + 0x520) << 0x1f) {
            FUN_00033bd0(param_1,iVar12 + 8,1,1,
                         "Backhaul STA tries to associate with fronthaul-only BSS",uVar25);
          }
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x800000;
          goto LAB_0007d124;
        }
        goto LAB_0007d0ac;
      }
      FUN_00033bd0(param_1,iVar12 + 8,1,2,"Multi-AP IE has missing or invalid Multi-AP subelement");
LAB_0007d174:
      uVar29 = 0x28;
      goto LAB_0007cbd4;
    }
LAB_0007d124:
    uVar29 = FUN_000811f0(param_1,iVar12,local_188);
    if (uVar29 != 0) goto LAB_0007cbd4;
    bVar10 = false;
    if (((*(int *)(param_1[1] + 0x120) != 0) && (*(int *)(param_1[1] + 300) != 0)) &&
       (-1 < *(int *)(iVar12 + 0x20) << 0x14)) {
      uVar29 = 0x1b;
      FUN_00033bd0(param_1,iVar12 + 8,1,2,
                   "Station does not support mandatory HT PHY - reject association",uVar25);
      goto LAB_0007cd5c;
    }
    uVar29 = *(uint *)(param_1[2] + 0x178);
    if (((uVar29 & 2) == 0) || (iStack_1ac == 0)) {
      if ((uVar29 & 1) != 0) {
        if (local_1b0 == 0) goto LAB_0007da42;
        iVar13 = local_1b0;
        local_af = local_b0;
        goto LAB_0007d192;
      }
      if (uVar29 != 0) {
LAB_0007da42:
        FUN_00033bd0(param_1,iVar12 + 8,1,2,"No WPA/RSN IE in association request",uVar25);
LAB_0007da54:
        bVar10 = false;
        uVar29 = 0x28;
        goto LAB_0007cd5c;
      }
      if (*(int *)(param_1[2] + 0x398) != 0) {
        if (local_13c == 0) {
          FUN_00033bd0(param_1,iVar12 + 8,1,2,"No HS 2.0 OSEN element in association request",uVar25
                      );
        }
        else {
          FUN_000337a0(2,"HS 2.0: OSEN association");
          if (*(int *)(iVar12 + 0x9c) == 0) {
            uVar14 = FUN_0002aba8(param_1[0x153],iVar12 + 8,0);
            *(undefined4 *)(iVar12 + 0x9c) = uVar14;
          }
          if (*(int *)(iVar12 + 0x9c) == 0) {
            FUN_000337a0(4,"Failed to initialize WPA state machine");
            goto LAB_0007cf24;
          }
          iVar13 = FUN_0002e6c0(param_1[0x153],*(int *)(iVar12 + 0x9c),local_13c + -2,local_9b + 2);
          if (-1 < iVar13) goto LAB_0007d50c;
        }
        goto LAB_0007da54;
      }
      FUN_0002abf4(*(undefined4 *)(iVar12 + 0x9c));
LAB_0007d50c:
      FUN_00033dac(*(undefined4 *)(iVar12 + 0xfc));
      if ((local_14c == 0) || (local_9e < 5)) {
        *(undefined4 *)(iVar12 + 0xfc) = 0;
      }
      else {
        uVar14 = FUN_00033e54(local_14c + 4,local_9e - 4);
        *(undefined4 *)(iVar12 + 0xfc) = uVar14;
        bVar23 = *(byte *)(local_14c + 4) >> 4;
        if (((bVar23 != 0) && (iVar13 = FUN_0002e726(*(undefined4 *)(iVar12 + 0x9c)), iVar13 == 0))
           && (*(int *)(param_1[2] + 0x184) != 0)) {
          uVar29 = 0x1f;
          FUN_000337a0(2,
                       "HS 2.0: PMF not negotiated by release %d station %02x:%02x:%02x:%02x:%02x:%02x"
                       ,bVar23 + 1,*(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                       *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                       *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd));
          bVar10 = false;
          goto LAB_0007cd5c;
        }
      }
      FUN_00033dac(*(undefined4 *)(iVar12 + 0x100));
      uVar14 = 0;
      if (local_e0 != 0) {
        uVar14 = FUN_00033e54(local_e0 + 4,local_88 - 4);
      }
      *(undefined4 *)(iVar12 + 0x100) = uVar14;
      FUN_0002fb34(iVar12,local_128,local_96);
      if ((((int)((uint)*(ushort *)(iVar12 + 0x24) << 0x13) < 0) && (local_124 != (undefined4 *)0x0)
          ) && (4 < local_95)) {
        *(undefined4 *)(iVar12 + 0x13c) = *local_124;
        *(undefined1 *)(iVar12 + 0x140) = *(undefined1 *)(local_124 + 1);
      }
      if (local_e4 == (undefined1 *)0x0) {
        bVar23 = *(byte *)(iVar12 + 0x4f) & 0xfe;
      }
      else {
        bVar23 = *(byte *)(iVar12 + 0x4f) | 1;
        *(undefined1 *)(iVar12 + 0x141) = *local_e4;
        *(undefined1 *)(iVar12 + 0x142) = local_e4[1];
      }
      *(byte *)(iVar12 + 0x4f) = bVar23;
      iVar27 = FUN_000359d0(puVar28,iVar27,0xf4);
      iVar13 = FUN_0007c970(param_1,iVar12);
      bVar10 = iVar27 == 0;
      if (iVar13 < 0) {
        FUN_00033bd0(param_1,puVar26,1,2,"No room for more AIDs");
      }
      else {
        iVar27 = *param_1;
        *(ushort *)(iVar12 + 0x26) = uVar8;
        if ((*(int **)(iVar27 + 0x464) != (int *)0x0) && (**(int **)(iVar27 + 0x464) == 1)) {
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x80000000;
        }
        pbVar16 = (byte *)(iVar12 + 0x28);
        do {
          if (*(int *)(iVar12 + 0x48) <= (int)(pbVar16 + (-0x28 - iVar12))) goto LAB_0007d692;
          bVar23 = *pbVar16;
          pbVar16 = pbVar16 + 1;
        } while ((bVar23 & 0x7f) < 0x17);
        *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 0x7fffffff;
LAB_0007d692:
        if ((*(int *)(iVar12 + 0x20) < 0) && (-1 < (int)((uint)*(byte *)(iVar12 + 0x4d) << 0x1f))) {
          *(byte *)(iVar12 + 0x4d) = *(byte *)(iVar12 + 0x4d) | 1;
          iVar13 = *(int *)(iVar27 + 0x47c) + 1;
          *(int *)(iVar27 + 0x47c) = iVar13;
          if (iVar13 == 1) {
            FUN_00031086();
          }
        }
        if ((-1 < (int)((uint)*(ushort *)(iVar12 + 0x24) << 0x15)) &&
           (-1 < (int)((uint)*(byte *)(iVar12 + 0x4d) << 0x1e))) {
          iVar27 = *param_1;
          *(byte *)(iVar12 + 0x4d) = *(byte *)(iVar12 + 0x4d) | 2;
          iVar13 = *(int *)(iVar27 + 0x480) + 1;
          *(int *)(iVar27 + 0x480) = iVar13;
          if ((*(int **)(iVar27 + 0x464) != (int *)0x0) &&
             ((**(int **)(iVar27 + 0x464) == 1 && (iVar13 == 1)))) {
            FUN_00031086();
          }
        }
        if ((int)((uint)*(ushort *)(iVar12 + 0x24) << 0x1a) < 0) {
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x80;
        }
        else {
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 0xffffff7f;
          if (-1 < (int)((uint)*(byte *)(iVar12 + 0x4d) << 0x1d)) {
            iVar27 = *param_1;
            *(byte *)(iVar12 + 0x4d) = *(byte *)(iVar12 + 0x4d) | 4;
            iVar13 = *(int *)(iVar27 + 0x484) + 1;
            *(int *)(iVar27 + 0x484) = iVar13;
            if (((*(int **)(iVar27 + 0x464) != (int *)0x0) && (**(int **)(iVar27 + 0x464) == 1)) &&
               (iVar13 == 1)) {
              FUN_00031086();
            }
          }
        }
        FUN_00081360(param_1,iVar12);
        iVar27 = iVar12 + 8;
        FUN_00033bd0(param_1,iVar27,1,1,"association OK (aid %d)",*(undefined2 *)(iVar12 + 0x1c));
        uVar25 = *(uint *)(iVar12 + 0x20);
        *(uint *)(iVar12 + 0x20) = uVar25 | 0x8000;
        if (((int)(uVar25 << 0x15) < 0) && (*(int *)(iVar12 + 0xdc) != 0)) {
          pcVar20 = "re";
          if (param_4 == 0) {
            pcVar20 = "";
          }
          FUN_000337a0(2,"Allowing %sassociation after timed out SA Query procedure",pcVar20);
        }
        bVar23 = *(byte *)(iVar12 + 0x4e);
        *(undefined4 *)(iVar12 + 0x54) = 0;
        uVar22 = *(undefined1 *)(iVar12 + 9);
        *(byte *)(iVar12 + 0x4e) = bVar23 & 0x7f;
        uVar4 = *(undefined1 *)(iVar12 + 8);
        uVar3 = *(undefined1 *)(iVar12 + 10);
        uVar25 = *(uint *)(iVar12 + 0x20);
        uVar5 = *(undefined1 *)(iVar12 + 0xb);
        uVar2 = *(undefined1 *)(iVar12 + 0xc);
        bVar9 = *(byte *)(iVar12 + 0x4f);
        uVar1 = *(undefined1 *)(iVar12 + 0xd);
        uVar11 = *(undefined2 *)(iVar12 + 0x50);
        uVar14 = FUN_0002bcba(*(undefined4 *)(iVar12 + 0x9c));
        uVar17 = FUN_0002bcd4(*(undefined4 *)(iVar12 + 0x9c));
        FUN_000337a0(2,
                     "Add associated STA %02x:%02x:%02x:%02x:%02x:%02x (added_unassoc=%d auth_alg=%u ft_over_ds=%u reassoc=%d authorized=%d ft_tk=%d fils_tk=%d)"
                     ,uVar4,uVar22,uVar3,uVar5,uVar2,uVar1,(bVar23 & 0x7f) >> 6,uVar11,
                     (bVar9 & 0xf) >> 3,param_4,(uVar25 & 0x3f) >> 5,uVar14,uVar17);
        if (((int)((uint)*(byte *)(iVar12 + 0x4e) << 0x19) < 0) ||
           ((*(int *)(iVar12 + 0x20) << 0x1a < 0 &&
            ((((param_4 == 0 || (-1 < (int)((uint)*(byte *)(iVar12 + 0x4f) << 0x1c))) ||
              (*(short *)(iVar12 + 0x50) != 2)) &&
             ((iVar13 = FUN_0002bcba(*(undefined4 *)(iVar12 + 0x9c)), iVar13 != 0 ||
              (iVar13 = FUN_0002bcd4(*(undefined4 *)(iVar12 + 0x9c)), iVar13 != 0)))))))) {
          iVar13 = 1;
        }
        else {
          FUN_00079844(param_1,iVar27);
          FUN_0002d1f8(*(undefined4 *)(iVar12 + 0x9c),8);
          *(byte *)(iVar12 + 0x4f) = *(byte *)(iVar12 + 0x4f) & 0xf7;
          iVar13 = 0;
        }
        if (*(int *)(iVar12 + 0x20) << 0x14 < 0) {
          FUN_000814b0(param_1,*(undefined4 *)(iVar12 + 0xbc),auStack_1e4);
        }
        uVar25 = *(uint *)(iVar12 + 0x20);
        puVar18 = (undefined1 *)0x0;
        if ((uVar25 & 0x800) != 0) {
          puVar18 = auStack_1e4;
        }
        puVar31 = (undefined1 *)0x0;
        if ((uVar25 & 0x40000) != 0) {
          puVar31 = auStack_1f0;
        }
        if ((uVar25 & 0x1000000) == 0) {
          uVar14 = 0;
          ppvVar32 = (void **)0x0;
        }
        else {
          uVar14 = *(undefined4 *)(iVar12 + 0xd0);
          ppvVar32 = &local_1c8;
        }
        iVar15 = FUN_0002341a(param_1,iVar27,*(undefined2 *)(iVar12 + 0x1c),
                              *(undefined2 *)(iVar12 + 0x24),iVar12 + 0x28,
                              *(undefined4 *)(iVar12 + 0x48),*(undefined2 *)(iVar12 + 0x26),puVar18,
                              puVar31,ppvVar32,uVar14,*(undefined4 *)(iVar12 + 0xd4),uVar25 | 2,
                              *(undefined1 *)(iVar12 + 0x4c),*(undefined1 *)(iVar12 + 200),
                              *(int *)(iVar12 + 0xf8) != 0,iVar13);
        if (iVar15 == 0) {
          *(byte *)(iVar12 + 0x4e) = *(byte *)(iVar12 + 0x4e) & 0xbf;
          uVar29 = 0;
          goto LAB_0007cd5c;
        }
        if (iVar13 == 0) {
          pcVar20 = "add";
        }
        else {
          pcVar20 = "set";
        }
        FUN_00033bd0(param_1,iVar27,1,3,"Could not %s STA to kernel driver",pcVar20);
        if ((int)((uint)*(byte *)(iVar12 + 0x4e) << 0x19) < 0) {
          FUN_00079844(param_1,iVar27);
          *(byte *)(iVar12 + 0x4e) = *(byte *)(iVar12 + 0x4e) & 0xbf;
        }
      }
      uVar29 = 0x11;
    }
    else {
      iVar13 = iStack_1ac;
LAB_0007d192:
      if (*(int *)(iVar12 + 0x9c) == 0) {
        uVar14 = FUN_0002aba8(param_1[0x153],iVar12 + 8);
        *(undefined4 *)(iVar12 + 0x9c) = uVar14;
      }
      if (*(int *)(iVar12 + 0x9c) == 0) {
        FUN_000337a0(4,"Failed to initialize WPA state machine");
        goto LAB_0007cf24;
      }
      FUN_0002d35c(*(int *)(iVar12 + 0x9c),*(undefined2 *)(iVar12 + 0x50));
      if (local_1a8 == 0) {
        iVar15 = 0;
        iVar30 = 0;
      }
      else {
        iVar15 = local_1a8 + -2;
        iVar30 = local_ae + 2;
      }
      uVar25 = FUN_0002e09e(param_1[0x153],*(undefined4 *)(iVar12 + 0x9c),
                            *(undefined4 *)(*param_1 + 0x474),iVar13 + -2,local_af + 2,iVar15,iVar30
                            ,local_194,local_a9,local_e8,local_8a);
      if (0xc < uVar25) goto LAB_0007d174;
      uVar29 = (uint)(byte)(&DAT_000bacc0)[uVar25];
      if (uVar29 != 0) goto LAB_0007cbd4;
      if (((((~*(uint *)(iVar12 + 0x20) & 0x422) == 0) && (*(int *)(iVar12 + 0xdc) == 0)) &&
          ((*(int *)(iVar12 + 0xd8) < 1 ||
           (FUN_00028230(param_1,iVar12), *(int *)(iVar12 + 0xdc) == 0)))) &&
         ((param_4 == 0 || (*(short *)(iVar12 + 0x50) != 2)))) {
        if (*(int *)(iVar12 + 0xd8) == 0) {
          thunk_FUN_000282c0(param_1,iVar12);
        }
        bVar10 = false;
        uVar29 = 0x1e;
      }
      else {
        iVar13 = FUN_0002e726(*(undefined4 *)(iVar12 + 0x9c));
        if (iVar13 == 0) {
          uVar25 = *(uint *)(iVar12 + 0x20) & 0xfffffbff;
        }
        else {
          uVar25 = *(uint *)(iVar12 + 0x20) | 0x400;
        }
        *(uint *)(iVar12 + 0x20) = uVar25;
        iVar13 = FUN_0002c180(*(undefined4 *)(iVar12 + 0x9c));
        if (((iVar13 != 0) && (piVar19 = *(int **)(iVar12 + 0x124), piVar19 != (int *)0x0)) &&
           (*piVar19 == 3)) {
          FUN_0002be68(*(undefined4 *)(iVar12 + 0x9c),(int)piVar19 + 0x26);
        }
        iVar13 = FUN_0002c180(*(undefined4 *)(iVar12 + 0x9c));
        if ((iVar13 == 0) || (*(short *)(iVar12 + 0x50) != 0)) {
          iVar13 = FUN_0002c180(*(undefined4 *)(iVar12 + 0x9c));
          if (((iVar13 == 0) || (*(short *)(iVar12 + 0x50) == 3)) ||
             ((*(short *)(iVar12 + 0x50) == 2 &&
              (iVar13 = FUN_0002d32c(*(undefined4 *)(iVar12 + 0x9c)), iVar13 != 0))))
          goto LAB_0007d31e;
          uVar29 = 0xd;
          FUN_000337a0(2,
                       "SAE: %02x:%02x:%02x:%02x:%02x:%02x tried to use SAE AKM after non-SAE auth_alg %u"
                       ,*(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                       *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                       *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd),
                       *(undefined2 *)(iVar12 + 0x50));
        }
        else {
          iVar13 = FUN_0002bd04(*(undefined4 *)(iVar12 + 0x9c));
          if ((iVar13 == 0) || (*(int *)(iVar13 + 0x60) != 0x400)) {
            uVar29 = 0x35;
            FUN_000337a0(2,"SAE: No PMKSA cache entry found for %02x:%02x:%02x:%02x:%02x:%02x",
                         *(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                         *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                         *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd));
          }
          else {
            FUN_000337a0(2,"SAE: %02x:%02x:%02x:%02x:%02x:%02x using PMKSA caching",
                         *(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                         *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                         *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd));
LAB_0007d31e:
            if ((((*(int *)(param_1[2] + 0x44c) == 2) && (*(short *)(iVar12 + 0x50) == 3)) &&
                (*(int *)(iVar12 + 0x124) != 0)) &&
               ((-1 < (int)((uint)*(byte *)(*(int *)(iVar12 + 0x124) + 0x4a) << 0x1f) &&
                (iVar13 = FUN_00035dec(local_1a8,local_ae,5), iVar13 != 0)))) {
              FUN_000337a0(3,
                           "SAE: %02x:%02x:%02x:%02x:%02x:%02x indicates support for SAE H2E, but did not use it"
                           ,*(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                           *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                           *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd));
LAB_0007cf24:
              bVar10 = false;
              uVar29 = 1;
            }
            else {
              FUN_00065250(*(undefined4 *)(iVar12 + 0x14c));
              *(undefined4 *)(iVar12 + 0x14c) = 0;
              if (((DAT_000d01c4 < 2) || (-1 < *(int *)(param_1[2] + 0x180) << 8)) ||
                 ((*(int *)(param_1[2] + 0x500) == 0 ||
                  (((*(int *)(iVar12 + 0x9c) == 0 || (iVar13 = FUN_0002bca4(), iVar13 != 0x800000))
                   || (local_e8 == 0)))))) {
LAB_0007d48a:
                uVar14 = 0;
                if (*(int *)(iVar12 + 0x14c) != 0) {
                  uVar14 = *(undefined4 *)(*(int *)(iVar12 + 0x14c) + 0xc);
                }
                FUN_0002d362(*(undefined4 *)(iVar12 + 0x9c),uVar14);
              }
              else {
                iVar13 = FUN_00065274(*(undefined4 *)(*(int *)(param_1[2] + 0x500) + 8),
                                      *(undefined4 *)(*(int *)(param_1[2] + 0x500) + 4));
                *(int *)(iVar12 + 0x14c) = iVar13;
                if (iVar13 != 0) {
                  iVar13 = FUN_000651f4(iVar13,local_e8,local_8a);
                  if (iVar13 < 0) {
                    FUN_00065250(*(undefined4 *)(iVar12 + 0x14c));
                    *(undefined4 *)(iVar12 + 0x14c) = 0;
                    goto LAB_0007cf24;
                  }
                  goto LAB_0007d48a;
                }
                FUN_000337a0(2,"DPP: Could not initialize PFS");
              }
              if (((*(uint *)(iVar12 + 0x20) & 0x40800) == 0) ||
                 (iVar13 = FUN_0002bc92(*(undefined4 *)(iVar12 + 0x9c)), iVar13 != 8))
              goto LAB_0007d50c;
              uVar29 = 0x2e;
              FUN_00033bd0(param_1,iVar12 + 8,1,2,"Station tried to use TKIP with HT association");
            }
          }
        }
      }
    }
  }
LAB_0007cd5c:
  if ((iVar12 == 0) || (*(int *)(iVar12 + 0x14c) == 0)) {
    iVar27 = 0x428;
  }
  else {
    iVar27 = *(int *)(*(int *)(*(int *)(iVar12 + 0x14c) + 4) + 0x10) + 0x42d;
  }
  __ptr = (undefined2 *)FUN_000342d6(iVar27);
  if (__ptr != (undefined2 *)0x0) {
    if (param_4 == 0) {
      uVar11 = 0x10;
    }
    else {
      uVar11 = 0x30;
    }
    *__ptr = uVar11;
    *(undefined4 *)(__ptr + 2) = *(undefined4 *)puVar26;
    __ptr[4] = param_2[7];
    *(undefined4 *)(__ptr + 5) = *(undefined4 *)((int)param_1 + 0x11);
    __ptr[7] = *(undefined2 *)((int)param_1 + 0x15);
    *(undefined4 *)(__ptr + 8) = *(undefined4 *)((int)param_1 + 0x11);
    __ptr[10] = *(undefined2 *)((int)param_1 + 0x15);
    uVar11 = FUN_0007aa22(param_1);
    __ptr[0xd] = (short)uVar29;
    __ptr[0xc] = uVar11;
    if (iVar12 == 0) {
      uVar24 = 0xc000;
    }
    else {
      uVar24 = *(ushort *)(iVar12 + 0x1c) | 0xc000;
    }
    __ptr[0xe] = uVar24;
    uVar14 = FUN_0007a7b2(param_1,__ptr + 0xf);
    iVar13 = FUN_0007a8c0(param_1,uVar14);
    uVar14 = FUN_0007a9e4(param_1,iVar13,(int)__ptr + (iVar27 - iVar13));
    if ((iVar12 != 0) && (uVar29 == 0x1e)) {
      uVar14 = FUN_0002f2c4(param_1,iVar12);
    }
    uVar14 = FUN_00080cc8(param_1,uVar14);
    uVar14 = FUN_00080da6(param_1,uVar14);
    uVar14 = FUN_0002f618(param_1,uVar14);
    __dest = (void *)FUN_0002fae2(param_1,uVar14);
    if ((iVar12 != 0) && ((int)((uint)*(byte *)(iVar12 + 0x4e) << 0x1f) < 0)) {
      __dest = (void *)FUN_0002f818(param_1,__dest);
    }
    if ((((*(int *)(param_1[2] + 0x488) == 0) ||
         ((int)__ptr + (iVar27 - (int)__dest) < *(int *)(*(int *)(param_1[2] + 0x488) + 4))) ||
        (iVar12 == 0)) || (*(short *)(iVar12 + 0x50) != 2)) {
      if (!bVar10) {
        __dest = (void *)FUN_0002fb68(param_1,__dest,(int)__ptr + (iVar27 - (int)__dest));
      }
    }
    else {
      FUN_000337a0(2,"TESTING: RSNXE FT override");
      memcpy(__dest,*(void **)(*(int *)(param_1[2] + 0x488) + 8),
             *(size_t *)(*(int *)(param_1[2] + 0x488) + 4));
      __dest = (void *)((int)__dest + *(int *)(*(int *)(param_1[2] + 0x488) + 4));
    }
    if ((DAT_000d01c4 < 2) || (-1 < *(int *)(param_1[2] + 0x180) << 8)) {
      if (iVar12 != 0) goto LAB_0007ced6;
    }
    else if (iVar12 != 0) {
      if (((*(int *)(iVar12 + 0x14c) != 0) && (uVar29 == 0)) &&
         (iVar13 = FUN_0002bca4(*(undefined4 *)(iVar12 + 0x9c)), iVar13 == 0x800000)) {
        iVar13 = *(int *)(*(int *)(iVar12 + 0x14c) + 8);
        memcpy(__dest,*(void **)(iVar13 + 8),*(size_t *)(iVar13 + 4));
        __dest = (void *)((int)__dest + *(int *)(*(int *)(*(int *)(iVar12 + 0x14c) + 8) + 4));
      }
LAB_0007ced6:
      if (*(int *)(iVar12 + 0x20) << 0x16 < 0) {
        __dest = (void *)FUN_00078f40(param_1,__dest);
      }
      if (*(int *)(iVar12 + 0x20) << 8 < 0) {
        __dest = (void *)FUN_0007a784(param_1,__dest);
      }
    }
    iVar13 = *(int *)(param_1[2] + 0x438);
    if ((iVar13 != 0) && (*(uint *)(iVar13 + 4) <= (uint)((int)__ptr + (iVar27 - (int)__dest)))) {
      memcpy(__dest,*(void **)(iVar13 + 8),*(uint *)(iVar13 + 4));
      __dest = (void *)((int)__dest + *(int *)(*(int *)(param_1[2] + 0x438) + 4));
    }
    bVar10 = false;
    iVar27 = FUN_000238ee(param_1,__ptr,(int)__dest + (0x1e - (int)(__ptr + 0xf)),0,0,0,0);
    if (-1 < iVar27) goto LAB_0007da00;
    piVar19 = __errno_location();
    pcVar20 = strerror(*piVar19);
    FUN_000337a0(3,"Failed to send assoc resp: %s",pcVar20);
  }
  bVar10 = true;
LAB_0007da00:
  free(__ptr);
  if (iVar12 == 0) {
    return;
  }
  if (((!bVar10) || (uVar29 != 0)) && (-1 < (int)((uint)*(byte *)(iVar12 + 0x4e) << 0x19))) {
    return;
  }
  FUN_00079844(param_1,iVar12 + 8);
  *(byte *)(iVar12 + 0x4e) = *(byte *)(iVar12 + 0x4e) & 0xbf;
  return;
}
