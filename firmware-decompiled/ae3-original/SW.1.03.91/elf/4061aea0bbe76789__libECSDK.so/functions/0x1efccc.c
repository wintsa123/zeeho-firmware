// 功能：功能未能确认；可见对 GetFirstActiveInterface、GetRRDisplayString_rdb 的调用。
// rea decompile_all
// name: FUN_001efccc
// address: 0x1efccc
// body: available
// range: 0x1efccc-0x1f14a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001efccc(long param_1)

{
  byte *pbVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  char cVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int iVar11;
  bool bVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar18;
  int iVar15;
  uint uVar16;
  int iVar17;
  ulong uVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined4 *extraout_x1;
  undefined4 *extraout_x1_00;
  undefined4 *extraout_x1_01;
  undefined4 *puVar25;
  ulong *extraout_x1_02;
  ulong *puVar26;
  ulong *extraout_x1_03;
  ulong *extraout_x1_04;
  ulong *extraout_x1_05;
  long lVar27;
  ulong uVar28;
  undefined2 uVar29;
  long lVar30;
  ulong *puVar31;
  long *plVar32;
  undefined8 *puVar33;
  undefined *puVar34;
  long lVar35;
  long *plVar36;
  undefined8 *puVar37;
  undefined1 auVar38 [16];
  undefined4 uVar39;
  int local_42c;
  long *local_428;
  long local_420;
  undefined1 auStack_418 [24];
  undefined1 auStack_400 [8];
  undefined1 auStack_3f8 [4];
  undefined2 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  long local_3d0;
  
  lVar35 = 0;
  uVar19 = GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
  local_420 = 0;
  do {
    for (plVar36 = *(long **)(param_1 + lVar35 + 0x188); plVar36 != (long *)0x0;
        plVar36 = (long *)*plVar36) {
      for (plVar32 = (long *)plVar36[2]; plVar32 != (long *)0x0; plVar32 = (long *)*plVar32) {
        if (((plVar32[0xb] != 0) && (uVar16 = *(uint *)(plVar32 + 0xc), uVar16 < 4)) &&
           (-1 < ((int)(*(int *)(plVar32 + 2) * mDNSPlatformOneSecond) / 0x32 +
                 *(int *)(param_1 + 0xe8)) - *(int *)(plVar32 + 10))) {
          uVar20 = GetRRDisplayString_rdb(plVar32 + 1,plVar32[6] + 4,param_1 + 0x43);
          debugf_("Sending %d%% cache expiration query for %s",uVar16 * 5 + 0x50,uVar20);
          lVar27 = 0;
          iVar17 = *(int *)(param_1 + 0xe8);
          lVar21 = plVar32[0xb];
          lVar30 = plVar32[4];
          iVar15 = *(int *)(plVar32 + 2) * mDNSPlatformOneSecond;
          do {
            lVar2 = lVar21 + 0x58 + lVar27;
            if ((lVar30 == *(long *)(lVar2 + 8)) &&
               (*(int *)(lVar21 + 0x58 + lVar27) - (iVar15 / -0x14 + iVar17) < 0)) {
              *(undefined8 *)(lVar2 + 8) = 0;
            }
            lVar27 = lVar27 + 0x18;
          } while (lVar27 != 0xc0);
          if (*(int *)(lVar21 + 0x1b8) == 0) {
            if (*(short *)(lVar21 + 0x1ce) == 0) {
              lVar27 = plVar32[4];
              if (*(long *)(lVar21 + 0x118) == 0) goto LAB_001efe34;
              if (*(long *)(lVar21 + 0x118) != lVar27) goto LAB_001efe28;
            }
            else {
              *(int *)(lVar21 + 0x10) = *(int *)(param_1 + 0xe8) - *(int *)(lVar21 + 0x14);
              *(int *)(plVar32 + 0xc) = *(int *)(plVar32 + 0xc) + 1;
            }
          }
          else {
LAB_001efe28:
            lVar27 = -1;
LAB_001efe34:
            *(long *)(lVar21 + 0x118) = lVar27;
          }
        }
      }
    }
    lVar35 = lVar35 + 8;
  } while (lVar35 != 0xf98);
  lVar35 = *(long *)(param_1 + 0x150);
  if (lVar35 != 0) {
    uVar20 = DNSTypeName(*(undefined2 *)(lVar35 + 0x2d0));
    LogMsgWithLevel(0,"SendQueries ERROR m->CurrentQuestion already set: %##s (%s)",lVar35 + 0x1d0,
                    uVar20);
  }
  iVar17 = 0;
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x140);
  while (puVar33 = *(undefined8 **)(param_1 + 0x150), puVar33 != (undefined8 *)0x0) {
    if (puVar33 == *(undefined8 **)(param_1 + 0x148)) goto LAB_001f0064;
    if ((*(int *)(puVar33 + 0x37) == 0) ||
       ((puVar33[0x23] == 0 &&
        (((*(int *)((long)puVar33 + 0x14) < 1 || (puVar33[9] != 0)) ||
         (*(int *)(param_1 + 0xe8) - (*(int *)((long)puVar33 + 0x14) + *(int *)(puVar33 + 2)) < 0)))
        ))) {
      if ((((*(short *)((long)puVar33 + 0x1ce) == 0) && (*(int *)(puVar33 + 0x37) == 0)) &&
          (iVar15 = *(int *)((long)puVar33 + 0x14), 0 < iVar15)) &&
         ((puVar33[9] == 0 && (-1 < *(int *)(param_1 + 0xe8) - (iVar15 + *(int *)(puVar33 + 2))))))
      {
        if (iVar17 < iVar15) {
          iVar17 = iVar15;
        }
        puVar33[0x23] = 0xffffffffffffffff;
      }
    }
    else {
      if (puVar33[0x28] == 0) {
        uVar20 = mDNSPlatformUDPSocket(param_1,0);
        puVar33[0x28] = uVar20;
      }
      if (puVar33[0x28] != 0) {
        lVar35 = param_1 + 0x6e68;
        InitializeDNSMessage(lVar35,*(undefined2 *)((long)puVar33 + 0x1ce),0);
        uVar20 = putQuestion(lVar35,param_1 + 0x6e74,param_1 + 0x9160,puVar33 + 0x3a,
                             *(undefined2 *)(puVar33 + 0x5a),*(undefined2 *)((long)puVar33 + 0x2d2))
        ;
        mDNSSendDNSMessage(param_1,lVar35,uVar20,0,puVar33[0x28],puVar33 + 0x37,
                           *(undefined2 *)((long)puVar33 + 0x1cc),0,0);
        *(int *)((long)puVar33 + 0x14) = *(int *)((long)puVar33 + 0x14) * 3;
      }
      if ((int)(mDNSPlatformOneSecond * 0xe10) < *(int *)((long)puVar33 + 0x14)) {
        *(uint *)((long)puVar33 + 0x14) = mDNSPlatformOneSecond * 0xe10;
      }
      *(undefined4 *)(puVar33 + 2) = *(undefined4 *)(param_1 + 0xe8);
      uVar6 = *(undefined4 *)(param_1 + 0xe8);
      *(undefined4 *)(puVar33 + 4) = 0;
      puVar33[0x23] = 0;
      *(undefined4 *)(puVar33 + 0x25) = uVar6;
      iVar15 = *(int *)(param_1 + 0xe8);
      if (iVar15 == 0) {
        iVar15 = 1;
      }
      *(int *)(puVar33 + 3) = iVar15;
    }
    if (*(undefined8 **)(param_1 + 0x150) == puVar33) {
      *(undefined8 *)(param_1 + 0x150) = *puVar33;
    }
  }
