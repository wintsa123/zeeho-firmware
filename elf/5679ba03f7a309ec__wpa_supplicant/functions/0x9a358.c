// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、handle_assoc、payload、FUN_0008b624、FUN_00020d64，使用字符串 "handle_assoc(reassoc=%d) - too short payload …"，并访问全局量 LAB_0009a4e4，根据条件分支处理。
// 名称：FUN_0009a358
// 地址：0x9a358
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009a358(int *param_1,ushort *param_2,uint param_3,int param_4)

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
  uint uVar26;
  ushort *puVar27;
  ushort *puVar28;
  int iVar29;
  undefined1 *puVar30;
  int iVar31;
  void **ppvVar32;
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
  int local_19c;
  undefined4 local_194;
  undefined4 local_188;
  int local_174;
  undefined4 local_16c;
  undefined4 local_164;
  int local_160;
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
  undefined1 local_a3;
  byte local_9e;
  byte local_9d;
  byte local_9b;
  undefined1 local_96;
  byte local_95;
  undefined1 local_8a;
  byte local_88;
  byte local_85;

  if (param_4 == 0) {
    uVar25 = 0x1c;
  }
  else {
    uVar25 = 0x22;
  }
  if (param_3 < uVar25) {
    FUN_000204c8(3,"handle_assoc(reassoc=%d) - too short payload (len=%lu)",param_4,param_3);
    return;
  }
  uVar24 = param_2[0xb];
  uVar6 = param_2[0xc];
  uVar25 = (uint)*(byte *)((int)param_2 + 0xd);
  uVar7 = param_2[0xd];
  uVar8 = *param_2;
  if (param_4 == 0) {
    puVar28 = param_2 + 0xe;
    pcVar20 = " retry";
    if ((uVar8 & 0x800) == 0) {
      pcVar20 = "";
    }
    iVar29 = param_3 - 0x1c;
    FUN_000204c8(2,
                 "association request: STA=%02x:%02x:%02x:%02x:%02x:%02x capab_info=0x%02x listen_interval=%d seq_ctrl=0x%x%s"
                 ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],uVar25,
                 (char)param_2[7],*(undefined1 *)((int)param_2 + 0xf),uVar6,uVar7,uVar24,pcVar20);
  }
  else {
    pcVar20 = " retry";
    if ((uVar8 & 0x800) == 0) {
      pcVar20 = "";
    }
    puVar28 = param_2 + 0x11;
    iVar29 = param_3 - 0x22;
    FUN_000204c8(2,
                 "reassociation request: STA=%02x:%02x:%02x:%02x:%02x:%02x capab_info=0x%02x listen_interval=%d current_ap=%02x:%02x:%02x:%02x:%02x:%02x seq_ctrl=0x%x%s"
                 ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],uVar25,
                 (char)param_2[7],*(undefined1 *)((int)param_2 + 0xf),uVar6,uVar7,(char)param_2[0xe]
                 ,*(undefined1 *)((int)param_2 + 0x1d),(char)param_2[0xf],
                 *(undefined1 *)((int)param_2 + 0x1f),(char)param_2[0x10],
                 *(undefined1 *)((int)param_2 + 0x21),uVar24,pcVar20);
  }
  puVar27 = param_2 + 5;
  iVar12 = FUN_0008b624(param_1,puVar27);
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
      FUN_00020d64(param_1,puVar27,1,2,
                   "Station tried to associate before authentication (aid=%d flags=0x%x)",uVar25,
                   uVar14);
      iStack_1ac = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iStack_1c4 = *(int *)puVar27;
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
      iVar29 = FUN_000916f2(param_1,&local_1c8,0x1a,0,0,0,0);
      if (iVar29 < 0) {
        piVar19 = __errno_location();
        pcVar20 = strerror(*piVar19);
        FUN_000204c8(3,"Failed to send deauth: %s",pcVar20);
        return;
      }
      return;
    }
    iVar13 = FUN_00098c4c(param_1,puVar27,param_2,param_3,&local_1c8);
    if (iVar13 == 0) {
      FUN_00020a34(param_1[0x14a],2,
                   "Ignore Association Request frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject"
                   ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((int)param_2 + 0xf));
    }
    else {
      if (iVar13 == 2) {
        return;
      }
      iVar12 = FUN_0008bfc4(param_1,puVar27);
      if (iVar12 == 0) {
        uVar26 = 0x11;
        FUN_00020d64(param_1,puVar27,1,2,"Failed to add STA");
        goto LAB_0009a4e4;
      }
      iVar13 = FUN_000981ca(param_1,iVar12,iVar13,&local_1c8);
      if (iVar13 == 0) {
        FUN_00020d64(param_1,iVar12 + 8,1,1,"Skip authentication for DMG/IEEE 802.11ad");
        *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 1;
        FUN_000a9e44(*(undefined4 *)(iVar12 + 0x9c),0);
        *(undefined2 *)(iVar12 + 0x50) = 0;
        goto LAB_0009a522;
      }
    }
    goto LAB_0009a488;
  }
