// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetFirstActiveInterface、GetRRDisplayString_rdb、debugf_、DNSTypeName、LogMsgWithLevel，使用字符串 "Sending %d%% cache expiration query for %s"，并访问全局量 LAB_000ea2a0，根据条件分支处理。
// 名称：FUN_000ea17a
// 地址：0xea17a
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_000ea17a(int param_1)

{
  short sVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r1_08;
  uint *puVar11;
  uint *extraout_r1_09;
  undefined2 uVar12;
  int iVar13;
  char *pcVar14;
  byte bVar15;
  ushort uVar16;
  int iVar17;
  short *psVar18;
  uint *puVar19;
  uint uVar20;
  int *piVar21;
  undefined4 *puVar22;
  int *piVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  ushort *puVar27;
  int iVar28;
  int *piVar29;
  char *pcVar30;
  uint *puVar31;
  undefined4 *puVar32;
  int iVar33;
  ulonglong uVar34;
  undefined8 uVar35;
  undefined4 in_stack_fffffbf8;
  undefined4 *local_3f4;
  int local_3e8;
  int local_3e4;
  uint local_3e0;
  int *local_3dc;
  int local_3d0;
  int *local_3cc;
  int *local_3c4;
  undefined4 local_3ac;
  undefined1 local_3a8 [20];
  undefined1 auStack_394 [4];
  undefined1 auStack_390 [4];
  undefined2 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  int local_370;

  local_3c4 = (int *)(param_1 + 0x15c);
  uVar6 = GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4));
  local_3ac = 0;
  local_3cc = local_3c4;
  do {
    piVar23 = local_3cc + 1;
    for (local_3cc = (int *)*local_3cc; local_3cc != (int *)0x0; local_3cc = (int *)*local_3cc) {
      for (piVar21 = (int *)local_3cc[2]; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        if (((piVar21[0x10] != 0) && (uVar25 = piVar21[0x11], uVar25 < 4)) &&
           (-1 < (*(int *)(param_1 + 0xdc) + (mDNSPlatformOneSecond * piVar21[3]) / 0x32) -
                 piVar21[0xe])) {
          uVar7 = GetRRDisplayString_rdb(piVar21 + 1,piVar21[9] + 4,param_1 + 0x37);
          debugf_("Sending %d%% cache expiration query for %s",uVar25 * 5 + 0x50,uVar7);
          iVar17 = piVar21[0x10];
          iVar13 = *(int *)(param_1 + 0xdc);
          iVar28 = piVar21[7];
          iVar33 = mDNSPlatformOneSecond * piVar21[3];
          piVar26 = (int *)(iVar17 + 0x40);
          do {
            if ((iVar28 == piVar26[1]) && (*piVar26 + (iVar33 / 0x14 - iVar13) < 0)) {
              piVar26[1] = 0;
            }
            piVar26 = piVar26 + 3;
          } while ((int *)(iVar17 + 0xa0) != piVar26);
          if (*(int *)(iVar17 + 0x11c) == 0) {
            if (*(short *)(iVar17 + 0x132) == 0) {
              iVar13 = piVar21[7];
              if (*(int *)(iVar17 + 0xa0) == 0) goto LAB_000ea2a0;
              if (*(int *)(iVar17 + 0xa0) != iVar13) goto LAB_000ea296;
            }
            else {
              *(int *)(iVar17 + 0xc) = *(int *)(param_1 + 0xdc) - *(int *)(iVar17 + 0x10);
              piVar21[0x11] = piVar21[0x11] + 1;
            }
          }
          else {
LAB_000ea296:
            iVar13 = -1;
LAB_000ea2a0:
            *(int *)(iVar17 + 0xa0) = iVar13;
          }
        }
      }
    }
    local_3cc = piVar23;
  } while ((int *)(param_1 + 0x928) != piVar23);
  iVar13 = *(int *)(param_1 + 0x138);
  if (iVar13 != 0) {
    uVar7 = DNSTypeName(*(undefined2 *)(iVar13 + 0x234));
    LogMsgWithLevel(0,"SendQueries ERROR m->CurrentQuestion already set: %##s (%s)",iVar13 + 0x134,
                    uVar7);
  }
  iVar17 = param_1 + 0x5964;
  iVar13 = 0;
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x130);
  while (puVar22 = *(undefined4 **)(param_1 + 0x138), puVar22 != (undefined4 *)0x0) {
    if (puVar22 == *(undefined4 **)(param_1 + 0x134)) goto LAB_000ea460;
    if ((puVar22[0x47] == 0) ||
       ((puVar22[0x28] == 0 &&
        ((((int)puVar22[4] < 1 || (puVar22[0xe] != 0)) ||
         (*(int *)(param_1 + 0xdc) - (puVar22[4] + puVar22[3]) < 0)))))) {
      if ((((*(short *)((int)puVar22 + 0x132) == 0) && (puVar22[0x47] == 0)) &&
          (iVar28 = puVar22[4], 0 < iVar28)) &&
         ((puVar22[0xe] == 0 && (-1 < *(int *)(param_1 + 0xdc) - (puVar22[3] + iVar28))))) {
        if (iVar13 < iVar28) {
          iVar13 = iVar28;
        }
        puVar22[0x28] = 0xffffffff;
      }
    }
    else {
      if (puVar22[0x30] == 0) {
        uVar7 = mDNSPlatformUDPSocket(param_1,0);
        puVar22[0x30] = uVar7;
      }
      uVar12 = (undefined2)((uint)in_stack_fffffbf8 >> 0x10);
      if (puVar22[0x30] != 0) {
        InitializeDNSMessage(iVar17,*(undefined2 *)((int)puVar22 + 0x132),0);
        uVar7 = putQuestion(iVar17,param_1 + 0x5970,param_1 + 0x7c5c,puVar22 + 0x4d,
                            *(undefined2 *)(puVar22 + 0x8d),*(undefined2 *)((int)puVar22 + 0x236));
        in_stack_fffffbf8 = CONCAT22(uVar12,*(undefined2 *)(puVar22 + 0x4c));
        mDNSSendDNSMessage(param_1,iVar17,uVar7,0,puVar22[0x30],puVar22 + 0x47,in_stack_fffffbf8,0,0
                          );
        puVar22[4] = puVar22[4] * 3;
      }
      if (mDNSPlatformOneSecond * 0xe10 < (int)puVar22[4]) {
        puVar22[4] = mDNSPlatformOneSecond * 0xe10;
      }
      puVar22[3] = *(undefined4 *)(param_1 + 0xdc);
      uVar7 = *(undefined4 *)(param_1 + 0xdc);
      puVar22[7] = 0;
      puVar22[0x28] = 0;
      puVar22[0x2b] = uVar7;
      iVar28 = *(int *)(param_1 + 0xdc);
      if (iVar28 == 0) {
        iVar28 = 1;
      }
      puVar22[5] = iVar28;
    }
    if (*(undefined4 **)(param_1 + 0x138) == puVar22) {
      *(undefined4 *)(param_1 + 0x138) = *puVar22;
    }
  }