LAB_001efea4:
  puVar33 = *(undefined8 **)(param_1 + 0x140);
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0xe8) + 0x78000000;
  for (; (puVar33 != (undefined8 *)0x0 && (*(undefined8 **)(param_1 + 0x148) != puVar33));
      puVar33 = (undefined8 *)*puVar33) {
    if (*(short *)((long)puVar33 + 0x1ce) == 0) {
      if (puVar33[0x23] == 0) {
        if ((((*(int *)(puVar33 + 0x37) != 0) ||
             (iVar15 = *(int *)((long)puVar33 + 0x14), iVar15 < 1)) || (puVar33[9] != 0)) ||
           (iVar17 < iVar15)) goto LAB_001f00b4;
        if ((iVar15 / 10 + *(int *)(param_1 + 0xe8)) - (iVar15 + *(int *)(puVar33 + 2)) < 0) {
          if ((*(int *)(param_1 + 0xe8) + (iVar15 >> 1)) - (iVar15 + *(int *)(puVar33 + 2)) < 0)
          goto LAB_001f00b4;
          puVar37 = puVar33 + 0x3a;
          uVar16 = DomainNameLengthLimit(puVar37,puVar33 + 0x5a);
          uVar14 = DomainNameHashValue(puVar37);
          uVar16 = (uVar16 & 0xffff) + 4;
          lVar35 = CacheGroupForName(param_1,uVar14 % 499,*(undefined4 *)(puVar33 + 1),puVar37);
          if (lVar35 != 0) {
            for (plVar36 = *(long **)(lVar35 + 0x10); plVar36 != (long *)0x0;
                plVar36 = (long *)*plVar36) {
              if ((*(ushort *)((long)plVar36 + 0x14) < 0x401) &&
                 (iVar15 = SameNameRecordAnswersQuestion(plVar36 + 1,puVar33), iVar15 != 0)) {
                if ((-1 < ((int)(*(int *)(plVar36 + 2) * mDNSPlatformOneSecond) / 2 +
                          *(int *)(plVar36 + 9)) - *(int *)(param_1 + 0xe8)) &&
                   ((0 < *(int *)(plVar36 + 10) -
                         (*(int *)(param_1 + 0xe8) + *(int *)((long)puVar33 + 0x14)) &&
                    (uVar16 = (uint)*(ushort *)((long)plVar36 + 0x16) + uVar16 + 0xc, 0x1ff < uVar16
                    )))) goto LAB_001f00b4;
              }
            }
          }
        }
      }
      if (-1 < *(int *)(param_1 + 0xe8) -
               (*(int *)((long)puVar33 + 0x14) / 2 + *(int *)(puVar33 + 2))) {
        puVar33[0x23] = 0xffffffffffffffff;
        puVar37 = puVar33 + 0x3a;
        uVar20 = DNSTypeName(*(undefined2 *)(puVar33 + 0x5a));
        iVar15 = (int)(mDNSPlatformOneSecond + 2) / 3;
        iVar11 = 0;
        if (iVar15 != 0) {
          iVar11 = *(int *)((long)puVar33 + 0x14) / iVar15;
        }
        debugf_("SendQueries: %##s (%s) next interval %d seconds RequestUnicast = %d",puVar37,uVar20
                ,iVar11,*(undefined4 *)((long)puVar33 + 0x124));
        uVar16 = mDNSPlatformOneSecond;
        iVar11 = *(int *)((long)puVar33 + 0x14) * 3;
        *(int *)((long)puVar33 + 0x14) = iVar11;
        iVar15 = uVar16 * 0xe10;
        if (iVar15 < iVar11) {
          *(int *)((long)puVar33 + 0x14) = iVar15;
        }
        else if (((*(int *)((long)puVar33 + 0x24) == 0) &&
                 (iVar11 == ((int)(uVar16 + 2) / 3) * 0x1b)) &&
                (*(int *)((long)puVar33 + 0x124) == 0)) {
          if (*(short *)(puVar33 + 0x5a) == 1 || *(short *)(puVar33 + 0x5a) == 0x1c) {
            uVar6 = *(undefined4 *)(puVar33 + 1);
            uVar16 = DomainNameHashValue(puVar37);
            lVar35 = CacheGroupForName(param_1,uVar16 % 499,uVar6,puVar37);
            if (lVar35 != 0) {
              for (plVar36 = *(long **)(lVar35 + 0x10); plVar36 != (long *)0x0;
                  plVar36 = (long *)*plVar36) {
                if (*(short *)((long)plVar36 + 10) == 1 || *(short *)((long)plVar36 + 10) == 0x1c)
                goto LAB_001f0330;
              }
            }
          }
          uVar20 = DNSTypeName(*(undefined2 *)(puVar33 + 0x5a));
          debugf_("SendQueries: Zero current answers for %##s (%s); will reconfirm antecedents",
                  puVar37,uVar20);
          FUN_00299910(param_1,puVar37,*(undefined4 *)(puVar33 + 1),0);
        }
      }
LAB_001f0330:
      *(uint *)(puVar33 + 0x24) = (uint)(puVar33[0x23] == -1);
      if (puVar33[0x23] == -1) {
        if (uVar19 == 0) {
          lVar35 = 0;
        }
        else {
          lVar35 = puVar33[0x36];
          if (lVar35 == 0) {
            lVar35 = *(long *)(uVar19 + 0x18a0);
          }
        }
        puVar33[0x23] = lVar35;
        *(undefined4 *)(puVar33 + 2) = *(undefined4 *)(param_1 + 0xe8);
      }
      iVar15 = *(int *)((long)puVar33 + 0x14);
      iVar11 = *(int *)(param_1 + 0xe8);
      lVar35 = 0;
      do {
        if (*(int *)((long)puVar33 + lVar35 + 0x58) - (iVar11 - iVar15 / 2) < 0) {
          *(undefined8 *)((long)puVar33 + lVar35 + 0x60) = 0;
        }
        lVar35 = lVar35 + 0x18;
      } while (lVar35 != 0xc0);
      uVar6 = *(undefined4 *)(param_1 + 0xe8);
      *(undefined4 *)(puVar33 + 4) = 0;
      *(undefined4 *)(puVar33 + 0x25) = uVar6;
      if (*(int *)((long)puVar33 + 0x124) != 0) {
        *(int *)((long)puVar33 + 0x124) = *(int *)((long)puVar33 + 0x124) + -1;
      }
    }
LAB_001f00b4:
    SetNextQueryTime(param_1,puVar33);
  }
  lVar35 = *(long *)(param_1 + 0x3038);
  *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0xe8) + 0x78000000;
  if (lVar35 != 0) {
    uVar20 = GetRRDisplayString_rdb(lVar35 + 8,*(long *)(lVar35 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"SendQueries ERROR m->CurrentRecord already set %s",uVar20);
  }
  *(undefined8 *)(param_1 + 0x3038) = *(undefined8 *)(param_1 + 0x3020);
  while (puVar33 = *(undefined8 **)(param_1 + 0x3038), puVar33 != (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 0x3038) = *puVar33;
    if ((((puVar33[4] != 0) || (*(char *)((long)puVar33 + 0x72) != '\0')) ||
        (iVar17 = IsLocalDomain(puVar33[5]), iVar17 != 0)) && (*(char *)(puVar33 + 1) == '\x02')) {
      if (*(int *)(param_1 + 0xe8) - (*(int *)((long)puVar33 + 0x104) + *(int *)(puVar33 + 0x20)) <
          0) {
        FUN_00295df0(param_1,puVar33);
      }
      else {
        cVar7 = *(char *)((long)puVar33 + 0xa9);
        if (cVar7 == '\0') {
          if (*(char *)(puVar33 + 0x15) == '\0') {
            FUN_00295d10(param_1,puVar33);
          }
          *(undefined1 *)(puVar33 + 1) = 0x10;
          iVar17 = (int)mDNSPlatformOneSecond / 2;
          *(int *)(puVar33 + 0x20) = iVar17;
          *(int *)((long)puVar33 + 0x104) = *(int *)(param_1 + 0xe8) - iVar17;
          FUN_00295df0(param_1,puVar33);
        }
        else {
          if (*(int *)(puVar33 + 0x11) == 4) {
            if (mDNS_LoggingEnabled != 0) {
              uVar20 = InterfaceNameForID(param_1,puVar33[4]);
              uVar22 = GetRRDisplayString_rdb(puVar33 + 1,puVar33[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(2,"SendQueries ARP Probe %d %s %s",cVar7,uVar20,uVar22);
            }
            FUN_00297088(param_1,1,puVar33,&zerov4Addr,&zeroEthAddr,(long)puVar33 + 0x8c,
                         (long)puVar33 + 0x7b);
          }
          else if (*(int *)(puVar33 + 0x11) == 6) {
            if (mDNS_LoggingEnabled != 0) {
              uVar20 = InterfaceNameForID(param_1,puVar33[4]);
              uVar22 = GetRRDisplayString_rdb(puVar33 + 1,puVar33[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(2,"SendQueries NDP Probe %d %s %s",cVar7,uVar20,uVar22);
            }
            FUN_002971f0(param_1,0xffffff87,0,puVar33,&zerov6Addr,0,(long)puVar33 + 0x8c,
                         (long)puVar33 + 0x7b);
          }
          if ((uVar19 == 0) || (*(int *)((long)puVar33 + 0x75) != 0)) {
            lVar35 = 0;
          }
          else {
            lVar35 = puVar33[4];
            if (lVar35 == 0) {
              lVar35 = *(long *)(uVar19 + 0x18a0);
            }
          }
          puVar33[0x19] = lVar35;
          *(undefined4 *)((long)puVar33 + 0x104) = *(undefined4 *)(param_1 + 0xe8);
          if (3 < *(byte *)((long)puVar33 + 0xa9)) {
            *(undefined1 *)((long)puVar33 + 0xa9) = 3;
          }
          *(char *)((long)puVar33 + 0xa9) = *(char *)((long)puVar33 + 0xa9) + -1;
          FUN_00295df0(param_1,puVar33);
          if (*(char *)((long)puVar33 + 0xa9) == '\0') {
            for (plVar36 = *(long **)(param_1 + 0x3028); plVar36 != (long *)0x0;
                plVar36 = (long *)*plVar36) {
              if (((*(char *)(plVar36 + 1) == '\x02') && (plVar36[4] == puVar33[4])) &&
                 ((((*(byte *)(puVar33 + 1) | 2) == 0x12 || ((byte)(*(byte *)(puVar33 + 1) - 1) < 2)
                   ) && ((((((plVar36[1] & 0xffffffff0000U) == (puVar33[1] & 0xffffffff0000) &&
                            (*(int *)(plVar36 + 3) == *(int *)(puVar33 + 3))) &&
                           (*(short *)((long)plVar36 + 0x14) == *(short *)((long)puVar33 + 0x14)))
                          && ((*(int *)((long)plVar36 + 0x1c) == *(int *)((long)puVar33 + 0x1c) &&
                              (iVar17 = SameRDataBody(plVar36 + 1,puVar33[6] + 4,SameDomainName),
                              iVar17 != 0)))) &&
                         (iVar17 = SameDomainName(plVar36[5],puVar33[5]), iVar17 != 0)))))) {
                *(undefined1 *)((long)plVar36 + 0xa9) = 0;
              }
            }
            if (*(char *)(puVar33 + 0x15) == '\0') {
              FUN_00295d10(param_1,puVar33);
            }
          }
        }
      }
    }
  }
  *(undefined8 *)(param_1 + 0x3038) = *(undefined8 *)(param_1 + 0x3028);
  while (puVar33 = *(undefined8 **)(param_1 + 0x3038), puVar33 != (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 0x3038) = *puVar33;
    if ((*(char *)(puVar33 + 1) == '\x02') && (*(short *)(puVar33 + 0x15) == 0)) {
      FUN_00295d10(param_1);
    }
  }
  local_42c = 0;
  auVar38._8_8_ = 0;
  auVar38._0_8_ = uVar19;
LAB_001f0770:
  do {
    puVar26 = auVar38._8_8_;
    puVar33 = auVar38._0_8_;
    if (puVar33 == (undefined8 *)0x0) goto LAB_001f0d0c;
    if ((*(int *)(param_1 + 0x128) == 0) || (*(int *)(puVar33 + 0x31a) == 0)) {
      uVar16 = 0;
    }
    else {
      uVar16 = 0x1d;
      if ((*(ulong *)(param_1 + 0x20) & 0xffffffffffff) == (puVar33[0x31a] & 0xffffffffffff)) {
        uVar16 = 0x17;
      }
    }
    lVar35 = param_1 + 0x6e68;
    uVar19 = param_1 + 0x6e74;
    InitializeDNSMessage(lVar35,0,0);
    uVar24 = uVar19;
    if (local_420 == 0) {
      uVar14 = uVar16;
      local_428 = &local_420;
      for (puVar37 = *(undefined8 **)(param_1 + 0x140);
          (puVar37 != (undefined8 *)0x0 && (*(undefined8 **)(param_1 + 0x148) != puVar37));
          puVar37 = (undefined8 *)*puVar37) {
        if ((*(short *)((long)puVar37 + 0x1ce) == 0) && (puVar37[0x23] == puVar33[0x314])) {
          pbVar1 = (byte *)(puVar37 + 0x3a);
          iVar17 = FUN_001efc60(puVar37 + 0xb,*(undefined1 *)((long)puVar33 + 9),
                                *(undefined1 *)((long)puVar33 + 10),puVar33 + 0x314);
          pcVar3 = "Putting    ";
          if (iVar17 != 0) {
            pcVar3 = "Suppressing";
          }
          uVar20 = DNSTypeName(*(undefined2 *)(puVar37 + 0x5a));
          debugf_("SendQueries: %s question for %##s (%s) at %d forecast total %d",pcVar3,pbVar1,
                  uVar20,uVar24 - uVar19,(uVar24 + uVar14) - uVar19);
          iVar17 = FUN_001efc60(puVar37 + 0xb,*(undefined1 *)((long)puVar33 + 9),
                                *(undefined1 *)((long)puVar33 + 10),puVar33 + 0x314);
          if (iVar17 == 0) {
            if ((*(int *)(puVar37 + 5) == 0) && (*(int *)((long)puVar37 + 0x124) == 0)) {
              uVar13 = 0;
              bVar12 = false;
            }
            else {
              bVar12 = *(int *)(param_1 + 0xc) != 0;
              uVar13 = 0;
              if (bVar12) {
                uVar13 = 0x8000;
              }
            }
            uVar23 = putQuestion(lVar35,uVar24,(param_1 + 0x7414U) - (ulong)uVar14,pbVar1,
                                 *(undefined2 *)(puVar37 + 0x5a),
                                 uVar13 | *(ushort *)((long)puVar37 + 0x2d2));
            if (uVar23 == 0) {
              uVar20 = DNSTypeName(*(undefined2 *)(puVar37 + 0x5a));
              debugf_("BuildQuestion: No more space in this packet for question %##s (%s)",pbVar1,
                      uVar20);
              goto LAB_001f080c;
            }
            uVar18 = DomainNameHashValue(pbVar1);
            lVar27 = CacheGroupForName(param_1,uVar18 % 499,*(undefined4 *)(puVar37 + 1),pbVar1);
            if (lVar27 == 0) {
              uVar24 = uVar23;
              if (!bVar12) goto LAB_001f11ac;
LAB_001f112c:
              iVar17 = *(int *)(param_1 + 0xe8);
              if (iVar17 == 0) {
                iVar17 = 1;
              }
              *(int *)(puVar37 + 3) = iVar17;
              uVar24 = uVar23;
              if (lVar27 == 0) goto LAB_001f11ac;
            }
            else {
              plVar32 = *(long **)(lVar27 + 0x10);
              uVar28 = (ulong)uVar14;
              plVar36 = local_428;
LAB_001f1000:
              uVar18 = (uint)uVar28;
              if (plVar32 != (long *)0x0) {
                if (((plVar32[4] != puVar37[0x23]) || ((*(byte *)(plVar32 + 1) & 0x32) != 0)) ||
                   (plVar32[8] != 0)) goto LAB_001f111c;
                if ((plVar32 + 8 == plVar36) || (0x400 < *(ushort *)((long)plVar32 + 0x14)))
                goto LAB_001f111c;
                iVar17 = SameNameRecordAnswersQuestion(plVar32 + 1,puVar37);
                if ((iVar17 == 0) ||
                   (((int)(mDNSPlatformOneSecond * *(int *)(plVar32 + 2)) / 2 +
                    *(int *)(plVar32 + 9)) - *(int *)(param_1 + 0xe8) <= (int)mDNSPlatformOneSecond)
                   ) goto LAB_001f111c;
                *plVar36 = (long)plVar32;
                uVar28 = (ulong)((uint)*(ushort *)((long)plVar32 + 0x16) + uVar18 + 0xc);
                if ((*(ushort *)(param_1 + 0x6e6c) < 2) || (uVar23 + uVar28 < param_1 + 0x7414U)) {
                  plVar36 = plVar32 + 8;
                  goto LAB_001f111c;
                }
                uVar20 = DNSTypeName(*(undefined2 *)(puVar37 + 0x5a));
                debugf_("BuildQuestion: Retracting question %##s (%s) new forecast total %d",pbVar1,
                        uVar20,(uVar23 + uVar28) - uVar19);
                *(short *)(param_1 + 0x6e6c) = *(short *)(param_1 + 0x6e6c) + -1;
                plVar36 = local_428;
                while (lVar27 = *plVar36, lVar27 != 0) {
                  *plVar36 = 0;
                  plVar36 = (long *)(lVar27 + 0x40);
                }
                goto LAB_001f080c;
              }
              uVar14 = uVar18;
              local_428 = plVar36;
              if (bVar12) goto LAB_001f112c;
            }
            for (plVar36 = *(long **)(lVar27 + 0x10); uVar24 = uVar23, plVar36 != (long *)0x0;
                plVar36 = (long *)*plVar36) {
              if ((((plVar36[4] == puVar37[0x23]) && (plVar36[8] == 0)) &&
                  (local_428 != plVar36 + 8)) &&
                 (iVar17 = SameNameRecordAnswersQuestion(plVar36 + 1,puVar37), iVar17 != 0)) {
                *(int *)(plVar36 + 0xc) = *(int *)(plVar36 + 0xc) + 1;
                *(undefined4 *)((long)plVar36 + 100) = *(undefined4 *)(param_1 + 0xe8);
                FUN_002995a8(param_1,plVar36);
              }
            }
          }
LAB_001f11ac:
          if (puVar37[0x36] == 0) {
            uVar20 = 0;
            if (*(int *)(puVar37 + 0x24) != 0) {
              uVar20 = GetNextActiveInterfaceID(puVar33);
            }
          }
          else {
            uVar20 = 0;
          }
          puVar37[0x23] = uVar20;
          if (*(char *)((long)puVar37 + 0x135) != '\0') {
            lVar27 = puVar37[0x36];
            if (((lVar27 == 0) || (lVar27 == -2)) || (lVar27 == -4)) {
              LogMsgWithLevel(0,
                              "mDNSSendWakeOnResolve: ERROR!! Invalid InterfaceID %p for question %##s"
                              ,lVar27,pbVar1);
            }
            else {
              iVar17 = 0;
              lVar21 = 1;
              while( true ) {
                iVar15 = (int)lVar21;
                if ((int)(uint)*pbVar1 <= iVar15) break;
                cVar7 = *(char *)((long)puVar37 + lVar21 + 0x1d0);
                if (cVar7 == '@') {
                  if (iVar17 == 5) {
                    if (iVar15 < 0x13) {
                      iVar17 = (uint)*pbVar1 - iVar15;
                      if (iVar17 < 0x2f) {
                        mDNSPlatformMemCopy(auStack_418,(long)puVar37 + 0x1d1,iVar15 + -1);
                        auStack_418[iVar15 + -1] = 0;
                        mDNSPlatformMemCopy(auStack_400,pbVar1 + (iVar15 + 1),iVar17);
                        auStack_400[iVar17] = 0;
                        mDNSPlatformSendWakeupPacket
                                  (param_1,lVar27,auStack_418,auStack_400,
                                   3 - (uint)*(byte *)((long)puVar37 + 0x135));
                      }
                      else {
                        LogMsgWithLevel(0,
                                        "mDNSSendWakeOnResolve: ERROR!! Malformed IP address %##s, length %d"
                                        ,pbVar1,iVar17);
                      }
                    }
                    else {
                      LogMsgWithLevel(0,
                                      "mDNSSendWakeOnResolve: ERROR!! Malformed Ethernet address %##s, length %d"
                                      ,pbVar1,iVar15 + -1);
                    }
                  }
                  else {
                    LogMsgWithLevel(0,
                                    "mDNSSendWakeOnResolve: ERROR!! Malformed Ethernet address %##s, cnt %d"
                                    ,pbVar1);
                  }
                  goto LAB_001f1378;
                }
                if (cVar7 == ':') {
                  iVar17 = iVar17 + 1;
                }
                lVar21 = lVar21 + 1;
              }
              LogMsgWithLevel(0,"mDNSSendWakeOnResolve: ERROR!! Malformed WakeOnResolve name %##s",
                              pbVar1);
            }
LAB_001f1378:
            *(char *)((long)puVar37 + 0x135) = *(char *)((long)puVar37 + 0x135) + -1;
          }
        }
LAB_001f080c:
      }
      for (plVar36 = *(long **)(param_1 + 0x3020); plVar36 != (long *)0x0;
          plVar36 = (long *)*plVar36) {
        if (plVar36[0x19] == puVar33[0x314]) {
          if (*(byte *)((long)plVar36 + 0xa9) < 2) {
            uVar13 = 0;
          }
          else {
            uVar13 = (ushort)(*(int *)(param_1 + 0xc) != 0) << 0xf;
          }
          uVar18 = uVar14 + 0xc + (uint)*(ushort *)((long)plVar36 + 0x16);
          lVar27 = 0x22ec;
          if (*(short *)(param_1 + 0x6e6c) != 0) {
            lVar27 = 0x5a0;
          }
          uVar23 = putQuestion(lVar35,uVar24,uVar19 + (lVar27 - (ulong)uVar18),plVar36[5],0xff,
                               uVar13 | *(ushort *)((long)plVar36 + 0xc));
          if (uVar23 != 0) {
            if (plVar36[4] == 0) {
              uVar20 = GetNextActiveInterfaceID(puVar33);
            }
            else {
              uVar20 = 0;
            }
            plVar36[0x19] = uVar20;
            *(undefined1 *)((long)plVar36 + 0xad) = 1;
            uVar22 = plVar36[5];
            uVar20 = DNSTypeName(*(undefined2 *)((long)plVar36 + 10));
            verbosedebugf_("SendQueries:   Put Question %##s (%s) probecount %d",uVar22,uVar20,
                           *(undefined1 *)((long)plVar36 + 0xa9));
            uVar24 = uVar23;
            uVar14 = uVar18;
          }
        }
      }
    }
    else {
      verbosedebugf_("SendQueries:   KnownAnswerList set... Will continue from previous packet");
    }
    while( true ) {
      lVar27 = local_420;
      if (local_420 == 0) break;
      uVar14 = 0;
      if (mDNSPlatformOneSecond != 0) {
        uVar14 = (uint)(*(int *)(param_1 + 0xe8) - *(int *)(local_420 + 0x48)) /
                 mDNSPlatformOneSecond;
      }
      uVar23 = PutResourceRecordTTLWithLimit
                         (lVar35,uVar24,param_1 + 0x6e6e,local_420 + 8,
                          *(int *)(local_420 + 0x10) - uVar14,uVar19 + (0x5a0 - (long)(int)uVar16));
      if (uVar23 == 0) {
        if (1 < *(ushort *)(param_1 + 0x6e6c)) {
          LogMsgWithLevel(0,"SendQueries:   Put %d answers; No more space for known answers",
                          *(undefined2 *)(param_1 + 0x6e6e));
        }
        *(byte *)(param_1 + 0x6e6a) = *(byte *)(param_1 + 0x6e6a) | 2;
        break;
      }
      uVar22 = *(undefined8 *)(lVar27 + 0x28);
      uVar20 = DNSTypeName(*(undefined2 *)(lVar27 + 10));
      verbosedebugf_("SendQueries:   Put %##s (%s) at %d - %d",uVar22,uVar20,uVar24 - uVar19,
                     uVar23 - uVar19);
      local_420 = *(long *)(lVar27 + 0x40);
      *(undefined8 *)(lVar27 + 0x40) = 0;
      uVar24 = uVar23;
    }
    for (plVar36 = *(long **)(param_1 + 0x3020); plVar36 != (long *)0x0; plVar36 = (long *)*plVar36)
    {
      uVar23 = uVar24;
      if (*(char *)((long)plVar36 + 0xad) != '\0') {
        lVar27 = 0x5a0;
        if ((*(short *)(param_1 + 0x6e6e) == 0) &&
           (lVar27 = 0x22ec, *(int *)(param_1 + 0x6e70) != 0)) {
          lVar27 = 0x5a0;
        }
        uVar23 = PutResourceRecordTTLWithLimit
                           (lVar35,uVar24,param_1 + 0x6e70,plVar36 + 1,*(undefined4 *)(plVar36 + 2),
                            uVar19 + lVar27);
        *(undefined1 *)((long)plVar36 + 0xad) = 0;
        if (uVar23 == 0) {
          uVar20 = GetRRDisplayString_rdb(plVar36 + 1,plVar36[6] + 4,param_1 + 0x43);
          LogMsgWithLevel(0,"SendQueries:   How did we fail to have space for the Update record %s",
                          uVar20);
          uVar23 = uVar24;
        }
      }
      uVar24 = uVar23;
    }
    if (uVar24 <= uVar19) {
      auVar38 = GetFirstActiveInterface(*puVar33);
      goto LAB_001f0770;
    }
    if (uVar16 != 0) {
      uVar39 = 0;
      mDNS_SetupResourceRecord(auStack_400,0,0,0x29,0x1194,0x20,0,0,0);
      local_3f4 = 0x5a0;
      local_3ec = 0x180018;
      *(undefined1 *)(local_3d0 + 8) = 0;
      *(undefined1 *)(local_3d0 + 9) = *(undefined1 *)(param_1 + 0x122);
      *(undefined4 *)(local_3d0 + 10) = *(undefined4 *)(param_1 + 0x20);
      iVar17 = mDNS_LoggingEnabled;
      *(undefined4 *)(local_3d0 + 0xc) = *(undefined4 *)(param_1 + 0x22);
      *(undefined4 *)(local_3d0 + 0x10) = *(undefined4 *)(puVar33 + 0x31a);
      uVar6 = *(undefined4 *)((long)puVar33 + 0x18d2);
      *(undefined4 *)(local_3d0 + 0x16) = 0;
      *(undefined2 *)(local_3d0 + 4) = 4;
      *(undefined4 *)(local_3d0 + 0x12) = uVar6;
      *(undefined4 *)(local_3d0 + 0x18) = 0;
      uVar29 = 0xe;
      if ((*(ulong *)(param_1 + 0x20) & 0xffffffffffff) == (puVar33[0x31a] & 0xffffffffffff)) {
        uVar29 = 8;
      }
      *(undefined2 *)(local_3d0 + 6) = uVar29;
      if (iVar17 != 0) {
        uVar20 = GetRRDisplayString_rdb(auStack_3f8,local_3d0 + 4,param_1 + 0x43);
        LogMsgWithLevel(2,"SendQueries putting %s",uVar20);
      }
      uVar24 = PutResourceRecordTTLWithLimit
                         (lVar35,uVar24,param_1 + 0x6e72,auStack_3f8,local_3f0,param_1 + 0x9160);
      if (uVar24 == 0) {
        uVar29 = *(undefined2 *)(param_1 + 0x6e70);
        uVar8 = *(undefined2 *)(param_1 + 0x6e72);
        uVar9 = *(undefined2 *)(param_1 + 0x6e6c);
        uVar10 = *(undefined2 *)(param_1 + 0x6e6e);
        uVar20 = GetRRDisplayString_rdb(auStack_3f8,local_3d0 + 4,param_1 + 0x43);
        LogMsgWithLevel(0,
                        "SendQueries: How did we fail to have space for the OPT record (%d/%d/%d/%d) %s"
                        ,uVar9,uVar10,uVar29,uVar8,uVar20);
      }
      if ((param_1 + 0x7414U < uVar24) &&
         ((*(int *)(param_1 + 0x6e6c) != 1 || (*(int *)(param_1 + 0x6e70) != 0x10001)))) {
        uVar13 = *(ushort *)(param_1 + 0x6e72);
        uVar29 = *(undefined2 *)(param_1 + 0x6e70);
        uVar8 = *(undefined2 *)(param_1 + 0x6e6c);
        uVar9 = *(undefined2 *)(param_1 + 0x6e6e);
        uVar20 = GetRRDisplayString_rdb(auStack_3f8,local_3d0 + 4,param_1 + 0x43);
        LogMsgWithLevel(0,
                        "SendQueries: Why did we generate oversized packet with OPT record %p %p %p (%d/%d/%d/%d) %s"
                        ,uVar19,param_1 + 0x7414U,uVar24,uVar8,uVar9,uVar29,
                        CONCAT44(uVar39,(uint)uVar13),uVar20);
      }
    }
    if (((*(byte *)(param_1 + 0x6e6a) >> 1 & 1) != 0) && (1 < *(ushort *)(param_1 + 0x6e6c))) {
      LogMsgWithLevel(0,
                      "SendQueries: Should not have more than one question (%d) in a truncated packet"
                     );
    }
    pcVar3 = "s";
    if (*(short *)(param_1 + 0x6e6c) == 1) {
      pcVar3 = "";
    }
    pcVar4 = "s";
    if (*(short *)(param_1 + 0x6e6e) == 1) {
      pcVar4 = "";
    }
    pcVar5 = "s";
    if (*(short *)(param_1 + 0x6e70) == 1) {
      pcVar5 = "";
    }
    debugf_("SendQueries:   Sending %d Question%s %d Answer%s %d Update%s on %p",
            *(short *)(param_1 + 0x6e6c),pcVar3,*(short *)(param_1 + 0x6e6e),pcVar4,
            *(short *)(param_1 + 0x6e70),pcVar5,puVar33[0x314]);
    puVar25 = extraout_x1;
    if (*(char *)((long)puVar33 + 9) != '\0') {
      mDNSSendDNSMessage(param_1,lVar35,uVar24,puVar33[0x314],0,AllDNSLinkGroup_v4,0xe914,0,0);
      puVar25 = extraout_x1_00;
    }
    if (*(char *)((long)puVar33 + 10) != '\0') {
      mDNSSendDNSMessage(param_1,lVar35,uVar24,puVar33[0x314],0,AllDNSLinkGroup_v6,0xe914,0,0);
      puVar25 = extraout_x1_01;
    }
    if (*(int *)(param_1 + 0xf8) == 0) {
      puVar25 = &mDNSPlatformOneSecond;
      iVar17 = (int)(mDNSPlatformOneSecond + 9) / 10 + *(int *)(param_1 + 0xe8);
      if (iVar17 == 0) {
        iVar17 = 1;
      }
      *(int *)(param_1 + 0xf8) = iVar17;
    }
    auVar38._8_8_ = puVar25;
    auVar38._0_8_ = puVar33;
    local_42c = local_42c + 1;
    if (999 < local_42c) {
      LogMsgWithLevel(0,"SendQueries exceeded loop limit %d: giving up",local_42c);
      puVar26 = extraout_x1_02;
LAB_001f0d0c:
      for (plVar36 = *(long **)(param_1 + 0x3020); plVar36 != (long *)0x0;
          plVar36 = (long *)*plVar36) {
        lVar35 = plVar36[0x19];
        if (lVar35 != 0) {
          uVar16 = *(int *)((long)plVar36 + 0xa4) - 2;
          puVar26 = (ulong *)(ulong)uVar16;
          if (1 < uVar16) {
            uVar22 = plVar36[4];
            uVar20 = GetRRDisplayString_rdb(plVar36 + 1,plVar36[6] + 4,param_1 + 0x43);
            LogMsgWithLevel(0,"SendQueries: No active interface %p to send probe: %p %s",lVar35,
                            uVar22,uVar20);
            puVar26 = extraout_x1_03;
          }
          plVar36[0x19] = 0;
        }
      }
      lVar35 = 0;
      do {
        for (plVar36 = *(long **)(param_1 + lVar35 + 0x188); plVar36 != (long *)0x0;
            plVar36 = (long *)*plVar36) {
          for (puVar31 = (ulong *)plVar36[2]; puVar31 != (ulong *)0x0; puVar31 = (ulong *)*puVar31)
          {
            if (puVar31[0xb] != 0) {
              if ((uint)puVar31[0xc] < 4) {
                puVar26 = puVar31;
                if (-1 < ((int)((int)puVar31[2] * mDNSPlatformOneSecond) / 0x32 +
                         *(int *)(param_1 + 0xe8)) - (int)puVar31[10]) {
                  *(uint *)(puVar31 + 0xc) = (uint)puVar31[0xc] + 1;
                  *(undefined8 *)(puVar31[0xb] + 0x118) = 0;
                  FUN_002995a8(param_1);
                  puVar26 = extraout_x1_04;
                }
              }
            }
          }
        }
        lVar35 = lVar35 + 8;
      } while (lVar35 != 0xf98);
      plVar36 = *(long **)(param_1 + 0x140);
      do {
        if (plVar36 == (long *)0x0) {
          return;
        }
        lVar35 = plVar36[0x23];
        if (lVar35 != 0) {
          for (plVar32 = *(long **)(param_1 + 0x148); plVar32 != (long *)0x0;
              plVar32 = (long *)*plVar32) {
            if (plVar36 == plVar32) {
              puVar34 = &DAT_0040c658;
              goto LAB_001f0e4c;
            }
          }
          puVar34 = &UNK_0040c650;
LAB_001f0e4c:
          uVar22 = plVar36[0x36];
          uVar20 = DNSTypeName(*(undefined2 *)(plVar36 + 0x5a),puVar26);
          LogMsgWithLevel(0,"SendQueries: No active interface %p to send %s question: %p %##s (%s)",
                          lVar35,puVar34,uVar22,plVar36 + 0x3a,uVar20);
          plVar36[0x23] = 0;
          puVar26 = extraout_x1_05;
        }
        plVar36 = (long *)*plVar36;
      } while( true );
    }
  } while( true );
LAB_001f0064:
  while (lVar35 = *(long *)(param_1 + 0x150), lVar35 != 0) {
    if (mDNS_LoggingEnabled != 0) {
      uVar20 = DNSTypeName(*(undefined2 *)(lVar35 + 0x2d0));
      LogMsgWithLevel(3,"SendQueries question loop 1: Skipping NewQuestion %##s (%s)",lVar35 + 0x1d0
                      ,uVar20);
    }
    *(undefined8 *)(param_1 + 0x150) = **(undefined8 **)(param_1 + 0x150);
  }
  goto LAB_001efea4;
LAB_001f111c:
  plVar32 = (long *)*plVar32;
  goto LAB_001f1000;
}