LAB_0009a522:
  if ((((uVar8 & 0x800) != 0) && (*(ushort *)(iVar12 + 0x134) != 0xffff)) &&
     (uVar24 == *(ushort *)(iVar12 + 0x134))) {
    if (param_4 == 0) {
      cVar21 = '\0';
    }
    else {
      cVar21 = '\x02';
    }
    if (*(char *)(iVar12 + 0x136) == cVar21) {
      FUN_00020d64(param_1,iVar12 + 8,1,1,"Drop repeated association frame seq_ctrl=0x%x",uVar24);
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
  if (param_1[0x15a] != 0) goto LAB_0009a8c8;
  bVar10 = false;
  if (*(ushort *)(param_1[2] + 0x2a6) < uVar7) {
    uVar26 = 0x33;
    FUN_00020d64(param_1,puVar27,1,1,"Too large Listen Interval (%d)",uVar7);
    goto LAB_0009a662;
  }
  *(ushort *)(iVar12 + 0x24) = uVar6;
  iVar13 = FUN_000c3126(puVar28,iVar29,&local_1c8,1);
  if (iVar13 == -1) {
    FUN_00020d64(param_1,iVar12 + 8,1,2,"Station sent an invalid association request");
    goto LAB_0009a8c8;
  }
  uVar26 = (uint)local_b4;
  if (local_1c8 == (void *)0x0) {
LAB_0009a488:
    uVar26 = 1;
LAB_0009a4e4:
    bVar10 = false;
  }
  else {
    iVar13 = param_1[2];
    if ((uVar26 != *(uint *)(iVar13 + 0x100)) ||
       (iVar15 = memcmp(local_1c8,(void *)(iVar13 + 0xe0),uVar26), iVar15 != 0)) {
      uVar14 = FUN_0001fc60(local_1c8,uVar26);
      FUN_00020d64(param_1,iVar12 + 8,1,2,"Station tried to associate with unknown SSID \'%s\'",
                   uVar14);
      goto LAB_0009a488;
    }
    *(undefined1 *)(iVar12 + 0x4c) = 0;
    *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 0xfffffdff;
    if ((iStack_1a4 != 0) && (*(int *)(iVar13 + 0x294) != 0)) {
      iVar13 = FUN_00097982(param_1,iStack_1a4,local_ad);
      if (iVar13 != 0) {
        *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x200;
        *(undefined1 *)(iVar12 + 0x4c) = *(undefined1 *)(iStack_1a4 + 6);
        goto LAB_0009a960;
      }
      uVar14 = 8;
      pcVar20 = "invalid WMM element in association request";
LAB_0009a94a:
      FUN_00020d64(param_1,iVar12 + 8,uVar14,1,pcVar20);
      goto LAB_0009a488;
    }
LAB_0009a960:
    uVar26 = (uint)local_9d;
    if (uVar26 < 5) {
      if (uVar26 != 0) goto LAB_0009a97c;
    }
    else {
      if ((int)((uint)local_148[4] << 0x1f) < 0) {
        *(byte *)(iVar12 + 0x4e) = *(byte *)(iVar12 + 0x4e) | 1;
      }
LAB_0009a97c:
      *(byte *)(iVar12 + 0x4e) =
           *(byte *)(iVar12 + 0x4e) & 0xdf | (byte)(((*local_148 & 7) >> 2) << 5);
      free(*(void **)(iVar12 + 0x144));
      pbVar16 = malloc(uVar26 + 1);
      *(byte **)(iVar12 + 0x144) = pbVar16;
      if (pbVar16 != (byte *)0x0) {
        *pbVar16 = local_9d;
        memcpy(pbVar16 + 1,local_148,uVar26);
      }
    }
    if ((*(int **)(*param_1 + 0x464) == (int *)0x0) || (**(int **)(*param_1 + 0x464) != 3)) {
      if (iStack_1c4 == 0) {
        pcVar20 = "No supported rates element in AssocReq";
        uVar14 = 1;
        goto LAB_0009a94a;
      }
      uVar26 = (uint)local_b3;
      uVar25 = (uint)local_b1;
      if (0x20 < uVar26 + uVar25) {
        FUN_00020d64(param_1,iVar12 + 8,1,1,"Invalid supported rates element length %d+%d",uVar26,
                     uVar25);
        goto LAB_0009a488;
      }
      uVar14 = FUN_0001fcca(iVar12 + 0x28,0x20,iStack_1c4,uVar26,uStack_1b4,uVar25);
      *(undefined4 *)(iVar12 + 0x48) = uVar14;
    }
    *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 0xff7fffff;
    if (*(int *)(param_1[2] + 0x5e8) != 0) {
      if (local_d4 == 0) {
LAB_0009aa26:
        if (-1 < *(int *)(param_1[2] + 0x5e8) << 0x1e) {
          uVar26 = 0xc;
          FUN_00020d64(param_1,iVar12 + 8,1,2,
                       "Non-Multi-AP STA tries to associate with backhaul-only BSS",uVar25);
          goto LAB_0009a4e4;
        }
        goto LAB_0009aa9e;
      }
      iVar13 = FUN_000c45b4(local_d4 + 4,local_85 - 4,6);
      if ((iVar13 != 0) && (*(char *)(iVar13 + 1) == '\x01')) {
        uVar26 = (uint)*(byte *)(iVar13 + 2);
        if (uVar26 != 0) {
          if (uVar26 != 0x80) {
            uVar25 = uVar26;
            FUN_00020d64(param_1,iVar12 + 8,1,2,"Multi-AP IE with unexpected value 0x%02x",uVar26);
            if (-1 < (int)(uVar26 << 0x18)) goto LAB_0009aa26;
          }
          if (-1 < *(int *)(param_1[2] + 0x5e8) << 0x1f) {
            FUN_00020d64(param_1,iVar12 + 8,1,1,
                         "Backhaul STA tries to associate with fronthaul-only BSS",uVar25);
          }
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x800000;
          goto LAB_0009aa9e;
        }
        goto LAB_0009aa26;
      }
      FUN_00020d64(param_1,iVar12 + 8,1,2,"Multi-AP IE has missing or invalid Multi-AP subelement");
LAB_0009aaec:
      uVar26 = 0x28;
      goto LAB_0009a4e4;
    }
LAB_0009aa9e:
    uVar26 = FUN_0009492c(param_1,iVar12,local_188);
    if (uVar26 != 0) goto LAB_0009a4e4;
    iVar13 = param_1[1];
    bVar10 = false;
    if (((*(int *)(iVar13 + 0x120) != 0) && (*(int *)(iVar13 + 300) != 0)) &&
       (-1 < *(int *)(iVar12 + 0x20) << 0x14)) {
      uVar26 = 0x1b;
      FUN_00020d64(param_1,iVar12 + 8,1,2,
                   "Station does not support mandatory HT PHY - reject association",uVar25);
      goto LAB_0009a662;
    }
    if ((*(int *)(iVar13 + 0x138) != 0) &&
       ((uVar26 = FUN_00094d32(param_1,iVar12,local_174), uVar26 != 0 ||
        (uVar26 = FUN_00094ecc(param_1,iVar12,local_16c), uVar26 != 0)))) goto LAB_0009a4e4;
    if ((*(int *)(param_1[1] + 0x138) != 0) &&
       ((*(int *)(param_1[1] + 0x13c) != 0 && (-1 < *(int *)(iVar12 + 0x20) << 0xd)))) {
      uVar26 = 0x68;
      FUN_00020d64(param_1,iVar12 + 8,1,2,
                   "Station does not support mandatory VHT PHY - reject association");
      goto LAB_0009a662;
    }
    if (((*(int *)(param_1[2] + 0x594) != 0) && (local_174 == 0)) &&
       (uVar26 = FUN_00094e16(param_1,iVar12,local_164,local_a3), uVar26 != 0)) goto LAB_0009a4e4;
    if (local_160 == 0) {
      FUN_00020f40(*(undefined4 *)(iVar12 + 0xf8));
      *(undefined4 *)(iVar12 + 0xf8) = 0;
      uVar14 = 0;
    }
    else {
      FUN_00020f40(*(undefined4 *)(iVar12 + 0xf8));
      iVar13 = FUN_000c38be(puVar28,iVar29,0x506f9a09);
      *(int *)(iVar12 + 0xf8) = iVar13;
      uVar14 = 0;
      if (iVar13 != 0) {
        uVar14 = FUN_0005a5a0();
      }
    }
    iVar13 = param_1[2];
    uVar25 = *(uint *)(iVar13 + 0x178);
    if (((int)(uVar25 << 0x1e) < 0) && (iStack_1ac != 0)) {
      uVar26 = (uint)local_af;
      iVar15 = iStack_1ac;
    }
    else if ((uVar25 & 1) == 0) {
      uVar26 = 0;
      iVar15 = 0;
    }
    else {
      iVar15 = local_1b0;
      if (local_1b0 == 0) {
        uVar26 = 0;
      }
      else {
        uVar26 = (uint)local_b0;
      }
    }
    *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 0xfffecfff;
    if (*(int *)(iVar13 + 0x2b0) == 0) {
      if ((uVar25 == 0) || (iVar15 != 0)) goto LAB_0009ac76;
      FUN_00020d64(param_1,iVar12 + 8,1,2,"No WPA/RSN IE in association request");
      goto LAB_0009acd2;
    }
    if (local_19c != 0) {
      FUN_000204c8(2,"STA included WPS IE in (Re)Association Request - assume WPS is used");
      iVar13 = FUN_00098ce4(param_1,iVar12,param_4);
      if (iVar13 == 0) {
        *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x1000;
        FUN_00020f40(*(undefined4 *)(iVar12 + 0xf4));
        iVar13 = FUN_000c38be(puVar28,iVar29,0x50f204);
        *(int *)(iVar12 + 0xf4) = iVar13;
        if ((iVar13 != 0) && (iVar13 = FUN_00073f26(), iVar13 != 0)) {
          FUN_000204c8(2,"WPS: STA supports WPS 2.0");
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x10000;
        }
        uVar26 = 0;
        iVar15 = 0;
        goto LAB_0009ac76;
      }
LAB_0009abda:
      uVar26 = 0x1e;
      goto LAB_0009a662;
    }
    if (iVar15 == 0) {
      FUN_000204c8(2,"STA did not include WPA/RSN IE in (Re)Association Request - possible WPS use")
      ;
      *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x2000;
    }
LAB_0009ac76:
    if ((*(int *)(param_1[2] + 0x178) == 0) || (iVar15 == 0)) {
      if (*(int *)(param_1[2] + 0x4c0) != 0) {
        if (local_13c == 0) {
          FUN_00020d64(param_1,iVar12 + 8,1,2,"No HS 2.0 OSEN element in association request");
        }
        else {
          FUN_000204c8(2,"HS 2.0: OSEN association");
          if (*(int *)(iVar12 + 0x9c) == 0) {
            uVar14 = FUN_000a789c(param_1[0x153],iVar12 + 8);
            *(undefined4 *)(iVar12 + 0x9c) = uVar14;
          }
          if (*(int *)(iVar12 + 0x9c) == 0) goto LAB_0009acac;
          iVar13 = FUN_000aab64(param_1[0x153],*(int *)(iVar12 + 0x9c),local_13c + -2,local_9b + 2);
          if (-1 < iVar13) goto LAB_0009afb0;
        }
LAB_0009acd2:
        bVar10 = false;
        uVar26 = 0x28;
        goto LAB_0009a662;
      }
      FUN_000a78e8(*(undefined4 *)(iVar12 + 0x9c));
LAB_0009afb0:
      iVar13 = iVar12 + 8;
      FUN_00061490(param_1[0x19b],iVar13,puVar28,iVar29);
      FUN_00020f40(*(undefined4 *)(iVar12 + 0xfc));
      if ((local_14c == 0) || (local_9e < 5)) {
        *(undefined4 *)(iVar12 + 0xfc) = 0;
      }
      else {
        uVar14 = FUN_00020fe8(local_14c + 4,local_9e - 4);
        *(undefined4 *)(iVar12 + 0xfc) = uVar14;
        bVar23 = *(byte *)(local_14c + 4) >> 4;
        if (((bVar23 != 0) && (iVar15 = FUN_000aabca(*(undefined4 *)(iVar12 + 0x9c)), iVar15 == 0))
           && (*(int *)(param_1[2] + 0x184) != 0)) {
          uVar26 = 0x1f;
          FUN_000204c8(2,
                       "HS 2.0: PMF not negotiated by release %d station %02x:%02x:%02x:%02x:%02x:%02x"
                       ,bVar23 + 1,*(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                       *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                       *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd));
          bVar10 = false;
          goto LAB_0009a662;
        }
      }
      FUN_00020f40(*(undefined4 *)(iVar12 + 0x100));
      uVar14 = 0;
      if (local_e0 != 0) {
        uVar14 = FUN_00020fe8(local_e0 + 4,local_88 - 4);
      }
      *(undefined4 *)(iVar12 + 0x100) = uVar14;
      FUN_0008ff94(iVar12,local_128,local_96);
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
      iVar29 = FUN_000c45b4(puVar28,iVar29,0xf4);
      iVar15 = FUN_0009a2f4(param_1,iVar12);
      bVar10 = iVar29 == 0;
      if (iVar15 < 0) {
        FUN_00020d64(param_1,puVar27,1,2,"No room for more AIDs");
      }
      else {
        iVar29 = *param_1;
        *(ushort *)(iVar12 + 0x26) = uVar7;
        if ((*(int **)(iVar29 + 0x464) != (int *)0x0) && (**(int **)(iVar29 + 0x464) == 1)) {
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x80000000;
        }
        pbVar16 = (byte *)(iVar12 + 0x28);
        do {
          if (*(int *)(iVar12 + 0x48) <= (int)(pbVar16 + (-0x28 - iVar12))) goto LAB_0009b136;
          bVar23 = *pbVar16;
          pbVar16 = pbVar16 + 1;
        } while ((bVar23 & 0x7f) < 0x17);
        *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 0x7fffffff;
LAB_0009b136:
        if ((*(int *)(iVar12 + 0x20) < 0) && (-1 < (int)((uint)*(byte *)(iVar12 + 0x4d) << 0x1f))) {
          *(byte *)(iVar12 + 0x4d) = *(byte *)(iVar12 + 0x4d) | 1;
          iVar15 = *(int *)(iVar29 + 0x47c) + 1;
          *(int *)(iVar29 + 0x47c) = iVar15;
          if (iVar15 == 1) {
            FUN_000931fe();
          }
        }
        if ((-1 < (int)((uint)*(ushort *)(iVar12 + 0x24) << 0x15)) &&
           (-1 < (int)((uint)*(byte *)(iVar12 + 0x4d) << 0x1e))) {
          iVar29 = *param_1;
          *(byte *)(iVar12 + 0x4d) = *(byte *)(iVar12 + 0x4d) | 2;
          iVar15 = *(int *)(iVar29 + 0x480) + 1;
          *(int *)(iVar29 + 0x480) = iVar15;
          if ((*(int **)(iVar29 + 0x464) != (int *)0x0) &&
             ((**(int **)(iVar29 + 0x464) == 1 && (iVar15 == 1)))) {
            FUN_000931fe();
          }
        }
        if ((int)((uint)*(ushort *)(iVar12 + 0x24) << 0x1a) < 0) {
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x80;
        }
        else {
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 0xffffff7f;
          if (-1 < (int)((uint)*(byte *)(iVar12 + 0x4d) << 0x1d)) {
            iVar29 = *param_1;
            *(byte *)(iVar12 + 0x4d) = *(byte *)(iVar12 + 0x4d) | 4;
            iVar15 = *(int *)(iVar29 + 0x484) + 1;
            *(int *)(iVar29 + 0x484) = iVar15;
            if (((*(int **)(iVar29 + 0x464) != (int *)0x0) && (**(int **)(iVar29 + 0x464) == 1)) &&
               (iVar15 == 1)) {
              FUN_000931fe();
            }
          }
        }
        FUN_00094a9c(param_1,iVar12);
        FUN_00020d64(param_1,iVar13,1,1,"association OK (aid %d)",*(undefined2 *)(iVar12 + 0x1c));
        uVar25 = *(uint *)(iVar12 + 0x20);
        *(uint *)(iVar12 + 0x20) = uVar25 | 0x8000;
        if (((int)(uVar25 << 0x15) < 0) && (*(int *)(iVar12 + 0xdc) != 0)) {
          pcVar20 = "re";
          if (param_4 == 0) {
            pcVar20 = "";
          }
          FUN_000204c8(2,"Allowing %sassociation after timed out SA Query procedure",pcVar20);
        }
        bVar23 = *(byte *)(iVar12 + 0x4e);
        *(undefined4 *)(iVar12 + 0x54) = 0;
        uVar22 = *(undefined1 *)(iVar12 + 9);
        *(byte *)(iVar12 + 0x4e) = bVar23 & 0x7f;
        uVar1 = *(undefined1 *)(iVar12 + 8);
        uVar2 = *(undefined1 *)(iVar12 + 10);
        uVar25 = *(uint *)(iVar12 + 0x20);
        uVar3 = *(undefined1 *)(iVar12 + 0xb);
        uVar4 = *(undefined1 *)(iVar12 + 0xc);
        bVar9 = *(byte *)(iVar12 + 0x4f);
        uVar5 = *(undefined1 *)(iVar12 + 0xd);
        uVar11 = *(undefined2 *)(iVar12 + 0x50);
        uVar14 = FUN_000a891a(*(undefined4 *)(iVar12 + 0x9c));
        uVar17 = FUN_000a8934(*(undefined4 *)(iVar12 + 0x9c));
        FUN_000204c8(2,
                     "Add associated STA %02x:%02x:%02x:%02x:%02x:%02x (added_unassoc=%d auth_alg=%u ft_over_ds=%u reassoc=%d authorized=%d ft_tk=%d fils_tk=%d)"
                     ,uVar1,uVar22,uVar2,uVar3,uVar4,uVar5,(bVar23 & 0x7f) >> 6,uVar11,
                     (bVar9 & 0xf) >> 3,param_4,(uVar25 & 0x3f) >> 5,uVar14,uVar17);
        if (((int)((uint)*(byte *)(iVar12 + 0x4e) << 0x19) < 0) ||
           ((*(int *)(iVar12 + 0x20) << 0x1a < 0 &&
            ((((param_4 == 0 || (-1 < (int)((uint)*(byte *)(iVar12 + 0x4f) << 0x1c))) ||
              (*(short *)(iVar12 + 0x50) != 2)) &&
             ((iVar29 = FUN_000a891a(*(undefined4 *)(iVar12 + 0x9c)), iVar29 != 0 ||
              (iVar29 = FUN_000a8934(*(undefined4 *)(iVar12 + 0x9c)), iVar29 != 0)))))))) {
          iVar29 = 1;
        }
        else {
          FUN_00098114(param_1,iVar13);
          FUN_000a9e44(*(undefined4 *)(iVar12 + 0x9c),8);
          *(byte *)(iVar12 + 0x4f) = *(byte *)(iVar12 + 0x4f) & 0xf7;
          iVar29 = 0;
        }
        if (*(int *)(iVar12 + 0x20) << 0x14 < 0) {
          FUN_00094bec(param_1,*(undefined4 *)(iVar12 + 0xbc),auStack_1e4);
        }
        if (*(int *)(iVar12 + 0x20) << 0xd < 0) {
          FUN_00094ee8(param_1,*(undefined4 *)(iVar12 + 0xc0),auStack_1f0);
        }
        uVar25 = *(uint *)(iVar12 + 0x20);
        puVar30 = (undefined1 *)0x0;
        if ((uVar25 & 0x800) != 0) {
          puVar30 = auStack_1e4;
        }
        puVar18 = (undefined1 *)0x0;
        if ((uVar25 & 0x40000) != 0) {
          puVar18 = auStack_1f0;
        }
        if ((uVar25 & 0x1000000) == 0) {
          uVar14 = 0;
          ppvVar32 = (void **)0x0;
        }
        else {
          uVar14 = *(undefined4 *)(iVar12 + 0xd0);
          ppvVar32 = &local_1c8;
        }
        iVar15 = FUN_00091220(param_1,iVar13,*(undefined2 *)(iVar12 + 0x1c),
                              *(undefined2 *)(iVar12 + 0x24),iVar12 + 0x28,
                              *(undefined4 *)(iVar12 + 0x48),*(undefined2 *)(iVar12 + 0x26),puVar30,
                              puVar18,ppvVar32,uVar14,*(undefined4 *)(iVar12 + 0xd4),uVar25 | 2,
                              *(undefined1 *)(iVar12 + 0x4c),*(undefined1 *)(iVar12 + 200),
                              *(int *)(iVar12 + 0xf8) != 0,iVar29);
        if (iVar15 == 0) {
          *(byte *)(iVar12 + 0x4e) = *(byte *)(iVar12 + 0x4e) & 0xbf;
          uVar26 = 0;
          goto LAB_0009a662;
        }
        if (iVar29 == 0) {
          pcVar20 = "add";
        }
        else {
          pcVar20 = "set";
        }
        FUN_00020d64(param_1,iVar13,1,3,"Could not %s STA to kernel driver",pcVar20);
        if ((int)((uint)*(byte *)(iVar12 + 0x4e) << 0x19) < 0) {
          FUN_00098114(param_1,iVar13);
          *(byte *)(iVar12 + 0x4e) = *(byte *)(iVar12 + 0x4e) & 0xbf;
        }
      }
      uVar26 = 0x11;
    }
    else {
      if (*(int *)(iVar12 + 0x9c) == 0) {
        uVar14 = FUN_000a789c(param_1[0x153],iVar12 + 8,uVar14);
        *(undefined4 *)(iVar12 + 0x9c) = uVar14;
      }
      if (*(int *)(iVar12 + 0x9c) == 0) {
LAB_0009acac:
        FUN_000204c8(4,"Failed to initialize WPA state machine");
        goto LAB_0009a8c8;
      }
      FUN_000a9fc8(*(int *)(iVar12 + 0x9c),*(undefined2 *)(iVar12 + 0x50));
      if (local_1a8 == 0) {
        iVar13 = 0;
        iVar31 = 0;
      }
      else {
        iVar13 = local_1a8 + -2;
        iVar31 = local_ae + 2;
      }
      uVar25 = FUN_000aa542(param_1[0x153],*(undefined4 *)(iVar12 + 0x9c),
                            *(undefined4 *)(*param_1 + 0x474),iVar15 + -2,uVar26 + 2,iVar13,iVar31,
                            local_194,local_a9,local_e8,local_8a);
      if (0xc < uVar25) goto LAB_0009aaec;
      uVar26 = (uint)(byte)(&DAT_00135e7e)[uVar25];
      if (uVar26 != 0) goto LAB_0009a4e4;
      iVar13 = FUN_00098ce4(param_1,iVar12,param_4);
      if (iVar13 != 0) goto LAB_0009abda;
      iVar13 = FUN_000aabca(*(undefined4 *)(iVar12 + 0x9c));
      if (iVar13 == 0) {
        uVar25 = *(uint *)(iVar12 + 0x20) & 0xfffffbff;
      }
      else {
        uVar25 = *(uint *)(iVar12 + 0x20) | 0x400;
      }
      *(uint *)(iVar12 + 0x20) = uVar25;
      iVar13 = FUN_000a8dcc(*(undefined4 *)(iVar12 + 0x9c));
      if (((iVar13 != 0) && (piVar19 = *(int **)(iVar12 + 0x124), piVar19 != (int *)0x0)) &&
         (*piVar19 == 3)) {
        FUN_000a8ac8(*(undefined4 *)(iVar12 + 0x9c),(int)piVar19 + 0x26);
      }
      iVar13 = FUN_000a8dcc(*(undefined4 *)(iVar12 + 0x9c));
      if ((iVar13 == 0) || (*(short *)(iVar12 + 0x50) != 0)) {
        iVar13 = FUN_000a8dcc(*(undefined4 *)(iVar12 + 0x9c));
        if (((iVar13 == 0) || (*(short *)(iVar12 + 0x50) == 3)) ||
           ((*(short *)(iVar12 + 0x50) == 2 &&
            (iVar13 = FUN_000a9f78(*(undefined4 *)(iVar12 + 0x9c)), iVar13 != 0))))
        goto LAB_0009adde;
        uVar26 = 0xd;
        FUN_000204c8(2,
                     "SAE: %02x:%02x:%02x:%02x:%02x:%02x tried to use SAE AKM after non-SAE auth_alg %u"
                     ,*(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                     *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                     *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd),
                     *(undefined2 *)(iVar12 + 0x50));
      }
      else {
        iVar13 = FUN_000a8964(*(undefined4 *)(iVar12 + 0x9c));
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0x60) != 0x400)) {
          uVar26 = 0x35;
          FUN_000204c8(2,"SAE: No PMKSA cache entry found for %02x:%02x:%02x:%02x:%02x:%02x",
                       *(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                       *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                       *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd));
        }
        else {
          FUN_000204c8(2,"SAE: %02x:%02x:%02x:%02x:%02x:%02x using PMKSA caching",
                       *(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                       *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                       *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd));
LAB_0009adde:
          if ((((*(int *)(param_1[2] + 0x574) == 2) && (*(short *)(iVar12 + 0x50) == 3)) &&
              (*(int *)(iVar12 + 0x124) != 0)) &&
             ((-1 < (int)((uint)*(byte *)(*(int *)(iVar12 + 0x124) + 0x4a) << 0x1f) &&
              (iVar13 = FUN_000c49d0(local_1a8,local_ae,5), iVar13 != 0)))) {
            FUN_000204c8(3,
                         "SAE: %02x:%02x:%02x:%02x:%02x:%02x indicates support for SAE H2E, but did not use it"
                         ,*(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                         *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                         *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd));
LAB_0009a8c8:
            bVar10 = false;
            uVar26 = 1;
          }
          else {
            FUN_00034ac0(*(undefined4 *)(iVar12 + 0x14c));
            iVar13 = param_1[2];
            *(undefined4 *)(iVar12 + 0x14c) = 0;
            if (((*(int *)(iVar13 + 0x180) << 8 < 0) && (*(int *)(iVar13 + 0x5c8) != 0)) &&
               ((*(int *)(iVar12 + 0x9c) != 0 &&
                ((iVar13 = FUN_000a8904(), iVar13 == 0x800000 && (local_e8 != 0)))))) {
              iVar13 = FUN_00034ae4(*(undefined4 *)(*(int *)(param_1[2] + 0x5c8) + 8),
                                    *(undefined4 *)(*(int *)(param_1[2] + 0x5c8) + 4));
              *(int *)(iVar12 + 0x14c) = iVar13;
              if (iVar13 != 0) {
                iVar13 = FUN_00034a64(iVar13,local_e8,local_8a);
                if (iVar13 < 0) {
                  FUN_00034ac0(*(undefined4 *)(iVar12 + 0x14c));
                  *(undefined4 *)(iVar12 + 0x14c) = 0;
                  goto LAB_0009a8c8;
                }
                goto LAB_0009af3e;
              }
              FUN_000204c8(2,"DPP: Could not initialize PFS");
            }
            else {
LAB_0009af3e:
              uVar14 = 0;
              if (*(int *)(iVar12 + 0x14c) != 0) {
                uVar14 = *(undefined4 *)(*(int *)(iVar12 + 0x14c) + 0xc);
              }
              FUN_000a9fce(*(undefined4 *)(iVar12 + 0x9c),uVar14);
            }
            if (((*(uint *)(iVar12 + 0x20) & 0x40800) == 0) ||
               (iVar13 = FUN_000a88f2(*(undefined4 *)(iVar12 + 0x9c)), iVar13 != 8))
            goto LAB_0009afb0;
            uVar26 = 0x2e;
            FUN_00020d64(param_1,iVar12 + 8,1,2,"Station tried to use TKIP with HT association");
          }
        }
      }
    }
  }
