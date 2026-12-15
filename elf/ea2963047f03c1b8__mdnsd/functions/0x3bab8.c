// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000178e8、FUN_0003cd9c、FUN_0003ded8、FUN_00015ece、FUN_00036044，使用字符串 "Timenow 0x%08lX (%d)"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_0003bab8
// 地址：0x3bab8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003bab8(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  bool bVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char *pcVar20;
  int *piVar21;
  undefined *puVar22;
  undefined4 uVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  char *pcVar27;
  int iVar28;
  byte *pbVar29;
  undefined4 *local_1a0;
  undefined4 *local_198;
  uint local_174;
  int local_170;
  int local_16c;
  undefined1 auStack_168 [64];
  undefined1 local_128 [260];

  iVar5 = FUN_000178e8();
  iVar24 = 0;
  local_174 = 0;
  local_170 = 0;
  iVar28 = 0;
  local_16c = 0;
  FUN_0003cd9c(0,"Timenow 0x%08lX (%d)",iVar5,iVar5);
  FUN_0003cd9c(0,"------------ Cache -------------");
  FUN_0003cd9c(0,"Slt Q     TTL if     U Type rdlen");
  local_198 = (undefined4 *)(param_1 + 0x2e8);
  do {
    for (local_1a0 = (undefined4 *)*local_198; local_1a0 != (undefined4 *)0x0;
        local_1a0 = (undefined4 *)*local_1a0) {
      local_174 = local_174 + 1;
      for (piVar26 = (int *)local_1a0[2]; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
        iVar7 = FUN_0003ded8(iVar5 - piVar26[0xd],DAT_0006414c);
        iVar12 = piVar26[7];
        iVar7 = piVar26[3] - iVar7;
        if (((iVar12 == 0) && (iVar17 = piVar26[10], iVar17 != 0)) && (*(int *)(iVar17 + 300) != 0))
        {
          iVar12 = *(int *)(iVar17 + 4);
        }
        puVar22 = (undefined *)FUN_00015ece(param_1,iVar12);
        if (piVar26[0x11] != 0) {
          iVar28 = iVar28 + 1;
        }
        FUN_00036044(param_1,piVar26,iVar24,iVar7,puVar22,&local_174);
        for (piVar21 = (int *)piVar26[0x15]; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          FUN_00036044(param_1,piVar21,iVar24,iVar7,puVar22,&local_174);
        }
        if (piVar26[0x16] != 0) {
          FUN_00036044(param_1,piVar26[0x16],iVar24,iVar7,puVar22,&local_174);
        }
        if ((piVar26[0xb] != 0) &&
           (pbVar29 = *(byte **)(piVar26[0xb] + 0xc), pbVar29 != (byte *)0x0)) {
          if (puVar22 == (undefined *)0x0) {
            puVar22 = &DAT_0004e106;
          }
          if (*pbVar29 == 0xf0) {
            pcVar27 = "-";
          }
          else {
            pcVar27 = "+";
            if ((*pbVar29 & 0x10) != 0) {
              pcVar27 = " ";
            }
          }
          uVar6 = FUN_00033476(*(undefined2 *)(pbVar29 + 2));
          uVar8 = FUN_00034170(pbVar29,*(int *)(pbVar29 + 0x20) + 4,param_1 + 0x2f);
          FUN_0003cd9c(0,"%3d %s%8d %-7s%s %-6s%s",iVar24," ",iVar7,puVar22,pcVar27,uVar6,uVar8);
        }
      }
    }
    iVar24 = iVar24 + 1;
    local_198 = local_198 + 1;
  } while (iVar24 != 499);
  if (*(uint *)(param_1 + 0x2d4) != local_174) {
    FUN_0003cd9c(0,"Cache use mismatch: rrcache_totalused is %lu, true count %lu");
  }
  if (*(int *)(param_1 + 0x2dc) != iVar28) {
    FUN_0003cd9c(0,"Cache use mismatch: rrcache_active is %lu, true count %lu",
                 *(int *)(param_1 + 0x2dc),iVar28);
  }
  FUN_0003cd9c(0,"Cache currently contains %lu entities; %lu referenced by active questions",
               local_174,iVar28);
  FUN_0003cd9c(0,"--------- Auth Records ---------");
  FUN_00037ff0(param_1,iVar5,*(undefined4 *)(param_1 + 0x2164),0);
  FUN_0003cd9c(0,"--------- LocalOnly, P2P Auth Records ---------");
  bVar16 = true;
  piVar26 = (int *)(param_1 + 0x1294);
  do {
    piVar21 = piVar26 + 1;
    for (piVar26 = (int *)*piVar26; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
      for (piVar25 = (int *)piVar26[2]; piVar25 != (int *)0x0; piVar25 = (int *)*piVar25) {
        if ((undefined *)piVar25[0x10] != &DAT_00011c31) {
          if (bVar16) {
            FUN_0003cd9c(0,"  State       Interface");
          }
          if (piVar25[0x1f] == 4) {
            if (*(byte *)(piVar25 + 1) < 0x21) {
              pcVar27 = (char *)(&DAT_00052b60)[*(byte *)(piVar25 + 1)];
            }
            else {
              pcVar27 = "Unknown";
            }
            uVar6 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
            pcVar15 = " %s   LO  %s";
LAB_0003be50:
            FUN_0003cd9c(0,pcVar15,pcVar27,uVar6);
          }
          else if (piVar25[0x1f] == 5) {
            uVar13 = (uint)*(byte *)(piVar25 + 1);
            if (piVar25[7] == -6) {
              if (uVar13 < 0x21) {
                pcVar27 = (char *)(&DAT_00052b60)[uVar13];
              }
              else {
                pcVar27 = "Unknown";
              }
              uVar6 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
              pcVar15 = " %s   BLE %s";
            }
            else {
              if (uVar13 < 0x21) {
                pcVar27 = (char *)(&DAT_00052b60)[uVar13];
              }
              else {
                pcVar27 = "Unknown";
              }
              uVar6 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
              pcVar15 = " %s   PP  %s";
            }
            goto LAB_0003be50;
          }
          bVar16 = false;
        }
      }
    }
    piVar26 = piVar21;
  } while ((int *)(param_1 + 0x1a60) != piVar21);
  if (bVar16) {
    FUN_0003cd9c(0,"<None>");
  }
  bVar16 = false;
  local_1a0 = (undefined4 *)0x0;
  FUN_0003cd9c(0,"--------- /etc/hosts ---------");
  iVar24 = 0;
  bVar4 = true;
  piVar26 = (int *)(param_1 + 0x1294);
  do {
    piVar21 = piVar26 + 1;
    piVar26 = (int *)*piVar26;
    if (piVar26 != (int *)0x0) {
      iVar24 = iVar24 + 1;
      do {
        for (piVar25 = (int *)piVar26[2]; piVar25 != (int *)0x0; piVar25 = (int *)*piVar25) {
          if ((undefined *)piVar25[0x10] == &DAT_00011c31) {
            if (bVar4) {
              FUN_0003cd9c(0,"  State       Interface");
            }
            if ((int)local_1a0 < 0x32) {
              if (piVar25[0x1f] == 4) {
                iVar28 = piVar25[7];
                uVar13 = (uint)*(byte *)(piVar25 + 1);
                if (iVar28 == -2) {
                  if (uVar13 < 0x21) {
                    pcVar27 = (char *)(&DAT_00052b60)[uVar13];
                  }
                  else {
                    pcVar27 = "Unknown";
                  }
                  uVar6 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
                  FUN_0003cd9c(0," %s   LO %s",pcVar27,uVar6);
                }
                else {
                  if (uVar13 < 0x21) {
                    pcVar27 = (char *)(&DAT_00052b60)[uVar13];
                  }
                  else {
                    pcVar27 = "Unknown";
                  }
                  uVar6 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
                  FUN_0003cd9c(0," %s   %u  %s",pcVar27,iVar28,uVar6);
                }
              }
            }
            else {
              bVar16 = true;
            }
            bVar4 = false;
            local_1a0 = (undefined4 *)((int)local_1a0 + 1);
          }
        }
        piVar26 = (int *)*piVar26;
      } while (piVar26 != (int *)0x0);
    }
    piVar26 = piVar21;
  } while ((int *)(param_1 + 0x1a60) != piVar21);
  if (bVar4) {
    FUN_0003cd9c(0,"<None>");
  }
  else if (bVar16) {
    FUN_0003cd9c(0,
                 "<Truncated: to 50 records, Total records %d, Total Auth Groups %d, Auth Slots %d>"
                 ,local_1a0,*(undefined4 *)(param_1 + 0x1284),iVar24);
  }
  FUN_0003cd9c(0,"------ Duplicate Records -------");
  FUN_00037ff0(param_1,iVar5,*(undefined4 *)(param_1 + 0x2168),0);
  FUN_0003cd9c(0,"----- Auth Records Proxied -----");
  FUN_00037ff0(param_1,iVar5,*(undefined4 *)(param_1 + 0x2164),&local_170);
  FUN_0003cd9c(0,"-- Duplicate Records Proxied ---");
  FUN_00037ff0(param_1,iVar5,*(undefined4 *)(param_1 + 0x2168),&local_16c);
  FUN_0003cd9c(0,"---------- Questions -----------");
  if (*(int *)(param_1 + 0x2b4) == 0) {
    FUN_0003cd9c(0,"<None>");
  }
  else {
    iVar24 = 0;
    local_174 = 0;
    FUN_0003cd9c(0,"   Int  Next if     T  NumAns VDNS    Qptr     DupOf    SU SQ Type Name");
    for (piVar26 = *(int **)(param_1 + 0x2b4); uVar6 = DAT_0006414c, piVar26 != (int *)0x0;
        piVar26 = (int *)*piVar26) {
      iVar28 = piVar26[4];
      uVar8 = FUN_0003ded8(iVar28,DAT_0006414c);
      uVar6 = FUN_0003ded8((piVar26[3] + iVar28) - iVar5,uVar6);
      puVar11 = (undefined1 *)FUN_00015ece(param_1,piVar26[0x54]);
      local_174 = local_174 + 1;
      if (piVar26[4] != 0) {
        iVar24 = iVar24 + 1;
      }
      if ((puVar11 == (undefined1 *)0x0) &&
         (puVar11 = &DAT_0004e106, *(short *)((int)piVar26 + 0x16e) == 0)) {
        puVar11 = &LAB_0004b0e6_1;
      }
      if (*(short *)((int)piVar26 + 0x16e) == 0) {
        pcVar27 = "l";
        pcVar15 = " ";
      }
      else {
        pcVar27 = "L";
        pcVar15 = "O";
      }
      if (*(char *)(piVar26 + 0x9d) == '\0') {
        pcVar27 = pcVar15;
      }
      if ((piVar26[0xe] == 0) || (*(char *)(piVar26[0xe] + 8) == '\0')) {
        if (*(char *)(piVar26 + 0xa0) == '\0') {
          if (*(char *)(piVar26 + 0x33) == '\0') {
            pcVar15 = " ";
          }
          else {
            pcVar15 = "R";
          }
        }
        else {
          pcVar15 = "V";
        }
      }
      else {
        pcVar15 = "P";
      }
      uVar10 = piVar26[8];
      uVar9 = piVar26[0x39];
      uVar18 = piVar26[0x38];
      uVar19 = piVar26[0xf];
      uVar1 = *(undefined1 *)(piVar26 + 0x9e);
      uVar2 = *(undefined1 *)(piVar26 + 0x2f);
      uVar23 = FUN_00033476(*(undefined2 *)(piVar26 + 0x9c));
      piVar21 = (int *)piVar26[0x11];
      local_128[0] = 0;
      if ((piVar21 != (int *)0x0) && (*piVar21 != 0)) {
        FUN_00037878(*piVar21,piVar21[1],local_128);
      }
      pcVar20 = " (dup)";
      if (piVar26[0xf] == 0) {
        pcVar20 = "";
      }
      FUN_0003cd9c(0,"%6d%6d %-7s%s%s %5d 0x%x%x 0x%p 0x%p %1d %2d %-5s%##s%s%s",uVar8,uVar6,puVar11
                   ,pcVar27,pcVar15,uVar10,uVar9,uVar18,piVar26,uVar19,uVar1,uVar2,uVar23,
                   piVar26 + 0x5c,local_128,pcVar20);
    }
    pcVar27 = "";
    if (1 < local_174) {
      pcVar27 = "s";
    }
    FUN_0003cd9c(0,"%lu question%s; %lu active",local_174,pcVar27,iVar24);
  }
  FUN_0003cd9c(0,"----- LocalOnly, P2P Questions -----");
  piVar26 = *(int **)(param_1 + 0x2c0);
  if (piVar26 == (int *)0x0) {
    FUN_0003cd9c(0,"<None>");
  }
  else {
    do {
      if (piVar26[0x54] == -2) {
        pcVar27 = "LO ";
      }
      else {
        pcVar27 = "BLE";
        if (piVar26[0x54] != -6) {
          pcVar27 = "P2P";
        }
      }
      iVar24 = piVar26[8];
      uVar6 = FUN_00033476((short)piVar26[0x9c]);
      pcVar15 = " (dup)";
      if (piVar26[0xf] == 0) {
        pcVar15 = "";
      }
      FUN_0003cd9c(0,"                 %3s   %5d  %-6s%##s%s",pcVar27,iVar24,uVar6,piVar26 + 0x5c,
                   pcVar15);
      piVar26 = (int *)*piVar26;
    } while (piVar26 != (int *)0x0);
  }
  FUN_0003cd9c(0,"---- Active UDS Client Requests ----");
  piVar26 = DAT_0007ace0;
  if (DAT_0007ace0 == (int *)0x0) {
    FUN_0003cd9c(0,"<None>");
  }
  else {
    do {
      if (piVar26[1] != 0) {
        for (piVar21 = DAT_0007ace0; (piVar21 != (int *)0x0 && (piVar21 != piVar26));
            piVar21 = (int *)*piVar21) {
          if ((int *)piVar26[1] == piVar21) goto LAB_0003c160;
        }
        FUN_0003cd9c(0,"%3d: Orhpan operation %p; parent %p not found in request list",piVar26[2]);
      }
      FUN_00037b3c(param_1,piVar26);
LAB_0003c160:
      piVar26 = (int *)*piVar26;
    } while (piVar26 != (int *)0x0);
  }
  FUN_0003cd9c(0,"-------- NAT Traversals --------");
  uVar6 = 0;
  if (*(int *)(param_1 + 0x29f8) != 0) {
    uVar6 = FUN_0003ded8(*(int *)(param_1 + 0x29f8) - iVar5,DAT_0006414c);
  }
  uVar8 = FUN_0003ded8(*(undefined4 *)(param_1 + 0x29f4),DAT_0006414c);
  FUN_0003cd9c(0,"ExtAddress %.4a Retry %d Interval %d",param_1 + 0x29fc,uVar6,uVar8);
  for (piVar26 = *(int **)(param_1 + 0x29ec); uVar6 = DAT_0006414c, piVar26 != (int *)0x0;
      piVar26 = (int *)*piVar26) {
    if (*(char *)(piVar26 + 0xd) == '\0') {
      puVar22 = &DAT_000472ba;
    }
    else {
      puVar22 = &DAT_0004027b;
      if (*(char *)(piVar26 + 0xd) != '\x02') {
        puVar22 = &DAT_0004027f;
      }
    }
    uVar1 = *(undefined1 *)((int)piVar26 + 0x36);
    uVar2 = *(undefined1 *)((int)piVar26 + 0x37);
    iVar24 = piVar26[5];
    if (iVar24 == 0) {
      pcVar27 = "None    ";
    }
    else if (iVar24 == 1) {
      pcVar27 = "NAT-PMP ";
    }
    else if (iVar24 == 2) {
      pcVar27 = "UPnP/IGD";
    }
    else {
      pcVar27 = "PCP     ";
      if (iVar24 != 3) {
        pcVar27 = "Unknown ";
      }
    }
    uVar23 = piVar26[0xc];
    uVar8 = 0;
    if (piVar26[3] != 0) {
      uVar8 = FUN_0003ded8(piVar26[3] - iVar5,DAT_0006414c);
    }
    uVar9 = FUN_0003ded8(piVar26[2],uVar6);
    uVar10 = 0;
    if (piVar26[1] != 0) {
      uVar10 = FUN_0003ded8(piVar26[1] - iVar5,uVar6);
    }
    FUN_0003cd9c(0,
                 "%p %s Int %5d %s Err %d Retry %5d Interval %5d Expire %5d Req %.4a:%d Ext %.4a:%d"
                 ,piVar26,puVar22,CONCAT11(uVar1,uVar2),pcVar27,uVar23,uVar8,uVar9,uVar10,
                 piVar26 + 9,
                 CONCAT11(*(undefined1 *)(piVar26 + 0xe),*(undefined1 *)((int)piVar26 + 0x39)),
                 piVar26 + 8,
                 CONCAT11(*(undefined1 *)(piVar26 + 10),*(undefined1 *)((int)piVar26 + 0x29)));
  }
  FUN_0003cd9c(0,"--------- AuthInfoList ---------");
  piVar26 = *(int **)(param_1 + 0x21d8);
  if (piVar26 == (int *)0x0) {
    FUN_0003cd9c(0,"<None>");
  }
  else {
    do {
      iVar24 = piVar26[1];
      if (iVar24 != 0) {
        iVar24 = iVar24 - iVar5;
      }
      if ((char)piVar26[2] == '\0') {
        pcVar27 = "";
      }
      else {
        pcVar27 = " AutoTunnel";
      }
      FUN_0003cd9c(0,"%##s %##s %##s %d %d %.16a%s",piVar26 + 0x46d,piVar26 + 0x4ad,piVar26 + 0x4ed,
                   *(ushort *)(piVar26 + 0x52d) << 8 | *(ushort *)(piVar26 + 0x52d) >> 8,iVar24,
                   piVar26 + 0x469,pcVar27);
      piVar26 = (int *)*piVar26;
    } while (piVar26 != (int *)0x0);
  }
  FUN_0003cd9c(0,"---------- Misc State ----------");
  FUN_0003cd9c(0,"PrimaryMAC:   %.6a",param_1 + 0x14);
  cVar3 = *(char *)(param_1 + 0x279);
  if (cVar3 == '\0') {
    pcVar27 = "Awake";
  }
  else if (cVar3 == '\x01') {
    pcVar27 = "Transferring";
  }
  else {
    pcVar27 = "Sleeping";
    if (cVar3 != '\x02') {
      pcVar27 = "?";
    }
  }
  uVar13 = (uint)*(byte *)(param_1 + 0x27a);
  FUN_0003cd9c(0,"m->SleepState %d (%s) seq %d",cVar3,pcVar27,uVar13);
  if (*(int *)(param_1 + 0x2ae4) == 0) {
    FUN_0003cd9c(0,"Not offering Sleep Proxy Service");
  }
  else {
    FUN_0003cd9c(0,"Offering Sleep Proxy Service: %#s",*(undefined4 *)(param_1 + 0x3230),0x3230,
                 uVar13);
  }
  uVar14 = *(uint *)(param_1 + 0x391c);
  uVar13 = local_170 + local_16c;
  if (uVar14 == uVar13) {
    FUN_0003cd9c(0,"ProxyRecords: %d + %d = %d",local_170,local_16c,uVar14);
    uVar13 = uVar14;
  }
  else {
    FUN_0003cd9c(0,&DAT_00051fac,local_170,local_16c,uVar13,uVar14);
  }
  FUN_0003cd9c(0,"------ Auto Browse Domains -----");
  piVar26 = DAT_00084e70;
  if (DAT_00084e70 == (int *)0x0) {
    FUN_0003cd9c(0,"<None>");
  }
  else {
    do {
      FUN_0003cd9c(0,"%##s",piVar26 + 2);
      piVar26 = (int *)*piVar26;
    } while (piVar26 != (int *)0x0);
  }
  FUN_0003cd9c(0,"--- Auto Registration Domains --");
  piVar26 = DAT_00084e74;
  if (DAT_00084e74 == (int *)0x0) {
    FUN_0003cd9c(0,"<None>");
  }
  else {
    do {
      FUN_0003cd9c(0,"%##s",piVar26 + 2);
      piVar26 = (int *)*piVar26;
    } while (piVar26 != (int *)0x0);
  }
  FUN_0003cd9c(0,"--- Search Domains --");
  piVar26 = DAT_0007aca4;
  if (DAT_0007aca4 == (int *)0x0) {
    FUN_0003cd9c(0,"<None>");
  }
  else {
    do {
      puVar11 = (undefined1 *)FUN_00015ece(param_1,piVar26[0x42]);
      if (puVar11 == (undefined1 *)0x0) {
        puVar11 = &LAB_0004b0e6_1;
      }
      FUN_0003cd9c(0,"%##s %s",piVar26 + 1,puVar11);
      piVar26 = (int *)*piVar26;
    } while (piVar26 != (int *)0x0);
  }
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"--- Trust Anchors ---");
  }
  piVar26 = *(int **)(param_1 + 0x3938);
  if (piVar26 == (int *)0x0) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"<None>");
      goto LAB_0003c568;
    }
  }
  else {
    do {
      FUN_00012990(piVar26[2],auStack_168,0x40);
      FUN_00012990(piVar26[3],local_128,0x40);
      if (DAT_0007ad18 != 0) {
        uVar13 = (uint)*(byte *)((int)piVar26 + 0x112);
        FUN_0003cd9c(3,"%##s %d %d %d %d %s %s",piVar26 + 4,(short)piVar26[0x44],uVar13,
                     *(undefined1 *)((int)piVar26 + 0x113),piVar26[1],auStack_168,local_128);
      }
      piVar26 = (int *)*piVar26;
    } while (piVar26 != (int *)0x0);
LAB_0003c568:
    if ((DAT_0007ad18 != 0) && (FUN_0003cd9c(3,"--- DNSSEC Statistics ---"), DAT_0007ad18 != 0)) {
      iVar28 = *(int *)(param_1 + 0x294);
      iVar24 = FUN_000124f4();
      FUN_0003cd9c(3,"Next Stats Time                 %u",iVar28 - iVar24);
    }
  }
  FUN_0003cd9c(0,"Unicast Cache size              %u",*(undefined4 *)(param_1 + 0x2d8));
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"DNSSEC  Cache size              %u",*(undefined4 *)(param_1 + 0x3948));
  }
  if (*(int *)(param_1 + 0x2d8) != 0) {
    if (DAT_0007ad18 == 0) goto LAB_0003c74c;
    uVar6 = FUN_0003dc60(*(int *)(param_1 + 0x3948) * 100);
    FUN_0003cd9c(3,"DNSSEC  usage percentage        %u",uVar6);
  }
  if (((((((DAT_0007ad18 != 0) &&
          (FUN_0003cd9c(3,"DNSSEC  Extra Packets (0 to 2)  %u",*(undefined4 *)(param_1 + 0x3964)),
          DAT_0007ad18 != 0)) &&
         (FUN_0003cd9c(3,"DNSSEC  Extra Packets (3 to 6)  %u",*(undefined4 *)(param_1 + 0x3968)),
         DAT_0007ad18 != 0)) &&
        ((FUN_0003cd9c(3,"DNSSEC  Extra Packets (7 to 9)  %u",*(undefined4 *)(param_1 + 0x396c)),
         DAT_0007ad18 != 0 &&
         (FUN_0003cd9c(3,"DNSSEC  Extra Packets ( >= 10)  %u",*(undefined4 *)(param_1 + 0x3970)),
         DAT_0007ad18 != 0)))) &&
       (((FUN_0003cd9c(3,"DNSSEC  Latency (0 to 4ms)      %u",*(undefined4 *)(param_1 + 0x394c)),
         DAT_0007ad18 != 0 &&
         ((FUN_0003cd9c(3,"DNSSEC  Latency (4 to 9ms)      %u",*(undefined4 *)(param_1 + 0x3950)),
          DAT_0007ad18 != 0 &&
          (FUN_0003cd9c(3,"DNSSEC  Latency (10 to 19ms)    %u",*(undefined4 *)(param_1 + 0x3954)),
          DAT_0007ad18 != 0)))) &&
        (FUN_0003cd9c(3,"DNSSEC  Latency (20 to 49ms)    %u",*(undefined4 *)(param_1 + 0x3958)),
        DAT_0007ad18 != 0)))) &&
      ((((FUN_0003cd9c(3,"DNSSEC  Latency (50 to 99ms)    %u",*(undefined4 *)(param_1 + 0x395c)),
         DAT_0007ad18 != 0 &&
         (FUN_0003cd9c(3,"DNSSEC  Latency (   >=100ms)    %u",*(undefined4 *)(param_1 + 0x3960)),
         DAT_0007ad18 != 0)) &&
        (FUN_0003cd9c(3,"DNSSEC  Secure Status           %u",*(undefined4 *)(param_1 + 0x3974)),
        DAT_0007ad18 != 0)) &&
       (((FUN_0003cd9c(3,"DNSSEC  Insecure Status         %u",*(undefined4 *)(param_1 + 0x3978)),
         DAT_0007ad18 != 0 &&
         (FUN_0003cd9c(3,"DNSSEC  Indeterminate Status    %u",*(undefined4 *)(param_1 + 0x397c)),
         DAT_0007ad18 != 0)) &&
        ((FUN_0003cd9c(3,"DNSSEC  Bogus Status            %u",*(undefined4 *)(param_1 + 0x3980)),
         DAT_0007ad18 != 0 &&
         ((FUN_0003cd9c(3,"DNSSEC  NoResponse Status       %u",*(undefined4 *)(param_1 + 0x3984)),
          DAT_0007ad18 != 0 &&
          (FUN_0003cd9c(3,"DNSSEC  Probes sent             %u",*(undefined4 *)(param_1 + 0x3988)),
          DAT_0007ad18 != 0)))))))))) &&
     ((FUN_0003cd9c(3,"DNSSEC  Msg Size (<=1024)       %u",*(undefined4 *)(param_1 + 0x398c)),
      DAT_0007ad18 != 0 &&
      (FUN_0003cd9c(3,"DNSSEC  Msg Size (<=2048)       %u",*(undefined4 *)(param_1 + 0x3990)),
      DAT_0007ad18 != 0)))) {
    FUN_0003cd9c(3,"DNSSEC  Msg Size (> 2048)       %u",*(undefined4 *)(param_1 + 0x3994));
  }