LAB_000ea2f2:
  puVar22 = *(undefined4 **)(param_1 + 0x130);
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xdc) + 0x78000000;
  for (; (puVar22 != (undefined4 *)0x0 && (*(undefined4 **)(param_1 + 0x134) != puVar22));
      puVar22 = (undefined4 *)*puVar22) {
    if (*(short *)((int)puVar22 + 0x132) == 0) {
      if (puVar22[0x28] == 0) {
        if ((((puVar22[0x47] != 0) || (iVar17 = puVar22[4], iVar17 < 1)) || (puVar22[0xe] != 0)) ||
           (iVar13 < iVar17)) goto LAB_000ea4a8;
        if ((iVar17 / 10 + *(int *)(param_1 + 0xdc)) - (puVar22[3] + iVar17) < 0) {
          if ((*(int *)(param_1 + 0xdc) + (iVar17 >> 1)) - (puVar22[3] + iVar17) < 0)
          goto LAB_000ea4a8;
          puVar32 = puVar22 + 0x4d;
          iVar17 = DomainNameLengthLimit(puVar32,puVar22 + 0x8d);
          uVar25 = iVar17 + 4;
          uVar7 = DomainNameHashValue(puVar32);
          __aeabi_uidivmod(uVar7,499);
          iVar17 = CacheGroupForName(param_1,extraout_r1,puVar22[1],puVar32);
          if (iVar17 != 0) {
            for (piVar21 = *(int **)(iVar17 + 8); piVar21 != (int *)0x0; piVar21 = (int *)*piVar21)
            {
              if ((*(ushort *)(piVar21 + 4) < 0x401) &&
                 (iVar17 = SameNameRecordAnswersQuestion(piVar21 + 1,puVar22), iVar17 != 0)) {
                if ((-1 < (piVar21[0xc] + (mDNSPlatformOneSecond * piVar21[3]) / 2) -
                          *(int *)(param_1 + 0xdc)) &&
                   ((0 < piVar21[0xe] - (puVar22[4] + *(int *)(param_1 + 0xdc)) &&
                    (uVar25 = (uint)*(ushort *)((int)piVar21 + 0x12) + uVar25 + 0xc, 0x1ff < uVar25)
                    ))) goto LAB_000ea4a8;
              }
            }
          }
        }
      }
      if (-1 < *(int *)(param_1 + 0xdc) - (puVar22[3] + (int)puVar22[4] / 2)) {
        puVar22[0x28] = 0xffffffff;
        puVar32 = puVar22 + 0x4d;
        uVar7 = DNSTypeName(*(undefined2 *)(puVar22 + 0x8d));
        uVar8 = __aeabi_idiv(puVar22[4],(mDNSPlatformOneSecond + 2) / 3,
                             (mDNSPlatformOneSecond + 2) * 0x55555556);
        debugf_("SendQueries: %##s (%s) next interval %d seconds RequestUnicast = %d",puVar32,uVar7,
                uVar8,puVar22[0x2a]);
        iVar28 = mDNSPlatformOneSecond;
        iVar33 = mDNSPlatformOneSecond * 0xe10;
        iVar17 = puVar22[4] * 3;
        puVar22[4] = iVar17;
        if (iVar33 < iVar17) {
          puVar22[4] = iVar33;
        }
        else if (((puVar22[8] == 0) && (iVar17 == ((iVar28 + 2) / 3) * 0x1b)) &&
                (puVar22[0x2a] == 0)) {
          if ((*(short *)(puVar22 + 0x8d) == 1) || (*(short *)(puVar22 + 0x8d) == 0x1c)) {
            uVar8 = puVar22[1];
            uVar7 = DomainNameHashValue(puVar32);
            __aeabi_uidivmod(uVar7,499);
            iVar17 = CacheGroupForName(param_1,extraout_r1_00,uVar8,puVar32);
            if (iVar17 != 0) {
              for (piVar21 = *(int **)(iVar17 + 8); piVar21 != (int *)0x0; piVar21 = (int *)*piVar21
                  ) {
                if ((*(short *)((int)piVar21 + 6) == 1) || (*(short *)((int)piVar21 + 6) == 0x1c))
                goto LAB_000ea6a4;
              }
            }
          }
          uVar7 = DNSTypeName(*(undefined2 *)(puVar22 + 0x8d));
          debugf_("SendQueries: Zero current answers for %##s (%s); will reconfirm antecedents",
                  puVar32,uVar7);
          FUN_0015afb0(param_1,puVar32,puVar22[1],0);
        }
      }
LAB_000ea6a4:
      puVar22[0x29] = (uint)(puVar22[0x28] == -1);
      if (puVar22[0x28] == -1) {
        if (uVar6 == 0) {
          iVar17 = 0;
        }
        else {
          iVar17 = puVar22[0x46];
          if (iVar17 == 0) {
            iVar17 = *(int *)(uVar6 + 0x1428);
          }
        }
        puVar22[0x28] = iVar17;
        puVar22[3] = *(undefined4 *)(param_1 + 0xdc);
      }
      iVar33 = puVar22[4];
      iVar17 = 0;
      iVar28 = *(int *)(param_1 + 0xdc);
      do {
        if (*(int *)((int)puVar22 + iVar17 + 0x40) - (iVar28 - iVar33 / 2) < 0) {
          *(undefined4 *)((int)puVar22 + iVar17 + 0x44) = 0;
        }
        iVar17 = iVar17 + 0xc;
      } while (iVar17 != 0x60);
      uVar7 = *(undefined4 *)(param_1 + 0xdc);
      puVar22[7] = 0;
      puVar22[0x2b] = uVar7;
      if (puVar22[0x2a] != 0) {
        puVar22[0x2a] = puVar22[0x2a] + -1;
      }
    }
LAB_000ea4a8:
    SetNextQueryTime(param_1,puVar22);
  }
  iVar13 = *(int *)(param_1 + 0x1fcc);
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xdc) + 0x78000000;
  if (iVar13 != 0) {
    uVar7 = GetRRDisplayString_rdb(iVar13 + 4,*(int *)(iVar13 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"SendQueries ERROR m->CurrentRecord already set %s",uVar7);
  }
  piVar21 = (int *)(param_1 + 0x1fcc);
  *(undefined4 *)(param_1 + 0x1fcc) = *(undefined4 *)(param_1 + 0x1fc0);
  while (piVar26 = (int *)*piVar21, piVar26 != (int *)0x0) {
    *piVar21 = *piVar26;
    if ((((piVar26[7] != 0) || (*(char *)((int)piVar26 + 0x46) != '\0')) ||
        (iVar13 = IsLocalDomain(piVar26[8]), iVar13 != 0)) && ((char)piVar26[1] == '\x02')) {
      if (*(int *)(param_1 + 0xdc) - (piVar26[0x2e] + piVar26[0x2d]) < 0) {
        FUN_0015861c(param_1,piVar26);
      }
      else {
        cVar2 = *(char *)((int)piVar26 + 0x7d);
        if (cVar2 == '\0') {
          if ((char)piVar26[0x1f] == '\0') {
            FUN_001585a4(param_1,piVar26);
          }
          *(undefined1 *)(piVar26 + 1) = 0x10;
          iVar13 = mDNSPlatformOneSecond / 2;
          piVar26[0x2d] = iVar13;
          piVar26[0x2e] = *(int *)(param_1 + 0xdc) - iVar13;
          FUN_0015861c(param_1,piVar26);
        }
        else {
          if (piVar26[0x17] == 4) {
            if (mDNS_LoggingEnabled != 0) {
              uVar7 = InterfaceNameForID(param_1,piVar26[7]);
              uVar8 = GetRRDisplayString_rdb(piVar26 + 1,piVar26[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(2,"SendQueries ARP Probe %d %s %s",cVar2,uVar7,uVar8);
            }
            FUN_00159364(param_1,1,piVar26,&zerov4Addr,&zeroEthAddr,piVar26 + 0x18,
                         (int)piVar26 + 0x4f);
          }
          else if (piVar26[0x17] == 6) {
            if (mDNS_LoggingEnabled != 0) {
              uVar7 = InterfaceNameForID(param_1,piVar26[7]);
              uVar8 = GetRRDisplayString_rdb(piVar26 + 1,piVar26[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(2,"SendQueries NDP Probe %d %s %s",cVar2,uVar7,uVar8);
            }
            FUN_001594d4(param_1,0x87,0,piVar26,zerov6Addr,0,piVar26 + 0x18,(int)piVar26 + 0x4f);
          }
          if ((uVar6 == 0) || (*(int *)((int)piVar26 + 0x49) != 0)) {
            iVar13 = 0;
          }
          else {
            iVar13 = piVar26[7];
            if (iVar13 == 0) {
              iVar13 = *(int *)(uVar6 + 0x1428);
            }
          }
          piVar26[0x24] = iVar13;
          bVar3 = *(byte *)((int)piVar26 + 0x7d);
          bVar15 = bVar3;
          if (3 < bVar3) {
            bVar15 = 3;
          }
          piVar26[0x2e] = *(int *)(param_1 + 0xdc);
          if (3 < bVar3) {
            *(byte *)((int)piVar26 + 0x7d) = bVar15;
          }
          *(char *)((int)piVar26 + 0x7d) = *(char *)((int)piVar26 + 0x7d) + -1;
          FUN_0015861c(param_1,piVar26);
          if (*(char *)((int)piVar26 + 0x7d) == '\0') {
            for (piVar29 = *(int **)(param_1 + 0x1fc4); piVar29 != (int *)0x0;
                piVar29 = (int *)*piVar29) {
              if (((((*(char *)(piVar29 + 1) == '\x02') && (piVar29[7] == piVar26[7])) &&
                   ((*(byte *)(piVar26 + 1) - 1 < 2 || ((*(byte *)(piVar26 + 1) | 2) == 0x12)))) &&
                  (((*(short *)((int)piVar29 + 6) == *(short *)((int)piVar26 + 6) &&
                    (*(short *)(piVar29 + 2) == (short)piVar26[2])) && (piVar29[5] == piVar26[5]))))
                 && (((*(short *)(piVar29 + 4) == (short)piVar26[4] && (piVar29[6] == piVar26[6]))
                     && ((iVar13 = SameRDataBody(piVar29 + 1,piVar26[9] + 4,SameDomainName),
                         iVar13 != 0 &&
                         (iVar13 = SameDomainName(piVar29[8],piVar26[8]), iVar13 != 0)))))) {
                *(undefined1 *)((int)piVar29 + 0x7d) = 0;
              }
            }
            if ((char)piVar26[0x1f] == '\0') {
              FUN_001585a4(param_1,piVar26);
            }
          }
        }
      }
    }
  }
  *piVar21 = *(int *)(param_1 + 0x1fc4);
  while (piVar26 = (int *)*piVar21, piVar26 != (int *)0x0) {
    *piVar21 = *piVar26;
    if ((*(char *)(piVar26 + 1) == '\x02') && (*(short *)(piVar26 + 0x1f) == 0)) {
      FUN_001585a4(param_1);
    }
  }
  uVar25 = param_1 + 0x5970;
  uVar34 = (ulonglong)uVar6;
  local_3d0 = 0;
LAB_000ea9e6:
  do {
    piVar21 = (int *)(uVar34 >> 0x20);
    local_3f4 = (undefined4 *)uVar34;
    if (local_3f4 == (undefined4 *)0x0) goto LAB_000eaef8;
    local_3e4 = 0;
    if (*(int *)(param_1 + 0x11c) != 0) {
      local_3e4 = 0;
      if (local_3f4[0x515] != 0) {
        if (local_3f4[0x515] == *(int *)(param_1 + 0x1c)) {
          if (*(short *)(param_1 + 0x20) == *(short *)(local_3f4 + 0x516)) {
            local_3e4 = 0x17;
          }
          else {
            local_3e4 = 0x1d;
          }
        }
        else {
          local_3e4 = 0x1d;
        }
      }
    }
    iVar13 = param_1 + 0x5964;
    InitializeDNSMessage(iVar13,0,0);
    local_3dc = &local_3ac;
    local_3e0 = uVar25;
    if (local_3ac == 0) {
      puVar24 = *(uint **)(param_1 + 0x130);
      puVar19 = local_3f4 + 0x50a;
      local_3e8 = local_3e4;
      for (; (puVar24 != (uint *)0x0 && (*(uint **)(param_1 + 0x134) != puVar24));
          puVar24 = (uint *)*puVar24) {
        if ((*(short *)((int)puVar24 + 0x132) == 0) && (puVar24[0x28] == *puVar19)) {
          iVar17 = FUN_000ea13c(puVar24 + 0x10,*(undefined1 *)((int)local_3f4 + 5),
                                *(undefined1 *)((int)local_3f4 + 6),puVar19);
          if (iVar17 == 0) {
            pcVar14 = "Putting    ";
          }
          else {
            pcVar14 = "Suppressing";
          }
          puVar31 = puVar24 + 0x4d;
          uVar7 = DNSTypeName((short)puVar24[0x8d]);
          debugf_("SendQueries: %s question for %##s (%s) at %d forecast total %d",pcVar14,puVar31,
                  uVar7,local_3e0 - uVar25,(local_3e0 + local_3e8) - uVar25);
          uVar35 = FUN_000ea13c(puVar24 + 0x10,*(undefined1 *)((int)local_3f4 + 5),
                                *(undefined1 *)((int)local_3f4 + 6),puVar19);
          puVar11 = (uint *)((ulonglong)uVar35 >> 0x20);
          if ((int)uVar35 == 0) {
            if (((puVar24[9] == 0) && (puVar24[0x2a] == 0)) || (*(int *)(param_1 + 8) == 0)) {
              uVar5 = 0;
              uVar16 = uVar5;
            }
            else {
              uVar5 = 0x8000;
              uVar16 = 1;
            }
            uVar6 = putQuestion(iVar13,local_3e0,(param_1 + 0x5f10U) - local_3e8,puVar31,
                                (short)puVar24[0x8d],*(ushort *)((int)puVar24 + 0x236) | uVar5);
            if (uVar6 == 0) {
              uVar7 = DNSTypeName((short)puVar24[0x8d]);
              debugf_("BuildQuestion: No more space in this packet for question %##s (%s)",puVar31,
                      uVar7);
              goto LAB_000eaa6e;
            }
            uVar7 = DomainNameHashValue(puVar31);
            __aeabi_uidivmod(uVar7,499);
            uVar35 = CacheGroupForName(param_1,extraout_r1_08,puVar24[1],puVar31);
            puVar11 = (uint *)((ulonglong)uVar35 >> 0x20);
            iVar17 = (int)uVar35;
            if (iVar17 == 0) {
              local_3e0 = uVar6;
              if (uVar16 == 0) goto LAB_000eb254;
LAB_000eb204:
              uVar20 = *(uint *)(param_1 + 0xdc);
              if (uVar20 == 0) {
                uVar20 = 1;
              }
              puVar24[5] = uVar20;
              local_3e0 = uVar6;
              if (iVar17 == 0) goto LAB_000eb254;
            }
            else {
              piVar26 = *(int **)(iVar17 + 8);
              iVar28 = local_3e8;
              piVar21 = local_3dc;
LAB_000eb140:
              if (piVar26 != (int *)0x0) {
                puVar11 = (uint *)puVar24[0x28];
                if ((uint *)piVar26[7] != puVar11) goto LAB_000eb1fe;
                puVar11 = (uint *)(uint)*(byte *)(piVar26 + 1);
                if ((*(byte *)(piVar26 + 1) & 0x32) != 0) goto LAB_000eb1fe;
                puVar11 = (uint *)piVar26[0xb];
                if (puVar11 != (uint *)0x0) goto LAB_000eb1fe;
                if (piVar26 + 0xb == piVar21) goto LAB_000eb1fe;
                puVar11 = (uint *)(uint)*(ushort *)(piVar26 + 4);
                if ((uint *)0x400 < puVar11) goto LAB_000eb1fe;
                uVar35 = SameNameRecordAnswersQuestion(piVar26 + 1,puVar24);
                puVar11 = (uint *)((ulonglong)uVar35 >> 0x20);
                if ((int)uVar35 == 0) goto LAB_000eb1fe;
                puVar11 = (uint *)((piVar26[0xc] + (piVar26[3] * mDNSPlatformOneSecond) / 2) -
                                  *(int *)(param_1 + 0xdc));
                if ((int)puVar11 <= mDNSPlatformOneSecond) goto LAB_000eb1fe;
                *piVar21 = (int)piVar26;
                puVar11 = (uint *)(uint)*(ushort *)(param_1 + 0x5968);
                iVar28 = iVar28 + 0xc + (uint)*(ushort *)((int)piVar26 + 0x12);
                if ((puVar11 < (uint *)0x2) || (uVar6 + iVar28 < param_1 + 0x5f10U)) {
                  piVar21 = piVar26 + 0xb;
                  goto LAB_000eb1fe;
                }
                uVar7 = DNSTypeName((short)puVar24[0x8d]);
                debugf_("BuildQuestion: Retracting question %##s (%s) new forecast total %d",puVar31
                        ,uVar7,(uVar6 + iVar28) - uVar25);
                *(short *)(param_1 + 0x5968) = *(short *)(param_1 + 0x5968) + -1;
                piVar21 = local_3dc;
                while (iVar17 = *piVar21, iVar17 != 0) {
                  *piVar21 = 0;
                  piVar21 = (int *)(iVar17 + 0x2c);
                }
                goto LAB_000eaa6e;
              }
              local_3e8 = iVar28;
              local_3dc = piVar21;
              if (uVar16 != 0) goto LAB_000eb204;
            }
            for (piVar21 = *(int **)(iVar17 + 8); local_3e0 = uVar6, piVar21 != (int *)0x0;
                piVar21 = (int *)*piVar21) {
              if ((piVar21[7] == puVar24[0x28]) && (piVar21[0xb] == 0)) {
                puVar11 = puVar24;
                if (local_3dc != piVar21 + 0xb) {
                  uVar35 = SameNameRecordAnswersQuestion(piVar21 + 1);
                  puVar11 = (uint *)((ulonglong)uVar35 >> 0x20);
                  if ((int)uVar35 != 0) {
                    piVar21[0x11] = piVar21[0x11] + 1;
                    piVar21[0x12] = *(undefined4 *)(param_1 + 0xdc);
                    FUN_0015ad5c(param_1,piVar21);
                    puVar11 = extraout_r1_09;
                  }
                }
              }
            }
          }
LAB_000eb254:
          if (puVar24[0x46] == 0) {
            uVar6 = 0;
            if (puVar24[0x29] != 0) {
              uVar6 = GetNextActiveInterfaceID(local_3f4,puVar11);
            }
          }
          else {
            uVar6 = 0;
          }
          puVar24[0x28] = uVar6;
          if (*(char *)((int)puVar24 + 0xb9) != '\0') {
            uVar6 = puVar24[0x46];
            if (((uVar6 == 0) || (uVar6 == 0xfffffffe)) || (uVar6 == 0xfffffffc)) {
              LogMsgWithLevel(0,
                              "mDNSSendWakeOnResolve: ERROR!! Invalid InterfaceID %p for question %##s"
                              ,uVar6,puVar31);
            }
            else {
              iVar17 = 0;
              iVar28 = 1;
              pcVar14 = (char *)((int)puVar24 + 0x135);
              while (iVar28 < (int)(uint)(byte)puVar24[0x4d]) {
                pcVar10 = pcVar14 + 1;
                cVar2 = *pcVar14;
                if (cVar2 == '@') {
                  if (iVar17 == 5) {
                    if (iVar28 < 0x13) {
                      iVar17 = (uint)(byte)puVar24[0x4d] - iVar28;
                      if (iVar17 < 0x2f) {
                        mDNSPlatformMemCopy(local_3a8,(int)puVar24 + 0x135,iVar28 + -1);
                        local_3a8[iVar28 + -1] = 0;
                        mDNSPlatformMemCopy(auStack_394,iVar28 + 1 + (int)puVar31,iVar17);
                        auStack_394[iVar17] = 0;
                        mDNSPlatformSendWakeupPacket
                                  (param_1,uVar6,local_3a8,auStack_394,
                                   3 - (uint)*(byte *)((int)puVar24 + 0xb9));
                      }
                      else {
                        LogMsgWithLevel(0,
                                        "mDNSSendWakeOnResolve: ERROR!! Malformed IP address %##s, length %d"
                                        ,puVar31,iVar17);
                      }
                    }
                    else {
                      LogMsgWithLevel(0,
                                      "mDNSSendWakeOnResolve: ERROR!! Malformed Ethernet address %##s, length %d"
                                      ,puVar31,iVar28 + -1);
                    }
                  }
                  else {
                    LogMsgWithLevel(0,
                                    "mDNSSendWakeOnResolve: ERROR!! Malformed Ethernet address %##s, cnt %d"
                                    ,puVar31);
                  }
                  goto LAB_000eb35a;
                }
                iVar28 = iVar28 + 1;
                pcVar14 = pcVar10;
                if (cVar2 == ':') {
                  iVar17 = iVar17 + 1;
                }
              }
              LogMsgWithLevel(0,"mDNSSendWakeOnResolve: ERROR!! Malformed WakeOnResolve name %##s",
                              puVar31);
            }
LAB_000eb35a:
            *(char *)((int)puVar24 + 0xb9) = *(char *)((int)puVar24 + 0xb9) + -1;
          }
        }
LAB_000eaa6e:
      }
      for (piVar21 = *(int **)(param_1 + 0x1fc0); piVar21 != (int *)0x0; piVar21 = (int *)*piVar21)
      {
        if (piVar21[0x24] == local_3f4[0x50a]) {
          if (*(byte *)((int)piVar21 + 0x7d) < 2) {
            uVar16 = 0;
          }
          else if (*(int *)(param_1 + 8) == 0) {
            uVar16 = 0;
          }
          else {
            uVar16 = 0x8000;
          }
          iVar17 = (uint)*(ushort *)((int)piVar21 + 0x12) + local_3e8;
          if (*(short *)(param_1 + 0x5968) == 0) {
            iVar28 = 0x22ec;
          }
          else {
            iVar28 = 0x5a0;
          }
          uVar6 = putQuestion(iVar13,local_3e0,(iVar28 - iVar17) + -0xc + uVar25,piVar21[8],0xff,
                              uVar16 | *(ushort *)(piVar21 + 2));
          if (uVar6 != 0) {
            if (piVar21[7] == 0) {
              uVar7 = GetNextActiveInterfaceID(local_3f4);
            }
            else {
              uVar7 = 0;
            }
            uVar8 = piVar21[8];
            local_3e8 = iVar17 + 0xc;
            piVar21[0x24] = uVar7;
            *(undefined1 *)((int)piVar21 + 0x81) = 1;
            uVar7 = DNSTypeName(*(undefined2 *)((int)piVar21 + 6));
            verbosedebugf_("SendQueries:   Put Question %##s (%s) probecount %d",uVar8,uVar7,
                           *(undefined1 *)((int)piVar21 + 0x7d));
            local_3e0 = uVar6;
          }
        }
      }
    }
    else {
      verbosedebugf_("SendQueries:   KnownAnswerList set... Will continue from previous packet");
    }
    while( true ) {
      iVar17 = local_3ac;
      iVar33 = local_3ac + 4;
      iVar28 = (0x5a0 - local_3e4) + uVar25;
      if (local_3ac == 0) break;
      iVar9 = __aeabi_uidiv(*(int *)(param_1 + 0xdc) - *(int *)(local_3ac + 0x30),
                            mDNSPlatformOneSecond);
      uVar6 = PutResourceRecordTTLWithLimit
                        (iVar13,local_3e0,param_1 + 0x596a,iVar33,*(int *)(iVar17 + 0xc) - iVar9,
                         iVar28);
      if (uVar6 == 0) {
        if (1 < *(ushort *)(param_1 + 0x5968)) {
          LogMsgWithLevel(0,"SendQueries:   Put %d answers; No more space for known answers",
                          *(undefined2 *)(param_1 + 0x596a));
        }
        *(byte *)(param_1 + 0x5966) = *(byte *)(param_1 + 0x5966) | 2;
        break;
      }
      uVar8 = *(undefined4 *)(iVar17 + 0x20);
      uVar7 = DNSTypeName(*(undefined2 *)(iVar17 + 6));
      verbosedebugf_("SendQueries:   Put %##s (%s) at %d - %d",uVar8,uVar7,local_3e0 - uVar25,
                     uVar6 - uVar25);
      local_3ac = *(int *)(iVar17 + 0x2c);
      *(undefined4 *)(iVar17 + 0x2c) = 0;
      local_3e0 = uVar6;
    }
    for (piVar21 = *(int **)(param_1 + 0x1fc0); piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
      uVar6 = local_3e0;
      if (*(char *)((int)piVar21 + 0x81) != '\0') {
        iVar17 = 0x5a0;
        if (*(short *)(param_1 + 0x596a) == 0) {
          if (*(int *)(param_1 + 0x596c) == 0) {
            iVar17 = 0x22ec;
          }
          else {
            iVar17 = 0x5a0;
          }
        }
        uVar6 = PutResourceRecordTTLWithLimit
                          (iVar13,local_3e0,(int *)(param_1 + 0x596c),piVar21 + 1,piVar21[3],
                           iVar17 + uVar25);
        *(undefined1 *)((int)piVar21 + 0x81) = 0;
        if (uVar6 == 0) {
          uVar7 = GetRRDisplayString_rdb(piVar21 + 1,piVar21[9] + 4,param_1 + 0x37);
          LogMsgWithLevel(0,"SendQueries:   How did we fail to have space for the Update record %s",
                          uVar7);
          uVar6 = local_3e0;
        }
      }
      local_3e0 = uVar6;
    }
    if (local_3e0 <= uVar25) {
      uVar34 = GetFirstActiveInterface(*local_3f4);
      goto LAB_000ea9e6;
    }
    psVar18 = (short *)(param_1 + 0x596a);
    puVar27 = (ushort *)(param_1 + 0x5968);
    piVar21 = (int *)(param_1 + 0x596c);
    if (local_3e4 != 0) {
      mDNS_SetupResourceRecord(auStack_394,0,0,0x29,0x1194,0x20,0,0,0);
      local_38c = 0x5a0;
      local_384 = 0x180018;
      *(undefined1 *)(local_370 + 8) = 0;
      *(undefined1 *)(local_370 + 9) = *(undefined1 *)(param_1 + 0x116);
      *(undefined4 *)(local_370 + 10) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined2 *)(local_370 + 0xe) = *(undefined2 *)(param_1 + 0x20);
      *(undefined4 *)(local_370 + 0x10) = local_3f4[0x515];
      *(undefined2 *)(local_370 + 0x14) = *(undefined2 *)(local_3f4 + 0x516);
      *(undefined1 *)(local_370 + 5) = 0;
      *(undefined1 *)(local_370 + 4) = 4;
      *(undefined4 *)(local_370 + 0x16) = 0;
      *(undefined2 *)(local_370 + 0x1a) = 0;
      if (*(int *)(param_1 + 0x1c) == local_3f4[0x515]) {
        if (*(short *)(param_1 + 0x20) == *(short *)(local_3f4 + 0x516)) {
          uVar12 = 8;
        }
        else {
          uVar12 = 0xe;
        }
      }
      else {
        uVar12 = 0xe;
      }
      *(undefined2 *)(local_370 + 6) = uVar12;
      if (mDNS_LoggingEnabled != 0) {
        uVar7 = GetRRDisplayString_rdb(auStack_390,local_370 + 4,param_1 + 0x37);
        LogMsgWithLevel(2,"SendQueries putting %s",uVar7);
      }
      local_3e0 = PutResourceRecordTTLWithLimit
                            (iVar13,local_3e0,param_1 + 0x596e,auStack_390,local_388,
                             param_1 + 0x7c5c);
      if (local_3e0 == 0) {
        uVar16 = *puVar27;
        uVar12 = *(undefined2 *)(param_1 + 0x596e);
        sVar1 = *psVar18;
        sVar4 = *(short *)piVar21;
        uVar7 = GetRRDisplayString_rdb(auStack_390,local_370 + 4,param_1 + 0x37);
        LogMsgWithLevel(0,
                        "SendQueries: How did we fail to have space for the OPT record (%d/%d/%d/%d) %s"
                        ,uVar16,sVar1,sVar4,uVar12,uVar7);
      }
      if ((param_1 + 0x5f10U < local_3e0) && ((*(int *)puVar27 != 1 || (*piVar21 != 0x10001)))) {
        uVar12 = *(undefined2 *)(param_1 + 0x596e);
        uVar16 = *puVar27;
        sVar1 = *psVar18;
        sVar4 = *(short *)piVar21;
        uVar7 = GetRRDisplayString_rdb(auStack_390,local_370 + 4,param_1 + 0x37);
        LogMsgWithLevel(0,
                        "SendQueries: Why did we generate oversized packet with OPT record %p %p %p (%d/%d/%d/%d) %s"
                        ,uVar25,param_1 + 0x5f10U,local_3e0,uVar16,sVar1,sVar4,uVar12,uVar7);
      }
    }
    if (((int)((uint)*(byte *)(param_1 + 0x5966) << 0x1e) < 0) && (1 < *puVar27)) {
      LogMsgWithLevel(0,
                      "SendQueries: Should not have more than one question (%d) in a truncated packet"
                     );
    }
    if (*puVar27 == 1) {
      pcVar14 = "";
    }
    else {
      pcVar14 = "s";
    }
    if (*psVar18 == 1) {
      pcVar10 = "";
    }
    else {
      pcVar10 = "s";
    }
    if (*(short *)piVar21 == 1) {
      pcVar30 = "";
    }
    else {
      pcVar30 = "s";
    }
    debugf_("SendQueries:   Sending %d Question%s %d Answer%s %d Update%s on %p",*puVar27,pcVar14,
            *psVar18,pcVar10,*(short *)piVar21,pcVar30,local_3f4[0x50a]);
    uVar12 = (undefined2)((uint)pcVar30 >> 0x10);
    iVar17 = extraout_r1_01;
    if (*(char *)((int)local_3f4 + 5) != '\0') {
      uVar7 = CONCAT22(uVar12,0xe914);
      mDNSSendDNSMessage(param_1,iVar13,local_3e0,local_3f4[0x50a],0,AllDNSLinkGroup_v4,uVar7,0,0);
      uVar12 = (undefined2)((uint)uVar7 >> 0x10);
      iVar17 = extraout_r1_02;
    }
    if (*(char *)((int)local_3f4 + 6) != '\0') {
      mDNSSendDNSMessage(param_1,iVar13,local_3e0,local_3f4[0x50a],0,AllDNSLinkGroup_v6,
                         CONCAT22(uVar12,0xe914),0,0);
      iVar17 = extraout_r1_03;
    }
    if (*(int *)(param_1 + 0xec) == 0) {
      iVar17 = *(int *)(param_1 + 0xdc);
      iVar13 = (mDNSPlatformOneSecond + 9) / 10 + iVar17;
      if (iVar13 == 0) {
        iVar13 = 1;
      }
      *(int *)(param_1 + 0xec) = iVar13;
    }
    uVar34 = CONCAT44(iVar17,local_3f4);
    local_3d0 = local_3d0 + 1;
    if (999 < local_3d0) {
      LogMsgWithLevel(0,"SendQueries exceeded loop limit %d: giving up",local_3d0);
      piVar21 = (int *)extraout_r1_04;
LAB_000eaef8:
      for (piVar26 = *(int **)(param_1 + 0x1fc0); piVar26 != (int *)0x0; piVar26 = (int *)*piVar26)
      {
        iVar13 = piVar26[0x24];
        if (iVar13 != 0) {
          if (1 < piVar26[0x1e] - 2U) {
            uVar8 = piVar26[7];
            uVar7 = GetRRDisplayString_rdb(piVar26 + 1,piVar26[9] + 4,param_1 + 0x37);
            LogMsgWithLevel(0,"SendQueries: No active interface %p to send probe: %p %s",iVar13,
                            uVar8,uVar7);
            piVar21 = (int *)extraout_r1_05;
          }
          piVar26[0x24] = 0;
        }
      }
      do {
        piVar26 = local_3c4 + 1;
        for (local_3c4 = (int *)*local_3c4; local_3c4 != (int *)0x0; local_3c4 = (int *)*local_3c4)
        {
          for (piVar29 = (int *)local_3c4[2]; piVar29 != (int *)0x0; piVar29 = (int *)*piVar29) {
            if (piVar29[0x10] != 0) {
              if ((uint)piVar29[0x11] < 4) {
                piVar21 = piVar29;
                if (-1 < ((mDNSPlatformOneSecond * piVar29[3]) / 0x32 + *(int *)(param_1 + 0xdc)) -
                         piVar29[0xe]) {
                  piVar29[0x11] = piVar29[0x11] + 1;
                  *(undefined4 *)(piVar29[0x10] + 0xa0) = 0;
                  FUN_0015ad5c(param_1);
                  piVar21 = (int *)extraout_r1_06;
                }
              }
            }
          }
        }
        local_3c4 = piVar26;
      } while (piVar23 != piVar26);
      piVar23 = *(int **)(param_1 + 0x130);
      do {
        if (piVar23 == (int *)0x0) {
          return;
        }
        iVar13 = piVar23[0x28];
        if (iVar13 != 0) {
          for (piVar26 = *(int **)(param_1 + 0x134); piVar26 != (int *)0x0;
              piVar26 = (int *)*piVar26) {
            if (piVar23 == piVar26) {
              pcVar14 = "new";
              goto LAB_000eaff0;
            }
          }
          pcVar14 = "old";
LAB_000eaff0:
          uVar8 = piVar23[0x46];
          uVar7 = DNSTypeName(*(undefined2 *)(piVar23 + 0x8d),piVar21);
          LogMsgWithLevel(0,"SendQueries: No active interface %p to send %s question: %p %##s (%s)",
                          iVar13,pcVar14,uVar8,piVar23 + 0x4d,uVar7);
          piVar23[0x28] = 0;
          piVar21 = (int *)extraout_r1_07;
        }
        piVar23 = (int *)*piVar23;
      } while( true );
    }
  } while( true );
LAB_000ea460:
  while (iVar17 = *(int *)(param_1 + 0x138), iVar17 != 0) {
    if (mDNS_LoggingEnabled != 0) {
      uVar7 = DNSTypeName(*(undefined2 *)(iVar17 + 0x234));
      LogMsgWithLevel(3,"SendQueries question loop 1: Skipping NewQuestion %##s (%s)",iVar17 + 0x134
                      ,uVar7);
    }
    *(undefined4 *)(param_1 + 0x138) = **(undefined4 **)(param_1 + 0x138);
  }
  goto LAB_000ea2f2;
LAB_000eb1fe:
  piVar26 = (int *)*piVar26;
  goto LAB_000eb140;
}
