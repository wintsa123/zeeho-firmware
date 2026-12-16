// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000310a8、memcpy、FUN_000326da、FUN_0003cd9c、FUN_0003dc60，使用字符串 "SetRData: Malformed NAPTR rdlength %d, rr->re…"，并访问全局量 LAB_00032ace，按多分支选择处理路径。
// 名称：FUN_00032794
// 地址：0x32794
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

bool FUN_00032794(int param_1,uint *param_2,uint *param_3,int param_4,ushort param_5)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  bool bVar5;
  uint *puVar6;
  void *pvVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  size_t sVar11;
  byte *pbVar12;
  char *pcVar13;
  uint uVar14;
  uint *puVar15;
  void *pvVar16;
  ushort *puVar17;
  uint uVar18;
  ushort *puVar19;
  byte *pbVar20;
  uint local_128 [64];
  undefined1 auStack_28 [4];

  uVar14 = (uint)*(ushort *)(param_4 + 6);
  uVar18 = (uint)param_5;
  uVar1 = (undefined1)param_1;
  if (uVar14 < 0x33) {
    if (uVar14 == 0) {
switchD_000327ba_caseD_a:
      *(ushort *)(param_4 + 0x10) = param_5;
LAB_00032ace:
      pvVar7 = (void *)(param_4 + 0x74);
      puVar6 = param_2;
      uVar14 = uVar18;
      goto LAB_00032c3c;
    }
    switch(uVar14) {
    case 1:
      if (uVar18 != 4) break;
      *(byte *)(param_4 + 0x74) = (byte)*param_2;
      *(byte *)(param_4 + 0x75) = *(byte *)((int)param_2 + 1);
      *(byte *)(param_4 + 0x76) = *(byte *)((int)param_2 + 2);
      *(byte *)(param_4 + 0x77) = *(byte *)((int)param_2 + 3);
      goto LAB_0003286e;
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 0xc:
    case 0x17:
    case 0x27:
      pvVar7 = (void *)(param_4 + 0x74);
      if (param_1 == 0) {
        sVar11 = FUN_000310a8(param_2,param_2 + 0x40);
        if (sVar11 < 0x101) {
          memcpy(pvVar7,param_2,sVar11);
        }
        else {
          *(undefined1 *)(param_4 + 0x74) = 0;
        }
        param_4 = param_4 + 0x174;
LAB_000328a2:
        iVar10 = FUN_000310a8(pvVar7,param_4);
        param_2 = (uint *)(iVar10 + (int)param_2);
        goto LAB_000328aa;
      }
LAB_0003287c:
      param_2 = (uint *)FUN_000326da(param_1,param_2,param_3,pvVar7);
LAB_000328aa:
      return param_2 == param_3;
    case 6:
      pvVar7 = (void *)(param_4 + 0x74);
      if (param_1 == 0) {
        sVar11 = FUN_000310a8(param_2,param_2 + 0x40);
        if (sVar11 < 0x101) {
          memcpy(pvVar7,param_2,sVar11);
        }
        else {
          *(undefined1 *)(param_4 + 0x74) = 0;
        }
        pvVar16 = (void *)(param_4 + 0x174);
        iVar10 = FUN_000310a8(pvVar7,pvVar16);
        pbVar20 = (byte *)((int)param_2 + iVar10);
        if (pbVar20 != (byte *)0x0) {
          sVar11 = FUN_000310a8(pbVar20,pbVar20 + 0x100);
          if (sVar11 < 0x101) {
            memcpy(pvVar16,pbVar20,sVar11);
          }
          else {
            *(undefined1 *)(param_4 + 0x174) = 0;
          }
          iVar10 = FUN_000310a8(pvVar16,param_4 + 0x274);
          puVar6 = (uint *)(pbVar20 + iVar10);
          goto LAB_000328de;
        }
      }
      else {
        iVar10 = FUN_000326da(param_1,param_2,param_3,pvVar7);
        if ((iVar10 != 0) && (puVar6 = (uint *)FUN_000326da(param_1,iVar10), puVar6 != (uint *)0x0))
        {
LAB_000328de:
          if (param_3 == puVar6 + 5) {
            uVar18 = *puVar6;
            *(uint *)(param_4 + 0x274) =
                 uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18;
            uVar18 = puVar6[1];
            *(uint *)(param_4 + 0x278) =
                 uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18;
            uVar18 = puVar6[2];
            *(uint *)(param_4 + 0x27c) =
                 uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18;
            uVar18 = puVar6[3];
            *(uint *)(param_4 + 0x280) =
                 uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18;
            uVar18 = puVar6[4];
            *(uint *)(param_4 + 0x284) =
                 uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18;
            goto LAB_0003286e;
          }
        }
      }
      break;
    default:
      goto switchD_000327ba_caseD_a;
    case 0xe:
    case 0x11:
      pvVar16 = (void *)(param_4 + 0x74);
      if (param_1 == 0) {
        sVar11 = FUN_000310a8(param_2,param_2 + 0x40);
        if (sVar11 < 0x101) {
          memcpy(pvVar16,param_2,sVar11);
        }
        else {
          *(undefined1 *)(param_4 + 0x74) = 0;
        }
        pvVar7 = (void *)(param_4 + 0x174);
        iVar10 = FUN_000310a8(pvVar16,pvVar7);
        param_2 = (uint *)((int)param_2 + iVar10);
        if (param_2 != (uint *)0x0) {
          sVar11 = FUN_000310a8(param_2,param_2 + 0x40);
          if (sVar11 < 0x101) {
            memcpy(pvVar7,param_2,sVar11);
          }
          else {
            *(undefined1 *)(param_4 + 0x174) = 0;
          }
          param_4 = param_4 + 0x274;
          goto LAB_000328a2;
        }
      }
      else {
        param_2 = (uint *)FUN_000326da(param_1,param_2,param_3,pvVar16);
        if (param_2 != (uint *)0x0) {
          pvVar7 = (void *)(param_4 + 0x174);
          goto LAB_0003287c;
        }
      }
      break;
    case 0xf:
    case 0x12:
    case 0x15:
    case 0x24:
      if (2 < uVar18) {
        puVar6 = (uint *)((int)param_2 + 2);
        pvVar7 = (void *)(param_4 + 0x76);
        *(ushort *)(param_4 + 0x74) = CONCAT11((byte)*param_2,*(byte *)((int)param_2 + 1));
        if (param_1 == 0) {
          sVar11 = FUN_000310a8(puVar6,(byte *)((int)param_2 + 0x102));
          if (sVar11 < 0x101) {
            memcpy(pvVar7,puVar6,sVar11);
          }
          else {
            *(undefined1 *)(param_4 + 0x76) = 0;
          }
          param_4 = param_4 + 0x176;
LAB_00032ab0:
          iVar10 = FUN_000310a8(pvVar7,param_4);
          param_2 = (uint *)(iVar10 + (int)puVar6);
          goto LAB_000328aa;
        }
LAB_0003298c:
        param_2 = puVar6;
        goto LAB_0003287c;
      }
      break;
    case 0x1a:
      if (3 < uVar18) {
        pbVar20 = (byte *)((int)param_2 + 2);
        pvVar16 = (void *)(param_4 + 0x76);
        *(ushort *)(param_4 + 0x74) = CONCAT11((byte)*param_2,*(byte *)((int)param_2 + 1));
        if (param_1 == 0) {
          sVar11 = FUN_000310a8(pbVar20,(byte *)((int)param_2 + 0x102));
          if (sVar11 < 0x101) {
            memcpy(pvVar16,pbVar20,sVar11);
          }
          else {
            *(undefined1 *)(param_4 + 0x76) = 0;
          }
          pvVar7 = (void *)(param_4 + 0x176);
          iVar10 = FUN_000310a8(pvVar16,pvVar7);
          puVar6 = (uint *)(pbVar20 + iVar10);
          sVar11 = FUN_000310a8(puVar6,puVar6 + 0x40);
          if (sVar11 < 0x101) {
            memcpy(pvVar7,puVar6,sVar11);
          }
          else {
            *(undefined1 *)(param_4 + 0x176) = 0;
          }
          param_4 = param_4 + 0x276;
          goto LAB_00032ab0;
        }
        param_2 = (uint *)FUN_000326da(param_1,pbVar20,param_3,pvVar16);
        if (param_2 != (uint *)0x0) {
          pvVar7 = (void *)(param_4 + 0x176);
          goto LAB_0003287c;
        }
      }
      break;
    case 0x1c:
      if (uVar18 != 0x10) break;
      goto LAB_00032ace;
    case 0x21:
      if (6 < uVar18) {
        puVar6 = (uint *)((int)param_2 + 6);
        pvVar7 = (void *)(param_4 + 0x7a);
        *(ushort *)(param_4 + 0x74) = CONCAT11((byte)*param_2,*(byte *)((int)param_2 + 1));
        *(ushort *)(param_4 + 0x76) =
             CONCAT11(*(byte *)((int)param_2 + 2),*(byte *)((int)param_2 + 3));
        *(byte *)(param_4 + 0x78) = (byte)param_2[1];
        *(byte *)(param_4 + 0x79) = *(byte *)((int)param_2 + 5);
        if (param_1 == 0) {
          sVar11 = FUN_000310a8(puVar6,(byte *)((int)param_2 + 0x106));
          if (sVar11 < 0x101) {
            memcpy(pvVar7,puVar6,sVar11);
          }
          else {
            *(undefined1 *)(param_4 + 0x7a) = 0;
          }
          param_4 = param_4 + 0x17a;
          goto LAB_00032ab0;
        }
        goto LAB_0003298c;
      }
      break;
    case 0x23:
      if (7 < uVar18) {
        iVar10 = (byte)param_2[1] + 5;
        puVar6 = (uint *)((int)param_2 + iVar10);
        if (puVar6 < param_3) {
          iVar10 = *(byte *)((int)param_2 + iVar10) + 1;
          puVar15 = (uint *)((int)puVar6 + iVar10);
          if (puVar15 < param_3) {
            puVar15 = (uint *)((int)puVar15 + *(byte *)((int)puVar6 + iVar10) + 1);
            if (puVar15 < param_3) {
              puVar6 = local_128;
              if (param_1 == 0) {
                sVar11 = FUN_000310a8(puVar15,puVar15 + 0x40);
                if (sVar11 < 0x101) {
                  memcpy(puVar6,puVar15,sVar11);
                }
                else {
                  local_128[0]._0_1_ = uVar1;
                }
                iVar10 = FUN_000310a8(puVar6,auStack_28);
                puVar8 = (uint *)(iVar10 + (int)puVar15);
              }
              else {
                puVar8 = (uint *)FUN_000326da(param_1,puVar15,param_3,puVar6);
              }
              if (puVar8 == param_3) {
                iVar10 = FUN_000310a8(puVar6,auStack_28);
                sVar11 = (int)puVar15 - (int)param_2;
                puVar15 = (uint *)(iVar10 + sVar11 & 0xffff);
                *(short *)(param_4 + 0x10) = (short)(iVar10 + sVar11);
                if (puVar15 < (uint *)0x2001) {
                  pvVar16 = (void *)(param_4 + 0x74);
                  memcpy(pvVar16,param_2,sVar11);
                  uVar14 = FUN_000310a8(puVar6,auStack_28);
                  pvVar7 = (void *)((int)pvVar16 + sVar11);
                  if (uVar14 < 0x101) goto LAB_00032c3c;
                  *(undefined1 *)((int)pvVar16 + sVar11) = 0;
                  goto LAB_0003286e;
                }
                if (DAT_0007ad18 != 0) {
                  pcVar13 =
                  "SetRData: Malformed NAPTR rdlength %d, rr->resrec.rdlength %d, bmaplen %d, name %##s"
                  ;
                  goto LAB_00032c12;
                }
              }
              else if (DAT_0007ad18 != 0) {
                pcVar13 = "SetRData: Malformed NAPTR RDATA name";
                goto LAB_00032b54;
              }
            }
            else if (DAT_0007ad18 != 0) {
              pcVar13 = "SetRData: Malformed NAPTR regexp";
              goto LAB_00032b54;
            }
          }
          else if (DAT_0007ad18 != 0) {
            pcVar13 = "SetRData: Malformed NAPTR service";
            goto LAB_00032b54;
          }
        }
        else if (DAT_0007ad18 != 0) {
          pcVar13 = "SetRData: Malformed NAPTR flags";
LAB_00032b54:
          FUN_0003cd9c(3,pcVar13);
        }
      }
      break;
    case 0x29:
      iVar10 = *(int *)(param_4 + 0x24);
      *(undefined2 *)(param_4 + 0x10) = 0;
      puVar17 = (ushort *)(iVar10 + 4);
      while ((param_2 < param_3 && (puVar19 = puVar17 + 0xc, puVar19 < (ushort *)(iVar10 + 0x2004)))
            ) {
        puVar6 = param_2 + 1;
        if (param_3 < puVar6) {
          if (DAT_0007ad18 == 0) goto LAB_00032852;
          pcVar13 = "SetRData: OPT RDATA ptr + 4 > end";
          goto LAB_00032b54;
        }
        uVar2 = CONCAT11((byte)*param_2,*(byte *)((int)param_2 + 1));
        *puVar17 = uVar2;
        uVar3 = CONCAT11(*(byte *)((int)param_2 + 2),*(byte *)((int)param_2 + 3));
        uVar18 = (uint)uVar3;
        puVar17[1] = uVar3;
        uVar4 = DAT_0006414c;
        if (param_3 < (uint *)((int)puVar6 + uVar18)) {
          if (DAT_0007ad18 == 0) goto LAB_00032852;
          pcVar13 = "SetRData: ptr + opt->optlen > end";
          goto LAB_00032b54;
        }
        if (uVar2 == 4) {
          if ((0x14 < uVar18) || ((~(0x144100U >> (uVar18 & 0xff)) & 1) != 0)) goto LAB_00032cd6;
          *(byte *)(puVar17 + 2) = (byte)param_2[1];
          *(byte *)((int)puVar17 + 5) = *(byte *)((int)param_2 + 5);
          memcpy(puVar17 + 3,(byte *)((int)param_2 + 6),6);
          memcpy(puVar17 + 6,(byte *)((int)param_2 + 6),6);
          puVar17[9] = 0;
          puVar17[10] = 0;
          puVar17[0xb] = 0;
          if (0xd < puVar17[1]) {
            memcpy(puVar17 + 6,param_2 + 3,6);
            if (0xe < puVar17[1]) {
              memcpy(puVar17 + 9,(byte *)((int)param_2 + 0x12),puVar17[1] - 0xe);
            }
          }
        }
        else if (uVar2 < 5) {
          if (uVar2 == 1) {
            if (uVar18 != 0x12) goto LAB_00032cd6;
            puVar17[2] = CONCAT11((byte)param_2[1],*(byte *)((int)param_2 + 5));
            puVar17[3] = CONCAT11(*(byte *)((int)param_2 + 6),*(byte *)((int)param_2 + 7));
            puVar17[4] = CONCAT11((byte)param_2[2],*(byte *)((int)param_2 + 9));
            memcpy(puVar17 + 6,(byte *)((int)param_2 + 10),8);
            uVar4 = DAT_0006414c;
            uVar18 = *(uint *)((int)param_2 + 0x12);
            uVar14 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                     uVar18 >> 0x18;
            *(uint *)(puVar17 + 10) = uVar14;
            uVar18 = FUN_0003dc60(0x70000000,uVar4);
            if (uVar18 < uVar14) {
              *(uint *)(puVar17 + 10) = uVar18;
            }
          }
          else if ((uVar2 == 2) && (uVar18 == 4)) {
            uVar18 = param_2[1];
            uVar14 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                     uVar18 >> 0x18;
            *(uint *)(puVar17 + 2) = uVar14;
            uVar18 = FUN_0003dc60(0x70000000,uVar4);
            if (uVar18 < uVar14) {
              *(uint *)(puVar17 + 2) = uVar18;
            }
          }
          else {
LAB_00032cd6:
            puVar19 = puVar17;
          }
        }
        else {
          if (uVar2 != 0xfde9) goto LAB_00032cd6;
          if (uVar18 == 5) {
            *(byte *)(puVar17 + 2) = (byte)param_2[1];
            uVar18 = *(uint *)((int)param_2 + 5);
            *(uint *)(puVar17 + 4) =
                 uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18;
          }
          else {
            *(undefined1 *)(puVar17 + 2) = 0xff;
            *(undefined1 *)(puVar17 + 4) = 0xff;
            *(undefined1 *)((int)puVar17 + 9) = 0xff;
            *(undefined1 *)(puVar17 + 5) = 0xff;
            *(undefined1 *)((int)puVar17 + 0xb) = 0xff;
          }
        }
        param_2 = (uint *)((uint)puVar17[1] + (int)puVar6);
        puVar17 = puVar19;
      }
      *(short *)(param_4 + 0x10) = (short)puVar17 - ((short)*(undefined4 *)(param_4 + 0x24) + 4);
      if (param_2 == param_3) goto LAB_0003286e;
      if (DAT_0007ad18 != 0) {
        pcVar13 = "SetRData: Malformed OptRdata";
        goto LAB_00032b54;
      }
      break;
    case 0x2b:
      if (4 < uVar18) goto switchD_000327ba_caseD_a;
      if (DAT_0007ad18 != 0) {
        pcVar13 = "SetRData: DS too small length %d";
        goto LAB_00032efa;
      }
      break;
    case 0x2e:
      if (uVar18 < 0x13) {
        if (DAT_0007ad18 != 0) {
          pcVar13 = "SetRData: RRSIG too small length %d";
          goto LAB_00032efa;
        }
      }
      else {
        pbVar20 = (byte *)((int)param_2 + 0x12);
        if (param_1 == 0) {
          sVar11 = FUN_000310a8(pbVar20,(byte *)((int)param_2 + 0x112));
          if (sVar11 < 0x101) {
            memcpy(local_128,pbVar20,sVar11);
          }
          else {
            local_128[0]._0_1_ = uVar1;
          }
          iVar10 = FUN_000310a8(local_128,auStack_28);
          pbVar12 = pbVar20 + iVar10;
        }
        else {
          pbVar12 = (byte *)FUN_000326da(param_1,pbVar20,param_3,local_128);
          if (pbVar12 == (byte *)0x0) {
            if (DAT_0007ad18 != 0) {
              pcVar13 = "SetRData: Malformed RRSIG record";
              goto LAB_00032b54;
            }
            break;
          }
        }
        iVar10 = FUN_000310a8(local_128,auStack_28);
        if ((int)pbVar12 - (int)pbVar20 == iVar10) {
          if (pbVar12 + 1 < param_3) goto switchD_000327ba_caseD_a;
          if (DAT_0007ad18 != 0) {
            uVar18 = (uint)*(ushort *)(param_4 + 6);
            pcVar13 = "SetRData: Not enough bytes for signature type %d";
            goto LAB_00032efa;
          }
        }
        else if (DAT_0007ad18 != 0) {
          pcVar13 = "SetRData: Malformed RRSIG record, signer name compression";
          goto LAB_00032b54;
        }
      }
      break;
    case 0x2f:
      if (param_1 == 0) {
        sVar11 = FUN_000310a8(param_2,param_2 + 0x40);
        if (sVar11 < 0x101) {
          memcpy(local_128,param_2,sVar11);
        }
        else {
          local_128[0]._0_1_ = uVar1;
        }
        iVar10 = FUN_000310a8(local_128,auStack_28);
        puVar6 = (uint *)((int)param_2 + iVar10);
      }
      else {
        puVar6 = (uint *)FUN_000326da(param_1,param_2,param_3,local_128);
      }
      if (puVar6 == (uint *)0x0) {
        if (DAT_0007ad18 != 0) {
          pcVar13 = "SetRData: Malformed NSEC nextname";
          goto LAB_00032b54;
        }
      }
      else {
        iVar10 = FUN_000310a8(local_128,auStack_28);
        uVar14 = uVar18 - ((int)puVar6 - (int)param_2);
        puVar15 = (uint *)FUN_00030d56(puVar6,param_3,uVar14);
        if (puVar15 != (uint *)0x0) {
          if (param_3 == puVar15) {
            iVar9 = FUN_000310a8(local_128,auStack_28);
            puVar15 = (uint *)(iVar9 + uVar14 & 0xffff);
            *(short *)(param_4 + 0x10) = (short)(iVar9 + uVar14);
            if (puVar15 < (uint *)0x2001) {
              sVar11 = FUN_000310a8(local_128,auStack_28);
              if (sVar11 < 0x101) {
                memcpy((void *)(param_4 + 0x74),local_128,sVar11);
              }
              else {
                *(undefined1 *)(param_4 + 0x74) = 0;
              }
              pvVar7 = (void *)(param_4 + 0x74 + iVar10);
              goto LAB_00032c3c;
            }
            if (DAT_0007ad18 != 0) {
              pcVar13 =
              "SetRData: Malformed NSEC rdlength %d, rr->resrec.rdlength %d, bmaplen %d, name %##s";
              puVar6 = local_128;
              goto LAB_00032c12;
            }
          }
          else if (DAT_0007ad18 != 0) {
            pcVar13 = "SetRData: Malformed NSEC length not right";
            goto LAB_00032b54;
          }
        }
      }
      break;
    case 0x30:
      if (4 < uVar18) goto switchD_000327ba_caseD_a;
      if (DAT_0007ad18 != 0) {
        pcVar13 = "SetRData: DNSKEY too small length %d";
        goto LAB_00032efa;
      }
      break;
    case 0x32:
      if (uVar18 < 6) {
        if (DAT_0007ad18 != 0) {
          pcVar13 = "SetRData: NSEC3 too small length %d";
LAB_00032efa:
          FUN_0003cd9c(3,pcVar13,uVar18);
        }
      }
      else if ((byte)*param_2 == 1) {
        uVar14 = (uint)(*(ushort *)((int)param_2 + 2) >> 8) |
                 (uint)(byte)*(ushort *)((int)param_2 + 2) << 8;
        if (uVar14 < 0x9c5) {
          uVar14 = (uint)(byte)param_2[1];
          puVar15 = (uint *)((int)param_2 + uVar14 + 5);
          puVar6 = param_3;
          if (puVar15 < param_3) {
            uVar14 = (uint)*(byte *)((int)param_2 + uVar14 + 5);
            if (uVar14 == 0) {
              if (DAT_0007ad18 != 0) {
                pcVar13 = "SetRData: hashLength zero";
                goto LAB_00032b54;
              }
            }
            else {
              puVar15 = (uint *)((int)puVar15 + uVar14 + 1);
              if (param_3 < puVar15) {
                if (DAT_0007ad18 != 0) {
                  pcVar13 = "SetRData: nsec3 too small, at hashLength %d, p %p, end %p";
                  uVar18 = uVar14;
                  goto LAB_00032c12;
                }
              }
              else {
                iVar10 = FUN_00030d56(puVar15,param_3,uVar18 - ((int)puVar15 - (int)param_2));
                if (iVar10 != 0) goto switchD_000327ba_caseD_a;
              }
            }
          }
          else if (DAT_0007ad18 != 0) {
            pcVar13 = "SetRData: nsec3 too small, at saltlength %d, p %p, end %p";
            uVar18 = uVar14;
LAB_00032c12:
            FUN_0003cd9c(3,pcVar13,uVar18,puVar15,puVar6);
          }
        }
        else if (DAT_0007ad18 != 0) {
          pcVar13 = "SetRData: nsec3 iteration count %d too big";
          uVar18 = uVar14;
          goto LAB_00032efa;
        }
      }
      else if (DAT_0007ad18 != 0) {
        pcVar13 = "SetRData: nsec3 alg %d not supported";
        uVar18 = (uint)(byte)*param_2;
        goto LAB_00032efa;
      }
    }
LAB_00032852:
    bVar5 = false;
  }
  else {
    if (1 < uVar14 - 0xf9) goto switchD_000327ba_caseD_a;
    if (param_1 == 0) {
      sVar11 = FUN_000310a8(param_2,param_2 + 0x40);
      if (sVar11 < 0x101) {
        memcpy(local_128,param_2,sVar11);
      }
      else {
        local_128[0]._0_1_ = uVar1;
      }
      iVar10 = FUN_000310a8(local_128,auStack_28);
      puVar6 = (uint *)((int)param_2 + iVar10);
    }
    else {
      puVar6 = (uint *)FUN_000326da();
    }
    if (puVar6 == (uint *)0x0) {
      if (DAT_0007ad18 != 0) {
        pcVar13 = "SetRData: Malformed name for TSIG/TKEY type %d";
        uVar18 = (uint)*(ushort *)(param_4 + 6);
        goto LAB_00032efa;
      }
      goto LAB_00032852;
    }
    iVar10 = FUN_000310a8(local_128,auStack_28);
    uVar14 = (int)param_3 - (int)puVar6;
    puVar15 = (uint *)(iVar10 + uVar14 & 0xffff);
    *(short *)(param_4 + 0x10) = (short)(iVar10 + uVar14);
    if ((uint *)0x2000 < puVar15) {
      if (DAT_0007ad18 != 0) {
        pcVar13 =
        "SetRData: Malformed TSIG/TKEY rdlength %d, rr->resrec.rdlength %d, bmaplen %d, name %##s";
        puVar6 = local_128;
        goto LAB_00032c12;
      }
      goto LAB_00032852;
    }
    sVar11 = FUN_000310a8(local_128,auStack_28);
    if (sVar11 < 0x101) {
      memcpy((void *)(param_4 + 0x74),local_128,sVar11);
    }
    else {
      *(undefined1 *)(param_4 + 0x74) = 0;
    }
    pvVar7 = (void *)(param_4 + 0x74 + iVar10);
LAB_00032c3c:
    memcpy(pvVar7,puVar6,uVar14);
LAB_0003286e:
    bVar5 = true;
  }
  return bVar5;
}