LAB_0009a662:
  if ((iVar12 == 0) || (*(int *)(iVar12 + 0x14c) == 0)) {
    iVar29 = 0x428;
  }
  else {
    iVar29 = *(int *)(*(int *)(*(int *)(iVar12 + 0x14c) + 4) + 0x10) + 0x42d;
  }
  __ptr = (undefined2 *)FUN_000252ba(iVar29);
  if (__ptr != (undefined2 *)0x0) {
    if (param_4 == 0) {
      uVar11 = 0x10;
    }
    else {
      uVar11 = 0x30;
    }
    *__ptr = uVar11;
    *(undefined4 *)(__ptr + 2) = *(undefined4 *)puVar27;
    __ptr[4] = param_2[7];
    *(undefined4 *)(__ptr + 5) = *(undefined4 *)((int)param_1 + 0x11);
    __ptr[7] = *(undefined2 *)((int)param_1 + 0x15);
    *(undefined4 *)(__ptr + 8) = *(undefined4 *)((int)param_1 + 0x11);
    __ptr[10] = *(undefined2 *)((int)param_1 + 0x15);
    uVar11 = FUN_00098fd2(param_1);
    __ptr[0xd] = (short)uVar26;
    __ptr[0xc] = uVar11;
    if (iVar12 == 0) {
      uVar24 = 0xc000;
    }
    else {
      uVar24 = *(ushort *)(iVar12 + 0x1c) | 0xc000;
    }
    __ptr[0xe] = uVar24;
    uVar14 = FUN_00098d64(param_1,__ptr + 0xf);
    iVar13 = FUN_00098e70(param_1,uVar14);
    uVar14 = FUN_00098f94(param_1,iVar13,(int)__ptr + (iVar29 - iVar13));
    if ((iVar12 != 0) && (uVar26 == 0x1e)) {
      uVar14 = FUN_0008f724(param_1,iVar12);
    }
    uVar14 = FUN_00094404(param_1,uVar14);
    uVar14 = FUN_000944e2(param_1,uVar14);
    if (((*(int *)(param_1[1] + 0x138) != 0) && (*(char *)(param_1[2] + 0x3f5) == '\0')) &&
       (iVar13 = FUN_000c47ec(*(undefined1 *)(param_1[1] + 0x18)), iVar13 == 0)) {
      if (iVar12 == 0) {
        uVar25 = 0;
      }
      else {
        uVar25 = 0;
        if (*(int *)(param_1[2] + 0x598) != 0) {
          uVar25 = 0;
          if ((*(uint **)(iVar12 + 0xc0) != (uint *)0x0) &&
             (uVar25 = (**(uint **)(iVar12 + 0xc0) & 0xffff) >> 0xd,
             (*(uint *)(*(int *)(*param_1 + 0xc) + 0x134) & 0xffff) >> 0xd < uVar25)) {
            uVar25 = 0;
          }
        }
      }
      uVar14 = FUN_00094c30(param_1,uVar14,uVar25);
      uVar14 = FUN_00094cca(param_1,uVar14);
    }
    uVar14 = FUN_0008fa78(param_1,uVar14);
    __dest = (void *)FUN_0008ff42(param_1,uVar14);
    if ((iVar12 != 0) && ((int)((uint)*(byte *)(iVar12 + 0x4e) << 0x1f) < 0)) {
      __dest = (void *)FUN_0008fc78(param_1,__dest);
    }
    if (!bVar10) {
      __dest = (void *)FUN_0008ffc8(param_1,__dest,(int)__ptr + (iVar29 - (int)__dest));
    }
    if (*(int *)(param_1[2] + 0x180) << 8 < 0) {
      if (iVar12 != 0) {
        if (((*(int *)(iVar12 + 0x14c) != 0) && (uVar26 == 0)) &&
           (iVar13 = FUN_000a8904(*(undefined4 *)(iVar12 + 0x9c)), iVar13 == 0x800000)) {
          iVar13 = *(int *)(*(int *)(iVar12 + 0x14c) + 8);
          memcpy(__dest,*(void **)(iVar13 + 8),*(size_t *)(iVar13 + 4));
          __dest = (void *)((int)__dest + *(int *)(*(int *)(*(int *)(iVar12 + 0x14c) + 8) + 4));
        }
        goto LAB_0009a7f2;
      }
    }
    else if (iVar12 != 0) {
LAB_0009a7f2:
      if ((*(int *)(param_1[2] + 0x594) != 0) && (*(int *)(iVar12 + 0x20) << 10 < 0)) {
        __dest = (void *)FUN_00094e7a(param_1,__dest);
      }
      if (*(int *)(iVar12 + 0x20) << 0x16 < 0) {
        __dest = (void *)FUN_00097810(param_1,__dest);
      }
      if (((*(int *)(iVar12 + 0x20) << 0x13 < 0) ||
          ((*(int *)(iVar12 + 0x20) << 0x12 < 0 && (*(int *)(param_1[2] + 0x178) != 0)))) &&
         (iVar13 = FUN_00073fcc(), iVar13 != 0)) {
        memcpy(__dest,*(void **)(iVar13 + 8),*(size_t *)(iVar13 + 4));
        __dest = (void *)((int)__dest + *(int *)(iVar13 + 4));
        FUN_00020f40(iVar13);
      }
      if (*(int *)(iVar12 + 0x20) << 8 < 0) {
        __dest = (void *)FUN_00098d36(param_1,__dest);
      }
      if (((*(int *)(iVar12 + 0xf8) != 0) && (param_1[0x19b] != 0)) &&
         (iVar13 = FUN_00061588(), iVar13 != 0)) {
        memcpy(__dest,*(void **)(iVar13 + 8),*(size_t *)(iVar13 + 4));
        __dest = (void *)((int)__dest + *(int *)(iVar13 + 4));
        FUN_00020f40(iVar13);
      }
    }
    iVar13 = *(int *)(param_1[2] + 0x560);
    if ((iVar13 != 0) && (*(uint *)(iVar13 + 4) <= (uint)((int)__ptr + (iVar29 - (int)__dest)))) {
      memcpy(__dest,*(void **)(iVar13 + 8),*(uint *)(iVar13 + 4));
      __dest = (void *)((int)__dest + *(int *)(*(int *)(param_1[2] + 0x560) + 4));
    }
    bVar10 = false;
    iVar29 = FUN_000916f2(param_1,__ptr,(int)__dest + (0x1e - (int)(__ptr + 0xf)),0,0,0,0);
    if (-1 < iVar29) goto LAB_0009b4a4;
    piVar19 = __errno_location();
    pcVar20 = strerror(*piVar19);
    FUN_000204c8(3,"Failed to send assoc resp: %s",pcVar20);
  }
  bVar10 = true;
LAB_0009b4a4:
  free(__ptr);
  if ((iVar12 != 0) &&
     (((bVar10 && (uVar26 == 0)) || ((int)((uint)*(byte *)(iVar12 + 0x4e) << 0x19) < 0)))) {
    FUN_00098114(param_1,iVar12 + 8);
    *(byte *)(iVar12 + 0x4e) = *(byte *)(iVar12 + 0x4e) & 0xbf;
  }
  return;
}