LAB_0003c74c:
  FUN_0003b8e4(param_1);
  FUN_0003cd9c(0,"---- Task Scheduling Timers ----");
  iVar24 = *(int *)(param_1 + 0x2b8);
  if (iVar24 == 0) {
    FUN_0003cd9c(0,"NewQuestion <NONE>");
  }
  else {
    iVar28 = *(int *)(iVar24 + 8);
    uVar6 = FUN_00033476(*(undefined2 *)(iVar24 + 0x270));
    uVar13 = iVar24 + 0x170;
    FUN_0003cd9c(0,"NewQuestion DelayAnswering %d %d %##s (%s)",iVar28,iVar28 - iVar5,uVar13,uVar6);
  }
  iVar24 = *(int *)(param_1 + 0x2c4);
  if (iVar24 == 0) {
    FUN_0003cd9c(0,"NewLocalOnlyQuestions <NONE>");
  }
  else {
    uVar6 = FUN_00033476(*(undefined2 *)(iVar24 + 0x270));
    FUN_0003cd9c(0,"NewLocalOnlyQuestions %##s (%s)",iVar24 + 0x170,uVar6,uVar13);
  }
  iVar24 = *(int *)(param_1 + 0x216c);
  if (iVar24 == 0) {
    FUN_0003cd9c(0,"NewLocalRecords <NONE>");
  }
  else {
    uVar1 = *(undefined1 *)(iVar24 + 4);
    uVar6 = FUN_00034170(iVar24 + 4,*(int *)(iVar24 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"NewLocalRecords %02X %s",uVar1,uVar6);
  }
  if (*(int *)(param_1 + 0x2ae0) == 0) {
    pcVar27 = " <NONE>";
  }
  else {
    pcVar27 = "";
  }
  FUN_0003cd9c(0,"SPSProxyListChanged%s",pcVar27);
  if (*(char *)(param_1 + 0x278) == '\0') {
    pcVar27 = " <NONE>";
  }
  else {
    pcVar27 = "";
  }
  FUN_0003cd9c(0,"LocalRemoveEvents%s",pcVar27);
  FUN_0003cd9c(0,"m->AutoTunnelRelayAddr %.16a",param_1 + 0x2978);
  FUN_0003cd9c(0,"m->WABBrowseQueriesCount %d",*(undefined4 *)(param_1 + 0x2988));
  FUN_0003cd9c(0,"m->WABLBrowseQueriesCount %d",*(undefined4 *)(param_1 + 0x298c));
  FUN_0003cd9c(0,"m->WABRegQueriesCount %d",*(undefined4 *)(param_1 + 0x2990));
  FUN_0003cd9c(0,"m->AutoTargetServices %d",*(undefined4 *)(param_1 + 0x3944));
  FUN_0003cd9c(0,"                         ABS (hex)  ABS (dec)  REL (hex)  REL (dec)");
  FUN_0003cd9c(0,"m->timenow               %08X %11d",iVar5,iVar5);
  FUN_0003cd9c(0,"m->timenow_adjust        %08X %11d",*(undefined4 *)(param_1 + 0x230));
  iVar24 = *(int *)(param_1 + 0x23c);
  FUN_0003cd9c(0,"m->NextScheduledEvent    %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x218c);
  FUN_0003cd9c(0,"m->NextuDNSEvent         %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x2190);
  FUN_0003cd9c(0,"m->NextSRVUpdate         %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 600);
  FUN_0003cd9c(0,"m->NextScheduledNATOp    %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x29f8);
  FUN_0003cd9c(0,"m->retryGetAddr          %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x248);
  FUN_0003cd9c(0,"m->NextCacheCheck        %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x25c);
  FUN_0003cd9c(0,"m->NextScheduledSPS      %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x260);
  FUN_0003cd9c(0,"m->NextScheduledKA       %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x2a8);
  FUN_0003cd9c(0,"m->NextScheduledSPRetry  %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x284);
  FUN_0003cd9c(0,"m->DelaySleep            %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x24c);
  FUN_0003cd9c(0,"m->NextScheduledQuery    %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x250);
  FUN_0003cd9c(0,"m->NextScheduledProbe    %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x254);
  FUN_0003cd9c(0,"m->NextScheduledResponse %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x244);
  FUN_0003cd9c(0,"m->SuppressSending       %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x2184);
  FUN_0003cd9c(0,"m->SuppressProbes        %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x217c);
  FUN_0003cd9c(0,"m->ProbeFailTime         %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x284);
  FUN_0003cd9c(0,"m->DelaySleep            %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x288);
  FUN_0003cd9c(0,"m->SleepLimit            %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  iVar24 = *(int *)(param_1 + 0x2ac);
  FUN_0003cd9c(0,"m->NextScheduledStopTime  %08X %11d  %08X %11d",iVar24,iVar24,iVar24 - iVar5,
               iVar24 - iVar5);
  return;
}
