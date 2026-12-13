// 功能：功能未能确认；可见对 mDNS_AddressIsLocalSubnet、LocateOptRR 的调用。
// rea decompile_all
// name: FUN_0029d2a8
// address: 0x29d2a8
// body: available
// range: 0x29d2a8-0x29e6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0029d2a8(long param_1,undefined2 *param_2,undefined8 param_3,int *param_4,long param_5,
                 uint param_6,int param_7,int param_8,long param_9)

{
  int *piVar1;
  int *piVar2;
  short *psVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  ushort uVar9;
  bool bVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  byte *pbVar21;
  byte *pbVar22;
  int *piVar23;
  undefined2 *puVar24;
  long lVar25;
  byte *pbVar26;
  byte *pbVar27;
  long lVar28;
  char *pcVar29;
  long *plVar30;
  undefined8 *puVar31;
  long lVar32;
  undefined8 *puVar33;
  long *local_5e8;
  long *local_5b8;
  int local_578;
  uint local_56c;
  undefined8 *local_560;
  undefined2 *local_548;
  long local_530;
  long *plStack_528;
  long local_520;
  long local_518;
  byte local_510 [256];
  byte local_410 [256];
  undefined1 auStack_310 [8];
  int local_308;
  undefined8 local_160;
  undefined1 auStack_140 [256];
  undefined4 local_40;
  
  local_56c = 0;
  if (param_4 != (int *)0x0) {
    iVar12 = mDNS_AddressIsLocalSubnet(param_1,param_5,param_4);
    local_56c = (uint)(iVar12 != 0);
  }
  plStack_528 = &local_530;
  local_530 = 0;
  local_520 = 0;
  local_518 = 0;
  lVar17 = LocateOptRR(param_2,param_3,0xc);
  if (lVar17 != 0) {
    lVar17 = GetLargeResourceRecord
                       (param_1,param_2,lVar17,param_3,param_5,0xffffff80,param_1 + 0x9160);
    if (((lVar17 != 0) && (*(char *)(param_1 + 0x9168) != -0x10)) &&
       (*(short *)(param_1 + 0x916a) == 0x29)) {
      uVar9 = *(ushort *)(param_1 + 0x9174);
      lVar17 = *(long *)(param_1 + 0x9190);
      for (psVar3 = (short *)(lVar17 + 4); psVar3 < (short *)(lVar17 + (ulong)uVar9 + 4);
          psVar3 = psVar3 + 0xc) {
        if (((*psVar3 == 4) && ((char)psVar3[2] == '\0')) && (*(int *)(psVar3 + 3) != 0)) {
          FUN_0029d098(param_1,psVar3 + 2,*(undefined8 *)(param_1 + 0x3028));
          FUN_0029d098(param_1,psVar3 + 2,*(undefined8 *)(param_1 + 0x3020));
        }
      }
    }
    *(undefined1 *)(param_1 + 0x9168) = 0;
  }
  puVar24 = param_2 + 6;
  local_548 = puVar24;
  if (param_2[2] != 0) {
    local_5e8 = &local_518;
    local_5b8 = &local_520;
    local_578 = 0;
    iVar12 = 0;
LAB_0029d3c0:
    local_548 = (undefined2 *)getQuestion(param_2,local_548,param_3,param_5,auStack_310);
    if (local_548 != (undefined2 *)0x0) {
      lVar17 = *(long *)(param_1 + 0x3038);
      uVar15 = (uint)local_40._2_2_;
      local_40 = local_40 & 0x7fffffff;
      uVar15 = ~uVar15 >> 0x1f;
      if (((param_6 ^ 1) & (uint)(param_7 != 0)) == 0) {
        uVar15 = 0;
      }
      if (lVar17 != 0) {
        uVar18 = GetRRDisplayString_rdb(lVar17 + 8,*(long *)(lVar17 + 0x30) + 4,param_1 + 0x43);
        LogMsgWithLevel(0,"ProcessQuery ERROR m->CurrentRecord already set %s",uVar18);
      }
      puVar33 = *(undefined8 **)(param_1 + 0x3020);
      *(undefined8 **)(param_1 + 0x3038) = puVar33;
      local_560 = (undefined8 *)0x0;
      iVar16 = 0;
joined_r0x0029d464:
      if (puVar33 == (undefined8 *)0x0) goto LAB_0029d558;
      puVar31 = puVar33 + 1;
      *(undefined8 *)(param_1 + 0x3038) = *puVar33;
      iVar13 = AnyTypeRecordAnswersQuestion(puVar31,auStack_310);
      if ((iVar13 != 0) &&
         ((param_7 != 0 || param_8 != 0 || (*(char *)((long)puVar33 + 0x71) != '\0')))) {
        uVar9 = *(ushort *)((long)puVar33 + 10);
        if ((uVar9 != 5) &&
           (((ushort)local_40 != 0xff && uVar9 != (ushort)local_40 &&
            ((0xfe < (local_40 & 0xffff) || uVar9 != 0x2f ||
             (((uint)*(byte *)(puVar33[6] + (ulong)((ushort)local_40 >> 3) + 4) &
              0x80 >> (local_40 & 7)) != 0)))))) {
          if (((*(byte *)(puVar33 + 1) & 0x30) == 0) ||
             (((((*(byte *)(puVar33 + 1) & 0x3c) == 0 ||
                ((puVar33[8] != 0 && ((*(byte *)(puVar33[8] + 8) & 0x3c) == 0)))) ||
               ((puVar33[9] != 0 && ((*(byte *)(puVar33[9] + 8) & 0x3c) == 0)))) ||
              ((puVar33[10] != 0 && ((*(byte *)(puVar33[10] + 8) & 0x3c) == 0))))))
          goto LAB_0029d550;
          if (local_560 == (undefined8 *)0x0) {
            local_560 = puVar33;
          }
          puVar33 = *(undefined8 **)(param_1 + 0x3038);
          goto joined_r0x0029d464;
        }
        if (*(byte *)(puVar33 + 1) == 2) {
          lVar17 = LocateAuthorities(param_2,param_3);
          if (param_2[4] == 0) {
LAB_0029d9f0:
            if (mDNS_LoggingEnabled == 0) goto LAB_0029da00;
            uVar20 = puVar33[5];
            uVar18 = DNSTypeName(*(undefined2 *)((long)puVar33 + 10));
            LogMsgWithLevel(3,"ResolveSimultaneousProbe: %##s (%s): No Update Record found",uVar20,
                            uVar18);
            *(undefined1 *)(param_1 + 0x9168) = 0;
          }
          else {
            iVar13 = 0;
            bVar10 = false;
            do {
              while( true ) {
                lVar17 = GetLargeResourceRecord
                                   (param_1,param_2,lVar17,param_3,local_160,0xffffffa0,
                                    param_1 + 0x9160);
                if (lVar17 == 0) goto LAB_0029d9e8;
                if (*(char *)(param_1 + 0x9168) != -0x10) break;
LAB_0029d870:
                *(undefined1 *)(param_1 + 0x9168) = 0;
                iVar13 = iVar13 + 1;
                if ((int)(uint)(ushort)param_2[4] <= iVar13) goto LAB_0029d9e8;
              }
              lVar25 = param_1 + 0x9168;
              iVar14 = ResourceRecordAnswersQuestion(lVar25,auStack_310);
              if (iVar14 == 0) goto LAB_0029d870;
              iVar14 = FUN_002981e0(param_1,puVar33,param_1 + 0x9160);
              if (iVar14 != 0) {
                iVar14 = (uint)*(ushort *)((long)puVar33 + 0xc) -
                         (uint)*(ushort *)(param_1 + 0x916c);
                if ((iVar14 == 0) &&
                   (iVar14 = (uint)*(ushort *)((long)puVar33 + 10) -
                             (uint)*(ushort *)(param_1 + 0x916a), iVar14 == 0)) {
                  pbVar21 = (byte *)putRData(0,local_510,local_410,puVar31);
                  pbVar22 = (byte *)putRData(0,local_410,auStack_310,lVar25);
                  pbVar27 = local_510;
                  pbVar26 = local_410;
                  if ((local_510 < pbVar21 && local_410 < pbVar22) && (local_510[0] == local_410[0])
                     ) {
                    do {
                      pbVar26 = pbVar26 + 1;
                      pbVar27 = pbVar27 + 1;
                      if (pbVar21 <= pbVar27 || pbVar22 <= pbVar26) break;
                    } while (*pbVar27 == *pbVar26);
                  }
                  if (pbVar21 <= pbVar27 && pbVar22 <= pbVar26) goto LAB_0029d9c8;
                  if (pbVar27 < pbVar21) {
                    if (pbVar26 < pbVar22) {
                      if (*pbVar27 < *pbVar26) goto LAB_0029e66c;
                      if (*pbVar27 <= *pbVar26) {
                        LogMsgWithLevel(0,"CompareRData ERROR: Invalid state");
                        iVar14 = -1;
                        pcVar29 = "lost:";
                        goto LAB_0029d920;
                      }
                    }
                    iVar14 = 1;
                    pcVar29 = "won: ";
                  }
                  else {
LAB_0029e66c:
                    iVar14 = -1;
                    pcVar29 = "lost:";
                  }
                }
                else {
                  pcVar29 = "won: ";
                  if (iVar14 < 0) {
                    pcVar29 = "lost:";
                  }
                }
LAB_0029d920:
                uVar18 = local_160;
                uVar7 = *(undefined4 *)(param_1 + 0x917c);
                uVar20 = GetRRDisplayString_rdb
                                   (lVar25,*(long *)(param_1 + 0x9190) + 4,param_1 + 0x43);
                LogMsgWithLevel(0,"ResolveSimultaneousProbe: %p Pkt Record:        %08lX %s",uVar18,
                                uVar7,uVar20);
                uVar8 = *(undefined1 *)((long)puVar33 + 0xa9);
                uVar7 = *(undefined4 *)((long)puVar33 + 0x1c);
                uVar20 = puVar33[4];
                uVar18 = GetRRDisplayString_rdb(puVar31,puVar33[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(0,"ResolveSimultaneousProbe: %p Our Record %d %s %08lX %s",uVar20,
                                uVar8,pcVar29,uVar7,uVar18);
                if (iVar14 < 0) {
                  iVar13 = *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond;
                  if (iVar13 == 0) {
                    iVar13 = 1;
                  }
                  *(int *)(param_1 + 0x3058) = iVar13;
                  *(undefined2 *)((long)puVar33 + 0xa9) = 0x803;
                  FUN_002960c0(param_1,puVar33);
                  *(undefined1 *)(param_1 + 0x9168) = 0;
                  goto LAB_0029da04;
                }
              }
LAB_0029d9c8:
              *(undefined1 *)(param_1 + 0x9168) = 0;
              bVar10 = true;
              iVar13 = iVar13 + 1;
            } while (iVar13 < (int)(uint)(ushort)param_2[4]);
LAB_0029d9e8:
            if (!bVar10) goto LAB_0029d9f0;
LAB_0029da00:
            *(undefined1 *)(param_1 + 0x9168) = 0;
          }
LAB_0029da04:
          puVar33 = *(undefined8 **)(param_1 + 0x3038);
          goto joined_r0x0029d464;
        }
        if (((((*(byte *)(puVar33 + 1) & 0x3c) != 0) &&
             ((puVar33[8] == 0 || ((*(byte *)(puVar33[8] + 8) & 0x3c) != 0)))) &&
            ((puVar33[9] == 0 || ((*(byte *)(puVar33[9] + 8) & 0x3c) != 0)))) &&
           ((puVar33[10] == 0 || ((*(byte *)(puVar33[10] + 8) & 0x3c) != 0)))) {
          iVar16 = iVar16 + 1;
          if (uVar15 != 0) {
LAB_0029d528:
            if ((-1 < *(int *)(param_1 + 0xe8) - (*(int *)(puVar33 + 0x21) + mDNSPlatformOneSecond))
               || (!(puVar33[0x22] == -1 || puVar33[0x22] == param_5))) {
              puVar33[0x1e] = 0xffffffffffffffff;
              goto LAB_0029d550;
            }
            puVar33 = *(undefined8 **)(param_1 + 0x3038);
            goto joined_r0x0029d464;
          }
          if (((uint)(param_7 != 0) & (local_56c ^ 1)) == 0) {
            if (puVar33[0x1e] == 0) {
              puVar5 = local_548;
              if (param_6 == 0) {
                puVar5 = (undefined2 *)0xfffffffffffffffe;
              }
              puVar33[0x1e] = puVar5;
LAB_0029dc90:
              puVar33 = *(undefined8 **)(param_1 + 0x3038);
              goto joined_r0x0029d464;
            }
          }
          else {
            if (param_6 == 0) goto LAB_0029d528;
            if (puVar33[0x1e] == 0) {
              puVar33[0x1e] = local_548;
              goto LAB_0029dc90;
            }
          }
        }
      }
LAB_0029d550:
      puVar33 = *(undefined8 **)(param_1 + 0x3038);
      goto joined_r0x0029d464;
    }
    lVar17 = 0;
    goto LAB_0029ddb8;
  }
  local_578 = 0;
LAB_0029d5ac:
  for (plVar30 = *(long **)(param_1 + 0x3020); plVar30 != (long *)0x0; plVar30 = (long *)*plVar30) {
    if (plVar30[0x1e] != 0) {
      FUN_00296050(&plStack_528,plVar30,0);
    }
  }
  FUN_00297688(param_1,local_530,&plStack_528,param_5);
  if (param_2[3] != 0) {
    lVar17 = param_1 + 0x9160;
    iVar12 = 0;
    do {
      local_548 = (undefined2 *)
                  GetLargeResourceRecord
                            (param_1,param_2,local_548,param_3,param_5,0xffffffc0,lVar17);
      if (local_548 == (undefined2 *)0x0) goto LAB_0029dfd0;
      lVar25 = local_530;
      if (*(char *)(param_1 + 0x9168) != -0x10) {
        for (; lVar25 != 0; lVar25 = *(long *)(lVar25 + 0xe8)) {
          while ((*(long *)(lVar25 + 0xf0) == 0 && (*(long *)(lVar25 + 0xf8) == 0))) {
            lVar25 = *(long *)(lVar25 + 0xe8);
            if (lVar25 == 0) goto LAB_0029d690;
          }
          iVar16 = FUN_00298470(lVar17,lVar25);
          if (iVar16 != 0) {
            *(undefined8 *)(lVar25 + 0xf0) = 0;
            *(undefined8 *)(lVar25 + 0xf8) = 0;
          }
        }
LAB_0029d690:
        for (plVar30 = *(long **)(param_1 + 0x3020); plVar30 != (long *)0x0;
            plVar30 = (long *)*plVar30) {
          while ((plVar30[0x17] == param_5 && (iVar16 = FUN_00298470(lVar17,plVar30), iVar16 != 0)))
          {
            iVar16 = (int)plVar30[0x1a];
            if (*param_4 == 4) {
              if (param_4[1] == iVar16) {
                iVar16 = 0;
                *(undefined4 *)(plVar30 + 0x1a) = 0;
              }
            }
            else if ((((*param_4 == 6) && (*(int *)((long)plVar30 + 0xd4) == param_4[1])) &&
                     ((int)plVar30[0x1b] == param_4[2])) &&
                    ((*(int *)((long)plVar30 + 0xdc) == param_4[3] &&
                     ((int)plVar30[0x1c] == param_4[4])))) {
              *(undefined8 *)((long)plVar30 + 0xd4) = 0;
              *(undefined8 *)((long)plVar30 + 0xdc) = 0;
            }
            if ((iVar16 != 0) ||
               ((*(int *)((long)plVar30 + 0xdc) != 0 || (int)plVar30[0x1c] != 0) ||
                (*(int *)((long)plVar30 + 0xd4) != 0 || (int)plVar30[0x1b] != 0))) break;
            *(undefined1 *)((long)plVar30 + 0xae) = 0;
            plVar30[0x17] = 0;
            plVar30 = (long *)*plVar30;
            if (plVar30 == (long *)0x0) goto LAB_0029d708;
          }
        }
LAB_0029d708:
        lVar25 = param_1 + 0x9168;
        lVar19 = FUN_00298d40(param_1,lVar25);
        plVar30 = &local_520;
        while (lVar32 = *plVar30, lVar32 != 0) {
          while ((((*(long *)(lVar32 + 0x20) != param_5 ||
                   ((*(ulong *)(param_1 + 0x9168) & 0xffffffff0000) !=
                    (*(ulong *)(lVar32 + 8) & 0xffffffff0000))) ||
                  (*(int *)(param_1 + 0x9178) != *(int *)(lVar32 + 0x18))) ||
                 (((*(short *)(param_1 + 0x9174) != *(short *)(lVar32 + 0x14) ||
                   (*(int *)(param_1 + 0x917c) != *(int *)(lVar32 + 0x1c))) ||
                  ((iVar16 = SameRDataBody(lVar25,*(long *)(lVar32 + 0x30) + 4,SameDomainName),
                   iVar16 == 0 ||
                   (iVar16 = SameDomainName(*(undefined8 *)(param_1 + 0x9188),
                                            *(undefined8 *)(lVar32 + 0x28)), iVar16 == 0))))))) {
            plVar30 = (long *)(lVar32 + 0x40);
            lVar32 = *plVar30;
            if (lVar32 == 0) goto LAB_0029d750;
          }
          *plVar30 = *(long *)(lVar32 + 0x40);
          *(undefined8 *)(lVar32 + 0x40) = 0;
        }
LAB_0029d750:
        if (lVar19 == 0) {
          plVar30 = &local_518;
          while (lVar19 = *plVar30, lVar19 != 0) {
            iVar16 = ResourceRecordAnswersQuestion(lVar25,lVar19);
            while (iVar16 != 0) {
              *plVar30 = *(long *)(lVar19 + 0x50);
              *(undefined8 *)(lVar19 + 0x50) = 0;
              lVar19 = *plVar30;
              if (lVar19 == 0) goto LAB_0029d754;
              iVar16 = ResourceRecordAnswersQuestion(lVar25,lVar19);
            }
            plVar30 = (long *)(lVar19 + 0x50);
          }
        }
      }
LAB_0029d754:
      *(undefined1 *)(param_1 + 0x9168) = 0;
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)(uint)(ushort)param_2[3]);
  }
  if (local_530 == 0) {
    bVar10 = false;
  }
  else {
    lVar17 = local_530;
    do {
      lVar25 = *(long *)(lVar17 + 0xf8);
      if (((lVar25 != 0) && (*(long *)(lVar25 + 0xf0) == 0)) && (*(long *)(lVar25 + 0xf8) == 0)) {
        *(undefined8 *)(lVar17 + 0xf0) = 0;
        *(undefined8 *)(lVar17 + 0xf8) = 0;
      }
      lVar17 = *(long *)(lVar17 + 0xe8);
    } while (lVar17 != 0);
    bVar10 = false;
    lVar17 = local_530;
    do {
      iVar12 = mDNSPlatformOneSecond;
      lVar25 = *(long *)(lVar17 + 0xf0);
      if (lVar25 == 0) {
        if ((*(long *)(lVar17 + 0xf8) != 0) && (*(long *)(*(long *)(lVar17 + 0xf8) + 0xf0) == -1)) {
          *(long *)(lVar17 + 0xc0) = param_5;
        }
      }
      else {
        iVar13 = mDNSPlatformOneSecond * *(int *)(lVar17 + 0x10);
        iVar16 = iVar13 + 3;
        if (-1 < iVar13) {
          iVar16 = iVar13;
        }
        iVar13 = *(int *)(param_1 + 0xe8);
        if (iVar13 - (*(int *)(lVar17 + 0x108) + (iVar16 >> 2)) < 0) {
          if (lVar25 == -1) goto LAB_0029e098;
          if (lVar25 == -2) {
            *(int *)(param_1 + 0x108) = iVar13;
            if (!(*(long *)(lVar17 + 0xb8) != 0 && param_5 != *(long *)(lVar17 + 0xb8))) {
              *(undefined1 *)(lVar17 + 0xae) = 1;
              *(long *)(lVar17 + 0xb8) = param_5;
              goto LAB_0029e0b0;
            }
            goto LAB_0029e11c;
          }
          bVar10 = true;
        }
        else {
          if (lVar25 == -2) {
            *(undefined8 *)(lVar17 + 0xf0) = 0xffffffffffffffff;
            iVar13 = *(int *)(param_1 + 0xe8);
          }
          else if (lVar25 != -1) {
            bVar10 = true;
          }
LAB_0029e098:
          *(int *)(param_1 + 0x108) = iVar13;
          if (*(long *)(lVar17 + 0xb8) == 0 || *(long *)(lVar17 + 0xb8) == param_5) {
            *(long *)(lVar17 + 0xb8) = param_5;
LAB_0029e0b0:
            if (*param_4 == 4) {
              if (*(int *)(lVar17 + 0xd0) == 0) {
                *(int *)(lVar17 + 0xd0) = param_4[1];
              }
              else if (*(int *)(lVar17 + 0xd0) != param_4[1]) {
                *(undefined4 *)(lVar17 + 0xd0) = 0xffffffff;
              }
            }
            else if (*param_4 == 6) {
              if ((*(int *)(lVar17 + 0xd4) == 0 && *(int *)(lVar17 + 0xd8) == 0) &&
                  (*(int *)(lVar17 + 0xdc) == 0 && *(int *)(lVar17 + 0xe0) == 0)) {
                uVar18 = *(undefined8 *)(param_4 + 3);
                *(undefined8 *)(lVar17 + 0xd4) = *(undefined8 *)(param_4 + 1);
                *(undefined8 *)(lVar17 + 0xdc) = uVar18;
              }
              else if ((((*(int *)(lVar17 + 0xd4) != param_4[1]) ||
                        (*(int *)(lVar17 + 0xd8) != param_4[2])) ||
                       (*(int *)(lVar17 + 0xdc) != param_4[3])) ||
                      (*(int *)(lVar17 + 0xe0) != param_4[4])) {
                *(undefined8 *)(lVar17 + 0xd4) = 0xffffffffffffffff;
                *(undefined8 *)(lVar17 + 0xdc) = 0xffffffffffffffff;
              }
            }
          }
          else {
LAB_0029e11c:
            *(undefined8 *)(lVar17 + 0xb8) = 0xffffffffffffffff;
          }
        }
        if ((*(byte *)(param_2 + 1) >> 1 & 1) == 0) {
          if (*(char *)(lVar17 + 8) == '\b') {
            local_578 = iVar12;
          }
        }
        else {
          local_578 = iVar12 * 0x14;
        }
      }
      lVar17 = *(long *)(lVar17 + 0xe8);
    } while (lVar17 != 0);
  }
  if (local_578 != 0) {
    iVar12 = *(int *)(param_1 + 0xe8);
    if ((*(int *)(param_1 + 0xf8) == 0) ||
       (*(int *)(param_1 + 0xf8) - iVar12 < (local_578 + 0x31) / 0x32)) {
      iVar16 = mDNSRandom(mDNSPlatformOneSecond * 5);
      iVar12 = (iVar16 + local_578 + 0x31) / 0x32 + iVar12;
      if (iVar12 == 0) {
        *(undefined4 *)(param_1 + 0xf8) = 1;
      }
      else {
        *(int *)(param_1 + 0xf8) = iVar12;
      }
    }
  }
  lVar25 = local_530;
  if (bVar10) {
    lVar19 = param_9 + 0xc;
    InitializeDNSMessage(param_9,*param_2,0x84);
    lVar17 = lVar19;
    if (param_6 == 0) {
      uVar15 = 0x70000000;
    }
    else {
      if (param_2[2] != 0) {
        iVar12 = 0;
        do {
          puVar24 = (undefined2 *)getQuestion(param_2,puVar24,param_3,param_5,auStack_310);
          if (puVar24 == (undefined2 *)0x0) goto LAB_0029dfd0;
          if (lVar25 != 0) {
            if (puVar24 != *(undefined2 **)(lVar25 + 0xf0)) {
              lVar32 = lVar25;
              do {
                lVar32 = *(long *)(lVar32 + 0xe8);
                if (lVar32 == 0) goto LAB_0029e27c;
              } while (puVar24 != *(undefined2 **)(lVar32 + 0xf0));
            }
            lVar17 = putQuestion(param_9,lVar17,param_9 + 0x22f8,auStack_140,(ushort)local_40,
                                 local_40._2_2_);
            if (lVar17 == 0) {
              debugf_("GenerateUnicastResponse: Ran out of space for questions!");
              goto LAB_0029dfd0;
            }
          }
LAB_0029e27c:
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)(uint)(ushort)param_2[2]);
      }
      uVar15 = 10;
      if (*(short *)(param_9 + 4) == 0) {
        LogMsgWithLevel(0,"GenerateUnicastResponse: ERROR! Why no questions?");
        lVar17 = 0;
        goto LAB_0029ddb8;
      }
    }
    if (lVar25 != 0) {
      lVar32 = lVar25;
      do {
        lVar28 = 0x5a0;
        if (*(long *)(lVar32 + 0xf0) != 0) {
          uVar4 = *(uint *)(lVar32 + 0x10);
          if (uVar15 < *(uint *)(lVar32 + 0x10)) {
            uVar4 = uVar15;
          }
          if (((*(short *)(param_9 + 6) == 0) && (*(short *)(param_9 + 8) == 0)) &&
             (lVar28 = 0x22ec, *(short *)(param_9 + 10) != 0)) {
            lVar28 = 0x5a0;
          }
          lVar28 = PutResourceRecordTTLWithLimit
                             (param_9,lVar17,param_9 + 6,lVar32 + 8,uVar4,lVar19 + lVar28);
          if (lVar28 == 0) {
            debugf_("GenerateUnicastResponse: Ran out of space for answers!");
            *(byte *)(param_9 + 2) = *(byte *)(param_9 + 2) | 2;
          }
          else {
            lVar17 = lVar28;
          }
        }
        lVar32 = *(long *)(lVar32 + 0xe8);
      } while (lVar32 != 0);
      do {
        while ((*(long *)(lVar25 + 0xf8) == 0 || (*(long *)(lVar25 + 0xf0) != 0))) {
LAB_0029e43c:
          lVar25 = *(long *)(lVar25 + 0xe8);
          if (lVar25 == 0) goto LAB_0029ddb8;
        }
        lVar32 = 0x5a0;
        uVar4 = *(uint *)(lVar25 + 0x10);
        if (uVar15 < *(uint *)(lVar25 + 0x10)) {
          uVar4 = uVar15;
        }
        if (((*(short *)(param_9 + 6) == 0) && (*(short *)(param_9 + 8) == 0)) &&
           (lVar32 = 0x22ec, *(short *)(param_9 + 10) != 0)) {
          lVar32 = 0x5a0;
        }
        lVar32 = PutResourceRecordTTLWithLimit
                           (param_9,lVar17,param_9 + 10,lVar25 + 8,uVar4,lVar19 + lVar32);
        if (lVar32 == 0) {
          debugf_("GenerateUnicastResponse: No more space for additionals");
          goto LAB_0029e43c;
        }
        lVar25 = *(long *)(lVar25 + 0xe8);
        lVar17 = lVar32;
      } while (lVar25 != 0);
    }
  }
  else {
    lVar17 = 0;
  }
LAB_0029ddb8:
  *(undefined1 *)(param_1 + 0x9168) = 0;
  if (local_530 != 0) {
    do {
      lVar25 = *(long *)(local_530 + 0xe8);
      *(undefined8 *)(local_530 + 0xe8) = 0;
      *(undefined8 *)(local_530 + 0xf0) = 0;
      *(undefined8 *)(local_530 + 0xf8) = 0;
      local_530 = lVar25;
    } while (lVar25 != 0);
    local_530 = 0;
  }
  lVar25 = local_520;
  while (lVar19 = lVar25, lVar25 != 0) {
    while( true ) {
      lVar25 = *(long *)(lVar19 + 0x40);
      *(undefined8 *)(lVar19 + 0x40) = 0;
      uVar15 = *(uint *)(lVar19 + 0x60);
      local_520 = lVar25;
      if (((*(byte *)(param_2 + 1) >> 1 & 1) == 0) &&
         ((uVar15 == 0 ||
          (mDNSPlatformOneSecond <= *(int *)(param_1 + 0xe8) - *(int *)(lVar19 + 100))))) {
        *(uint *)(lVar19 + 0x60) = uVar15 + 1;
        *(undefined4 *)(lVar19 + 100) = *(undefined4 *)(param_1 + 0xe8);
        FUN_002995a8(param_1,lVar19);
        uVar15 = *(uint *)(lVar19 + 0x60);
      }
      if (3 < uVar15) break;
      lVar19 = lVar25;
      if (lVar25 == 0) goto LAB_0029de54;
    }
    FUN_002997d0(param_1,lVar19,mDNSPlatformOneSecond * 5);
  }
LAB_0029de54:
  if (local_518 != 0) {
    lVar25 = local_518;
    do {
      lVar19 = *(long *)(lVar25 + 0x50);
      piVar1 = (int *)(lVar25 + 0x58);
      *(undefined8 *)(lVar25 + 0x50) = 0;
      iVar12 = 0;
      iVar16 = *param_4;
      piVar23 = piVar1;
      do {
        if ((param_5 == *(long *)(piVar23 + 2)) && (iVar16 == piVar23[4])) goto LAB_0029ded0;
        iVar12 = iVar12 + 1;
        piVar23 = piVar23 + 6;
      } while (iVar12 != 8);
      iVar12 = 0;
      piVar2 = (int *)(lVar25 + 0x70);
      iVar13 = 1;
      lVar32 = 0;
      lVar28 = *(long *)(lVar25 + 0x60);
      piVar23 = piVar1;
      while (lVar28 != 0) {
        if (*(long *)(piVar2 + 2) == 0) {
          piVar23 = piVar2;
          iVar12 = iVar13;
        }
        else {
          iVar14 = iVar13;
          piVar11 = piVar2;
          if (-1 < *piVar2 - *(int *)((long)piVar1 + lVar32)) {
            iVar14 = iVar12;
            piVar11 = piVar23;
          }
          piVar23 = piVar11;
          iVar12 = iVar14;
        }
        iVar13 = iVar13 + 1;
        piVar2 = piVar2 + 6;
        if (iVar13 == 8) break;
        lVar32 = (long)iVar12 * 0x18;
        piVar23 = piVar1 + (long)iVar12 * 6;
        lVar28 = *(long *)(piVar23 + 2);
      }
LAB_0029ded0:
      *piVar23 = *(int *)(param_1 + 0xe8);
      *(long *)(piVar23 + 2) = param_5;
      piVar23[4] = iVar16;
      local_518 = lVar19;
      uVar18 = DNSTypeName(*(undefined2 *)(lVar25 + 0x2d0));
      puVar6 = &DAT_0040e408;
      if (*param_4 == 4) {
        puVar6 = &DAT_0040e400;
      }
      debugf_("ProcessQuery: Recorded DSI for %##s (%s) on %p/%s %d",lVar25 + 0x1d0,uVar18,param_5,
              puVar6,iVar12);
      lVar25 = lVar19;
    } while (lVar19 != 0);
  }
  return lVar17;
LAB_0029d558:
  if (iVar16 == 0 && local_560 != (undefined8 *)0x0) {
    local_560[0x16] = param_5;
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0xe8);
  }
  else if (iVar16 == 0) {
    local_578 = mDNSPlatformOneSecond;
  }
  if ((uVar15 != 0) && ((*(byte *)(param_2 + 1) >> 1 & 1) == 0)) {
    uVar15 = DomainNameHashValue(auStack_140);
    lVar17 = CacheGroupForName(param_1,uVar15 % 499,local_308,auStack_140);
    if (lVar17 != 0) {
      for (plVar30 = *(long **)(lVar17 + 0x10); plVar30 != (long *)0x0; plVar30 = (long *)*plVar30)
      {
        iVar16 = SameNameRecordAnswersQuestion(plVar30 + 1,auStack_310);
        if (((iVar16 != 0) && (*(ushort *)((long)plVar30 + 0x14) < 0x401)) && (plVar30[8] == 0)) {
          if (plVar30 + 8 != local_5b8) {
            *local_5b8 = (long)plVar30;
            local_5b8 = plVar30 + 8;
          }
        }
      }
    }
    plVar30 = *(long **)(param_1 + 0x140);
    if (plVar30 != (long *)0x0) {
      do {
        if ((((int)plVar30[0x37] == 0) && (0 < *(int *)((long)plVar30 + 0x14))) && (plVar30[9] == 0)
           ) {
          iVar16 = mDNSPlatformOneSecond + 3;
          if (-1 < mDNSPlatformOneSecond) {
            iVar16 = mDNSPlatformOneSecond;
          }
          if (((iVar16 >> 2 < *(int *)(param_1 + 0xe8) - (int)plVar30[0x25]) &&
              (plVar30[0x36] == 0 || plVar30[0x36] == param_5)) && (plVar30[10] == 0)) {
            if (((plVar30 + 10 != local_5e8) && (*(uint *)(plVar30 + 0x5a) == local_40)) &&
               ((int)plVar30[1] == local_308)) {
              iVar16 = SameDomainName(plVar30 + 0x3a,auStack_140);
              if (iVar16 != 0) {
                *local_5e8 = (long)plVar30;
                local_5e8 = plVar30 + 10;
              }
            }
          }
        }
        plVar30 = (long *)*plVar30;
      } while (plVar30 != (long *)0x0);
    }
  }
  iVar12 = iVar12 + 1;
  if ((int)(uint)(ushort)param_2[2] <= iVar12) goto code_r0x0029d5a4;
  goto LAB_0029d3c0;
code_r0x0029d5a4:
  goto LAB_0029d5ac;
LAB_0029dfd0:
  lVar17 = 0;
  goto LAB_0029ddb8;
}

