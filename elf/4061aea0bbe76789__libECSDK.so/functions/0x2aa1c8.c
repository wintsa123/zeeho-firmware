// 功能：功能未能确认；可见对 GetFirstActiveInterface、IsLocalDomain 的调用。
// rea decompile_all
// name: FUN_002aa1c8
// address: 0x2aa1c8
// body: available
// range: 0x2aa1c8-0x2abb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002aa1c8(long param_1)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 uVar7;
  byte bVar8;
  char cVar9;
  ushort uVar10;
  ushort uVar11;
  int iVar12;
  bool bVar13;
  ulong uVar14;
  ulong uVar15;
  bool bVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  long lVar25;
  long lVar26;
  undefined4 uVar27;
  long lVar28;
  undefined2 uVar29;
  long *plVar30;
  long *plVar31;
  undefined8 uVar32;
  undefined1 local_450;
  int local_448;
  int local_444;
  int local_440;
  int local_43c;
  undefined4 local_418;
  undefined4 local_414;
  undefined8 local_410;
  undefined4 local_408;
  undefined4 local_400;
  undefined8 local_3fc;
  undefined8 local_3f4;
  undefined4 local_3ec;
  long local_3d0;
  undefined1 local_210 [260];
  byte abStack_10c [268];
  
  puVar20 = (undefined8 *)GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0xe8) + 0x78000000;
  if (*(char *)(param_1 + 0x121) == '\x01') {
    for (puVar24 = (undefined8 *)GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
        puVar24 != (undefined8 *)0x0; puVar24 = (undefined8 *)GetFirstActiveInterface(*puVar24)) {
      if ((*(int *)((long)puVar24 + 0xc94) != 0) &&
         (*(int *)(puVar24 + 0x193) == *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond * 10)) {
        *(int *)(puVar24 + 0x193) = *(int *)(puVar24 + 0x193) + 1;
      }
    }
    plVar30 = *(long **)(param_1 + 0x3020);
    if (plVar30 != (long *)0x0) {
      do {
        if ((((plVar30[4] != 0) || (*(char *)((long)plVar30 + 0x72) != '\0')) ||
            (iVar19 = IsLocalDomain(plVar30[5]), iVar19 != 0)) &&
           ((*(short *)((long)plVar30 + 0x14c) != 0 &&
            (-1 < *(int *)(param_1 + 0xe8) - (*(int *)((long)plVar30 + 0x104) + (int)plVar30[0x20]))
            ))) {
          for (puVar24 = (undefined8 *)GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
              puVar24 != (undefined8 *)0x0;
              puVar24 = (undefined8 *)GetFirstActiveInterface(*puVar24)) {
            if ((plVar30[4] == 0) || (plVar30[4] == puVar24[0x314])) {
              if (mDNS_LoggingEnabled != 0) {
                uVar23 = GetRRDisplayString_rdb(plVar30 + 1,plVar30[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(2,"RetrySPSRegistrations: %s",uVar23);
              }
              FUN_002aa0d0(param_1,puVar24,*(undefined2 *)((long)plVar30 + 0x14c));
            }
          }
        }
        plVar30 = (long *)*plVar30;
      } while (plVar30 != (long *)0x0);
    }
    for (puVar24 = (undefined8 *)GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
        puVar24 != (undefined8 *)0x0; puVar24 = (undefined8 *)GetFirstActiveInterface(*puVar24)) {
      iVar19 = *(int *)((long)puVar24 + 0xc94);
      if ((iVar19 != 0) &&
         (*(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond * 10 == *(int *)(puVar24 + 0x193) &&
          iVar19 < 8)) {
        *(int *)((long)puVar24 + 0xc94) = iVar19 + 1;
      }
    }
  }
  plVar30 = *(long **)(param_1 + 0x3020);
  if (plVar30 != (long *)0x0) {
    do {
      while (*(char *)((long)plVar30 + 0xae) == '\0') {
LAB_002aa264:
        plVar30 = (long *)*plVar30;
        if (plVar30 == (long *)0x0) goto LAB_002aae94;
      }
      local_400 = 6;
      local_418 = 4;
      local_3fc = *(undefined8 *)((long)plVar30 + 0xd4);
      local_3f4 = *(ulong *)((long)plVar30 + 0xdc);
      local_414 = (undefined4)plVar30[0x1a];
      local_410 = 0;
      local_408 = 0;
      if ((int)plVar30[0x1a] == 0) {
        if (((int)plVar30[0x1b] != 0 || *(int *)((long)plVar30 + 0xd4) != 0) ||
            ((int)plVar30[0x1c] != 0 || *(int *)((long)plVar30 + 0xdc) != 0)) goto LAB_002aa24c;
      }
      else {
        FUN_00299088(param_1,&local_418,plVar30[0x17]);
        if ((*(int *)((long)plVar30 + 0xdc) != 0 || (int)plVar30[0x1c] != 0) ||
            (*(int *)((long)plVar30 + 0xd4) != 0 || (int)plVar30[0x1b] != 0)) {
LAB_002aa24c:
          FUN_00299088(param_1,&local_400,plVar30[0x17]);
        }
        if (*(char *)((long)plVar30 + 0xae) == '\0') goto LAB_002aa264;
      }
      uVar23 = GetRRDisplayString_rdb(plVar30 + 1,plVar30[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"SendResponses: ERROR: rr->ImmedUnicast still set: %s",uVar23);
      *(undefined1 *)((long)plVar30 + 0xae) = 0;
      plVar30 = (long *)*plVar30;
    } while (plVar30 != (long *)0x0);
LAB_002aae94:
    plVar30 = *(long **)(param_1 + 0x3020);
    if (plVar30 != (long *)0x0) {
      iVar19 = 0;
LAB_002aaeb8:
      do {
        iVar18 = *(int *)((long)plVar30 + 0x134);
        iVar12 = mDNSPlatformOneSecond * 6;
        while (iVar18 != 0) {
          while( true ) {
            if (*(int *)(param_1 + 0xe8) - iVar18 < 0) goto LAB_002aaef4;
            uVar1 = (int)plVar30[0x26] + 1;
            *(uint *)(plVar30 + 0x26) = uVar1;
            if (9 < uVar1) {
              *(undefined4 *)((long)plVar30 + 0x134) = 0;
              goto LAB_002aaef4;
            }
            iVar18 = iVar18 + iVar12;
            if (iVar18 != 0) break;
            iVar18 = 1;
            *(undefined4 *)((long)plVar30 + 0x134) = 1;
          }
          *(int *)((long)plVar30 + 0x134) = iVar18;
        }
LAB_002aaef4:
        bVar8 = *(byte *)((long)plVar30 + 0xaa);
        if ((bVar8 == 0) ||
           (iVar18 = (int)plVar30[0x20],
           *(int *)(param_1 + 0xe8) - (iVar18 + *(int *)((long)plVar30 + 0x104)) < 0)) {
LAB_002aaf98:
          plVar30 = (long *)*plVar30;
          if (plVar30 == (long *)0x0) break;
          goto LAB_002aaeb8;
        }
        if (*(byte *)(plVar30 + 1) != 1) {
          if (((((*(byte *)(plVar30 + 1) & 0x3c) != 0) &&
               ((plVar30[8] == 0 || ((*(byte *)(plVar30[8] + 8) & 0x3c) != 0)))) &&
              ((plVar30[9] == 0 || ((*(byte *)(plVar30[9] + 8) & 0x3c) != 0)))) &&
             ((plVar30[10] == 0 || ((*(byte *)(plVar30[10] + 8) & 0x3c) != 0)))) {
            iVar12 = (int)plVar30[0x11];
            if (iVar12 == 0) {
              if (iVar19 < iVar18) {
                iVar19 = iVar18;
              }
              plVar30[0x17] = -1;
              if ((int)plVar30[0x27] != 0) {
                *(undefined4 *)(plVar30 + 0x27) = 0;
              }
            }
            else {
              cVar9 = bVar8 - 1;
              *(char *)((long)plVar30 + 0xaa) = cVar9;
              *(int *)(plVar30 + 0x20) = iVar18 << 1;
              *(undefined4 *)((long)plVar30 + 0x104) = *(undefined4 *)(param_1 + 0xe8);
              if (iVar12 == 4) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar23 = GetRRDisplayString_rdb(plVar30 + 1,plVar30[6] + 4,param_1 + 0x43);
                  LogMsgWithLevel(2,
                                  "ARP Announcement %2d Capturing traffic for H-MAC %.6a I-MAC %.6a %s"
                                  ,cVar9,(long)plVar30 + 0x75,(long)plVar30 + 0x7b,uVar23);
                }
                FUN_00297088(param_1,1,plVar30,(long)plVar30 + 0x8c,&zeroEthAddr,
                             (long)plVar30 + 0x8c,&onesEthAddr);
              }
              else if (iVar12 == 6) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar23 = GetRRDisplayString_rdb(plVar30 + 1,plVar30[6] + 4,param_1 + 0x43);
                  LogMsgWithLevel(2,
                                  "NDP Announcement %2d Capturing traffic for H-MAC %.6a I-MAC %.6a %s"
                                  ,cVar9,(long)plVar30 + 0x75,(long)plVar30 + 0x7b,uVar23);
                }
                FUN_002971f0(param_1,0xffffff88,0x20,plVar30,(long)plVar30 + 0x8c,0,AllHosts_v6,
                             &AllHosts_v6_Eth);
              }
            }
          }
          goto LAB_002aaf98;
        }
        if (*(int *)((long)plVar30 + 0x75) == 0) {
          plVar30[0x17] = -1;
          plVar30 = (long *)*plVar30;
        }
        else {
          if (mDNS_LoggingEnabled != 0) {
            uVar23 = GetRRDisplayString_rdb(plVar30 + 1,plVar30[6] + 4,param_1 + 0x43);
            LogMsgWithLevel(2,"SendResponses: Sending wakeup %2d for %.6a %s",bVar8 - 3,
                            (long)plVar30 + 0x7b,uVar23);
          }
          FUN_00297518(param_1,plVar30[4],(long)plVar30 + 0x7b,(long)plVar30 + 0x81);
          plVar31 = plVar30;
          do {
            cVar9 = *(char *)((long)plVar31 + 0xaa);
            if ((((cVar9 != '\0') && (plVar31[4] == plVar30[4])) &&
                ((plVar31[0xf] & 0xffffffff000000U) == (plVar30[0xf] & 0xffffffff000000U))) &&
               (*(short *)((long)plVar31 + 0x7f) == *(short *)((long)plVar30 + 0x7f))) {
              if ((int)plVar31[0x11] == 6 && cVar9 == '\x12') {
                if (mDNS_LoggingEnabled != 0) {
                  uVar23 = GetRRDisplayString_rdb(plVar31 + 1,plVar31[6] + 4,param_1 + 0x43);
                  LogMsgWithLevel(2,
                                  "NDP Announcement %2d Releasing traffic for H-MAC %.6a I-MAC %.6a %s"
                                  ,0xf,(long)plVar31 + 0x75,(long)plVar31 + 0x7b,uVar23);
                }
                FUN_002971f0(param_1,0xffffff88,0x20,plVar31,(long)plVar31 + 0x8c,
                             (long)plVar31 + 0x7b,AllHosts_v6,&AllHosts_v6_Eth);
                cVar9 = *(char *)((long)plVar31 + 0xaa);
              }
              uVar27 = *(undefined4 *)(param_1 + 0xe8);
              *(char *)((long)plVar31 + 0xaa) = cVar9 + -1;
              *(undefined4 *)((long)plVar31 + 0x104) = uVar27;
              if ((byte)(cVar9 - 1U) < 4) {
                *(undefined4 *)((long)plVar31 + 0x75) = 0;
                *(undefined4 *)((long)plVar31 + 0x77) = 0;
              }
            }
            plVar31 = (long *)*plVar31;
          } while (plVar31 != (long *)0x0);
          plVar30 = (long *)*plVar30;
        }
      } while (plVar30 != (long *)0x0);
      plVar30 = *(long **)(param_1 + 0x3020);
      if (plVar30 != (long *)0x0) {
        do {
          if (((plVar30[4] != 0) && (plVar30[0x17] != 0)) ||
             (((iVar18 = (int)plVar30[0x20], iVar18 <= iVar19 &&
               (((((*(char *)((long)plVar30 + 0xaa) != '\0' &&
                   (-1 < (*(int *)(param_1 + 0xe8) + iVar18 / 2) -
                         (iVar18 + *(int *)((long)plVar30 + 0x104)))) && ((int)plVar30[0x11] == 0))
                 && ((*(byte *)(plVar30 + 1) & 0x3c) != 0)) &&
                ((plVar30[8] == 0 || ((*(byte *)(plVar30[8] + 8) & 0x3c) != 0)))))) &&
              (((plVar30[9] == 0 || ((*(byte *)(plVar30[9] + 8) & 0x3c) != 0)) &&
               ((plVar30[10] == 0 || ((*(byte *)(plVar30[10] + 8) & 0x3c) != 0)))))))) {
            plVar30[0x17] = -1;
          }
          plVar30 = (long *)*plVar30;
        } while (plVar30 != (long *)0x0);
        plVar30 = *(long **)(param_1 + 0x3020);
        if (plVar30 != (long *)0x0) {
          do {
            if (plVar30[0x17] != 0) {
              if ((*(short *)((long)plVar30 + 10) == 0x21) &&
                 (plVar31 = *(long **)(param_1 + 0x3020), plVar31 != (long *)0x0)) {
                do {
                  if (((((*(short *)((long)plVar31 + 10) == 1 ||
                          *(short *)((long)plVar31 + 10) == 0x1c) &&
                        ((*(byte *)(plVar31 + 1) & 0x3c) != 0)) &&
                       ((plVar31[8] == 0 || ((*(byte *)(plVar31[8] + 8) & 0x3c) != 0)))) &&
                      ((plVar31[9] == 0 || ((*(byte *)(plVar31[9] + 8) & 0x3c) != 0)))) &&
                     ((((plVar31[10] == 0 || ((*(byte *)(plVar31[10] + 8) & 0x3c) != 0)) &&
                       (-1 < (int)plVar30[0x21] - (int)plVar31[0x21])) &&
                      ((*(int *)((long)plVar30 + 0x1c) == (int)plVar31[3] &&
                       (iVar19 = SameDomainName(plVar30[6] + 10,plVar31[5]), iVar19 != 0)))))) {
                    if ((plVar30[0x17] == -1) || (plVar30[0x17] == plVar31[4])) {
                      plVar31[0x18] = plVar31[4];
                    }
                  }
                  plVar31 = (long *)*plVar31;
                } while (plVar31 != (long *)0x0);
                if (plVar30[0x17] == 0) goto LAB_002aaff4;
              }
              if (((((((*(uint *)(plVar30 + 1) & 0xffff00ff) == 0xc0008) &&
                     ((*(byte *)(param_1 + 0x2c28) & 0x3c) != 0)) &&
                    ((*(long *)(param_1 + 0x2c60) == 0 ||
                     ((*(byte *)(*(long *)(param_1 + 0x2c60) + 8) & 0x3c) != 0)))) &&
                   ((*(long *)(param_1 + 0x2c68) == 0 ||
                    ((*(byte *)(*(long *)(param_1 + 0x2c68) + 8) & 0x3c) != 0)))) &&
                  ((*(long *)(param_1 + 0x2c70) == 0 ||
                   ((*(byte *)(*(long *)(param_1 + 0x2c70) + 8) & 0x3c) != 0)))) &&
                 (iVar19 = SameDomainLabel(plVar30[6] + 4,*(undefined8 *)(param_1 + 0x2c48)),
                 iVar19 != 0)) {
                if (*(long *)(param_1 + 0x2cd8) == 0) {
                  *(long *)(param_1 + 0x2cd8) = plVar30[0x17];
                }
                else {
                  *(undefined8 *)(param_1 + 0x2cd8) = 0xffffffffffffffff;
                }
              }
            }
LAB_002aaff4:
            plVar30 = (long *)*plVar30;
          } while (plVar30 != (long *)0x0);
          plVar30 = *(long **)(param_1 + 0x3020);
          if (plVar30 != (long *)0x0) {
            plVar31 = plVar30;
            do {
              if ((*(byte *)(plVar31 + 1) & 0x32) != 0) {
                if (plVar31[0x17] == 0) {
                  if ((plVar31[0x18] != 0) && (plVar30 != (long *)0x0)) {
                    do {
                      if (((((*(byte *)(plVar30 + 1) & 0x3c) != 0) &&
                           ((plVar30[8] == 0 || ((*(byte *)(plVar30[8] + 8) & 0x3c) != 0)))) &&
                          ((plVar30[9] == 0 || ((*(byte *)(plVar30[9] + 8) & 0x3c) != 0)))) &&
                         ((((plVar30[10] == 0 || ((*(byte *)(plVar30[10] + 8) & 0x3c) != 0)) &&
                           (plVar30[0x18] != plVar31[0x18])) &&
                          ((*(short *)((long)plVar30 + 10) == *(short *)((long)plVar31 + 10) &&
                           (iVar19 = FUN_00297f40(plVar30,plVar31), iVar19 != 0)))))) {
                        plVar30[0x18] = plVar31[0x18];
                      }
                      plVar30 = (long *)*plVar30;
                    } while (plVar30 != (long *)0x0);
                    goto LAB_002ab1e0;
                  }
                }
                else if (plVar30 != (long *)0x0) {
                  do {
                    if (((((*(byte *)(plVar30 + 1) & 0x3c) != 0) &&
                         ((plVar30[8] == 0 || ((*(byte *)(plVar30[8] + 8) & 0x3c) != 0)))) &&
                        ((plVar30[9] == 0 || ((*(byte *)(plVar30[9] + 8) & 0x3c) != 0)))) &&
                       (((((plVar30[10] == 0 || ((*(byte *)(plVar30[10] + 8) & 0x3c) != 0)) &&
                          (plVar30[0x17] != -1)) &&
                         ((plVar30[0x17] != plVar31[0x17] &&
                          (*(short *)((long)plVar30 + 10) == *(short *)((long)plVar31 + 10))))) &&
                        (iVar19 = FUN_00297f40(plVar30,plVar31), iVar19 != 0)))) {
                      if (plVar30[0x17] == 0) {
                        plVar30[0x17] = plVar31[0x17];
                      }
                      else {
                        plVar30[0x17] = -1;
                      }
                    }
                    plVar30 = (long *)*plVar30;
                  } while (plVar30 != (long *)0x0);
LAB_002ab1e0:
                  plVar30 = *(long **)(param_1 + 0x3020);
                }
              }
              plVar31 = (long *)*plVar31;
            } while (plVar31 != (long *)0x0);
            for (; plVar30 != (long *)0x0; plVar30 = (long *)*plVar30) {
              lVar22 = plVar30[0x17];
              if (lVar22 == -1) {
                lVar22 = 0;
                if ((puVar20 != (undefined8 *)0x0) && (lVar22 = plVar30[4], lVar22 == 0)) {
                  lVar22 = puVar20[0x314];
                }
                plVar30[0x18] = 0;
                plVar30[0x19] = lVar22;
                *(undefined4 *)(plVar30 + 0x21) = *(undefined4 *)(param_1 + 0xe8);
                plVar30[0x22] = 0xffffffffffffffff;
                if ((*(char *)((long)plVar30 + 0xaa) != '\0') &&
                   (iVar19 = *(int *)(plVar30 + 0x20),
                   -1 < (*(int *)(param_1 + 0xe8) + iVar19 / 2) -
                        (iVar19 + *(int *)((long)plVar30 + 0x104)))) {
                  *(char *)((long)plVar30 + 0xaa) = *(char *)((long)plVar30 + 0xaa) + -1;
                  if (*(char *)(plVar30 + 1) != '\x01') {
                    *(int *)(plVar30 + 0x20) = iVar19 << 1;
                  }
                  *(undefined4 *)((long)plVar30 + 0x104) = *(undefined4 *)(param_1 + 0xe8);
                  uVar32 = plVar30[5];
                  uVar23 = DNSTypeName(*(undefined2 *)((long)plVar30 + 10));
                  debugf_("Announcing %##s (%s) %d",uVar32,uVar23,
                          *(undefined1 *)((long)plVar30 + 0xaa));
                }
              }
              else if (lVar22 != 0) {
                plVar30[0x18] = 0;
                plVar30[0x19] = lVar22;
                *(undefined4 *)(plVar30 + 0x21) = *(undefined4 *)(param_1 + 0xe8);
                plVar30[0x22] = lVar22;
              }
              FUN_00295df0(param_1,plVar30);
            }
          }
        }
      }
    }
  }
  if (puVar20 != (undefined8 *)0x0) {
    lVar22 = param_1 + 0x6e68;
    local_43c = 0;
    lVar2 = param_1 + 0x6e74;
LAB_002aa320:
    do {
      iVar19 = 0;
      if (((*(int *)(param_1 + 0x128) != 0) && (*(int *)(puVar20 + 0x31a) != 0)) &&
         (iVar19 = 0x1d,
         (*(ulong *)(param_1 + 0x20) & 0xffffffffffff) == (puVar20[0x31a] & 0xffffffffffff))) {
        iVar19 = 0x17;
      }
      InitializeDNSMessage(lVar22,0,0x84);
      plVar30 = *(long **)(param_1 + 0x3020);
      lVar21 = lVar2;
      if (plVar30 == (long *)0x0) {
        local_448 = 0;
        local_444 = 0;
        local_440 = 0;
      }
      else {
        local_448 = 0;
        local_444 = 0;
        local_440 = 0;
        do {
          while( true ) {
            if (plVar30[0x19] != puVar20[0x314]) goto LAB_002aa398;
            if (plVar30[4] != 0) break;
            iVar18 = mDNSPlatformValidRecordForInterface(plVar30,puVar20);
            if (iVar18 == 0) {
              if (mDNS_LoggingEnabled == 0) goto LAB_002aa86c;
              uVar23 = GetRRDisplayString_rdb(plVar30 + 1,plVar30[6] + 4,param_1 + 0x43);
              uVar32 = InterfaceNameForID(param_1,plVar30[0x19]);
              LogMsgWithLevel(3,"SendResponses: Not sending %s, on %s",uVar23,uVar32);
              lVar25 = GetNextActiveInterfaceID(puVar20);
              plVar30[0x19] = lVar25;
            }
            else if (plVar30[0x19] == puVar20[0x314]) break;
LAB_002aa398:
            plVar30 = (long *)*plVar30;
            if (plVar30 == (long *)0x0) goto LAB_002aa570;
          }
          lVar25 = plVar30[6];
          uVar29 = *(undefined2 *)((long)plVar30 + 0x14);
          bVar8 = *(byte *)(plVar30 + 1);
          if (bVar8 == 1) {
            bVar13 = false;
            bVar16 = false;
            uVar27 = 0;
            local_450 = 0;
          }
          else if (((*(char *)(param_1 + 0x121) == '\x02') && (*(int *)(puVar20 + 0x18a) == 0)) &&
                  ((*(int *)((long)puVar20 + 0xc64) == 0 && (*(int *)(puVar20 + 399) == 0)))) {
            if ((bVar8 & 0x32) != 0) {
              *(ushort *)((long)plVar30 + 0xc) = *(ushort *)((long)plVar30 + 0xc) | 0x8000;
            }
            bVar13 = false;
            bVar16 = false;
            uVar27 = 0;
            local_450 = 0;
          }
          else {
            lVar26 = plVar30[0x23];
            lVar28 = lVar21;
            if (lVar26 != 0) {
              if (((((bVar8 & 0x3c) != 0) &&
                   ((plVar30[8] == 0 || ((*(byte *)(plVar30[8] + 8) & 0x3c) != 0)))) &&
                  ((plVar30[9] == 0 || ((*(byte *)(plVar30[9] + 8) & 0x3c) != 0)))) &&
                 ((((plVar30[10] == 0 || ((*(byte *)(plVar30[10] + 8) & 0x3c) != 0)) && (bVar8 == 8)
                   ) && (*(char *)((long)plVar30 + 0xab) != '\0')))) {
                lVar28 = 0x5a0;
                if ((*(short *)(param_1 + 0x6e6e) == 0) &&
                   (lVar28 = 0x22ec, *(int *)(param_1 + 0x6e70) != 0)) {
                  lVar28 = 0x5a0;
                }
                lVar28 = PutResourceRecordTTLWithLimit
                                   (lVar22,lVar21,param_1 + 0x6e6e,plVar30 + 1,0,
                                    lVar2 + (lVar28 - iVar19));
                if (lVar28 == 0) goto LAB_002aa398;
                *(undefined1 *)((long)plVar30 + 0xab) = 0;
                local_444 = local_444 + 1;
                lVar26 = plVar30[0x23];
              }
              SetNewRData(plVar30 + 1,lVar26,(short)plVar30[0x24]);
              bVar8 = *(byte *)(plVar30 + 1);
            }
            bVar16 = local_43c == 0;
            if ((bVar8 & 0x32) != 0) {
              *(ushort *)((long)plVar30 + 0xc) = *(ushort *)((long)plVar30 + 0xc) | 0x8000;
            }
            uVar27 = (undefined4)plVar30[2];
            bVar13 = true;
            local_450 = 1;
            lVar21 = lVar28;
          }
          lVar28 = 0x5a0;
          if ((*(short *)(param_1 + 0x6e6e) == 0) &&
             (lVar28 = 0x22ec, *(int *)(param_1 + 0x6e70) != 0)) {
            lVar28 = 0x5a0;
          }
          lVar28 = PutResourceRecordTTLWithLimit
                             (lVar22,lVar21,(short *)(param_1 + 0x6e6e),plVar30 + 1,uVar27,
                              lVar2 + (lVar28 - iVar19));
          *(ushort *)((long)plVar30 + 0xc) = *(ushort *)((long)plVar30 + 0xc) & 0x7fff;
          if (lVar28 != 0) {
            *(undefined1 *)((long)plVar30 + 0xab) = local_450;
            lVar21 = lVar28;
            if ((char)plVar30[1] == '\x01') {
              local_444 = local_444 + 1;
            }
            else if (*(int *)((long)plVar30 + 0x104) == *(int *)(param_1 + 0xe8)) {
              local_448 = local_448 + 1;
            }
            else {
              local_440 = local_440 + 1;
            }
          }
          if (plVar30[0x23] != 0 && bVar13) {
            SetNewRData(plVar30 + 1,lVar25,uVar29);
          }
          if (((bVar16) && ((*(byte *)(plVar30 + 1) & 0x30) != 0)) && (plVar30[0x16] == 0)) {
            plVar30[0x16] = -1;
          }
          if (lVar28 == 0) goto LAB_002aa398;
          if ((plVar30[0x17] == -1) && (plVar30[4] == 0)) {
LAB_002aa86c:
            lVar25 = GetNextActiveInterfaceID(puVar20);
            plVar30[0x19] = lVar25;
            goto LAB_002aa398;
          }
          plVar30[0x19] = 0;
          plVar30 = (long *)*plVar30;
        } while (plVar30 != (long *)0x0);
LAB_002aa570:
        plVar30 = *(long **)(param_1 + 0x3020);
        if (plVar30 == (long *)0x0) {
        }
        else {
          lVar25 = lVar21;
LAB_002aa59c:
          do {
            if (plVar30[0x18] == puVar20[0x314]) {
              if ((((*(byte *)(plVar30 + 1) & 0x3c) != 0) &&
                  ((plVar30[8] == 0 || ((*(byte *)(plVar30[8] + 8) & 0x3c) != 0)))) &&
                 (((plVar30[9] == 0 || ((*(byte *)(plVar30[9] + 8) & 0x3c) != 0)) &&
                  ((plVar30[10] == 0 || ((*(byte *)(plVar30[10] + 8) & 0x3c) != 0)))))) {
                if (*(short *)(param_1 + 0x6e6e) == 0) {
                  if ((*(byte *)(plVar30 + 1) & 0x32) != 0) {
                    for (plVar31 = *(long **)(param_1 + 0x3020); plVar31 != (long *)0x0;
                        plVar31 = (long *)*plVar31) {
                      if ((((*(int *)(plVar31 + 0x21) == *(int *)(param_1 + 0xe8)) &&
                           (plVar31[0x22] == puVar20[0x314])) &&
                          (*(short *)((long)plVar31 + 10) == *(short *)((long)plVar30 + 10))) &&
                         (iVar18 = FUN_00297f40(plVar31,plVar30), iVar18 != 0)) goto LAB_002ab440;
                    }
                  }
                  plVar30[0x18] = 0;
                  plVar30 = (long *)*plVar30;
                  if (plVar30 == (long *)0x0) break;
                  goto LAB_002aa59c;
                }
LAB_002ab440:
                if (lVar21 != 0) {
                  if (((local_43c == 0) && ((*(byte *)(plVar30 + 1) & 0x30) != 0)) &&
                     (plVar30[0x16] == 0)) {
                    plVar30[0x16] = -1;
                  }
                  if ((*(byte *)(plVar30 + 1) & 0x32) != 0) {
                    *(ushort *)((long)plVar30 + 0xc) = *(ushort *)((long)plVar30 + 0xc) | 0x8000;
                  }
                  lVar28 = 0x5a0;
                  if ((*(short *)(param_1 + 0x6e6e) == 0) &&
                     (lVar28 = 0x22ec, *(int *)(param_1 + 0x6e70) != 0)) {
                    lVar28 = 0x5a0;
                  }
                  lVar21 = PutResourceRecordTTLWithLimit
                                     (lVar22,lVar21,param_1 + 0x6e72,plVar30 + 1,(int)plVar30[2],
                                      lVar2 + (lVar28 - iVar19));
                  *(ushort *)((long)plVar30 + 0xc) = *(ushort *)((long)plVar30 + 0xc) & 0x7fff;
                  if (lVar21 != 0) {
                    *(undefined1 *)((long)plVar30 + 0xab) = 1;
                    plVar30[0x18] = 0;
                    *(undefined4 *)(plVar30 + 0x21) = *(undefined4 *)(param_1 + 0xe8);
                    plVar30[0x22] = puVar20[0x314];
                    lVar25 = lVar21;
                  }
                }
              }
            }
            plVar30 = (long *)*plVar30;
          } while (plVar30 != (long *)0x0);
          plVar30 = *(long **)(param_1 + 0x3020);
          lVar21 = lVar25;
          if (plVar30 != (long *)0x0) {
            do {
              if ((plVar30[0x16] == -1) || (plVar30[0x16] == puVar20[0x314])) {
                mDNS_SetupResourceRecord(&local_400,0,0,0x2f,(int)plVar30[2],2,0,0,0);
                local_3f4 = local_3f4 | 0x8000;
                uVar17 = DomainNameLengthLimit(plVar30[5],plVar30[5] + 0x100);
                if (uVar17 < 0x101) {
                  mDNSPlatformMemCopy(local_210,plVar30[5]);
                }
                else {
                  local_210[0] = 0;
                }
                mDNSPlatformMemZero(abStack_10c,0x20);
                for (plVar31 = *(long **)(param_1 + 0x3020); plVar31 != (long *)0x0;
                    plVar31 = (long *)*plVar31) {
                  if (((((*(byte *)(plVar31 + 1) & 0x3c) != 0) &&
                       ((plVar31[8] == 0 || ((*(byte *)(plVar31[8] + 8) & 0x3c) != 0)))) &&
                      ((plVar31[9] == 0 || ((*(byte *)(plVar31[9] + 8) & 0x3c) != 0)))) &&
                     (((plVar31[10] == 0 || ((*(byte *)(plVar31[10] + 8) & 0x3c) != 0)) &&
                      (iVar18 = FUN_00297f40(plVar31,plVar30), iVar18 != 0)))) {
                    uVar17 = *(ushort *)((long)plVar31 + 10);
                    if (0xfe < uVar17) {
                      uVar23 = GetRRDisplayString_rdb(plVar31 + 1,plVar31[6] + 4,param_1 + 0x43);
                      LogMsgWithLevel(0,"Can\'t create NSEC for record %s",uVar23);
                      goto LAB_002aaa68;
                    }
                    abStack_10c[(int)(uint)(uVar17 >> 3)] =
                         (byte)(0x80 >> (uVar17 & 7)) | abStack_10c[(int)(uint)(uVar17 >> 3)];
                  }
                }
                lVar21 = 0x5a0;
                if ((*(short *)(param_1 + 0x6e6e) == 0) &&
                   (lVar21 = 0x22ec, *(int *)(param_1 + 0x6e70) != 0)) {
                  lVar21 = 0x5a0;
                }
                local_3f4._4_4_ = (undefined4)(local_3f4 >> 0x20);
                uVar27 = local_3f4._4_4_;
                lVar21 = PutResourceRecordTTLWithLimit
                                   (lVar22,lVar25,param_1 + 0x6e72,(long)&local_3fc + 4,uVar27,
                                    lVar2 + (lVar21 - iVar19));
                if (lVar21 == 0) {
                  if (plVar30[0x16] != -1) goto LAB_002aa648;
                }
                else {
                  lVar25 = lVar21;
                }
LAB_002aaa68:
                plVar31 = (long *)*plVar30;
                plVar30[0x16] = 0;
                if (plVar31 != (long *)0x0) {
                  do {
                    iVar18 = FUN_00297f40(plVar31,plVar30);
                    if ((iVar18 != 0) &&
                       ((plVar31[0x16] == -1 || (plVar31[0x16] == puVar20[0x314])))) {
                      plVar31[0x16] = 0;
                    }
                    plVar31 = (long *)*plVar31;
                  } while (plVar31 != (long *)0x0);
                  goto LAB_002aa648;
                }
                plVar30 = (long *)0x0;
              }
              else {
LAB_002aa648:
                plVar30 = (long *)*plVar30;
              }
              lVar21 = lVar25;
            } while (plVar30 != (long *)0x0);
          }
        }
      }
      if ((*(short *)(param_1 + 0x6e6e) == 0) && (*(short *)(param_1 + 0x6e72) == 0)) {
        puVar20 = (undefined8 *)GetFirstActiveInterface(*puVar20);
        if (puVar20 == (undefined8 *)0x0) goto LAB_002aa738;
        local_43c = 0;
        goto LAB_002aa320;
      }
      if (iVar19 == 0) {
LAB_002aa66c:
        uVar17 = *(ushort *)(param_1 + 0x6e72);
      }
      else {
        mDNS_SetupResourceRecord(&local_400,0,0,0x29,0x1194,0x20,0,0,0);
        uVar14 = local_3f4;
        local_3f4 = CONCAT62(local_3f4._2_6_,0x5a0);
        uVar15 = local_3f4;
        local_3ec = 0x180018;
        *(undefined1 *)(local_3d0 + 8) = 0;
        *(undefined1 *)(local_3d0 + 9) = *(undefined1 *)(param_1 + 0x122);
        *(undefined4 *)(local_3d0 + 10) = *(undefined4 *)(param_1 + 0x20);
        lVar25 = 0x5a0;
        *(undefined4 *)(local_3d0 + 0xc) = *(undefined4 *)(param_1 + 0x22);
        *(undefined4 *)(local_3d0 + 0x10) = *(undefined4 *)(puVar20 + 0x31a);
        uVar27 = *(undefined4 *)((long)puVar20 + 0x18d2);
        *(undefined4 *)(local_3d0 + 0x16) = 0;
        *(undefined2 *)(local_3d0 + 4) = 4;
        *(undefined4 *)(local_3d0 + 0x12) = uVar27;
        *(undefined4 *)(local_3d0 + 0x18) = 0;
        uVar29 = 0xe;
        if ((*(ulong *)(param_1 + 0x20) & 0xffffffffffff) == (puVar20[0x31a] & 0xffffffffffff)) {
          uVar29 = 8;
        }
        *(undefined2 *)(local_3d0 + 6) = uVar29;
        local_3f4._4_4_ = SUB84(uVar14,4);
        uVar27 = local_3f4._4_4_;
        if ((*(short *)(param_1 + 0x6e6e) == 0) &&
           (lVar25 = 0x22ec, *(int *)(param_1 + 0x6e70) != 0)) {
          lVar25 = 0x5a0;
        }
        lVar28 = (long)&local_3fc + 4;
        local_3f4 = uVar15;
        lVar25 = PutResourceRecordTTLWithLimit
                           (lVar22,lVar21,param_1 + 0x6e72,lVar28,uVar27,lVar2 + lVar25);
        if (lVar25 == 0) {
          uVar10 = *(ushort *)(param_1 + 0x6e6e);
          uVar11 = *(ushort *)(param_1 + 0x6e70);
          uVar17 = *(ushort *)(param_1 + 0x6e72);
          if ((uint)uVar10 + (uint)uVar11 + (uint)uVar17 != 1) {
            uVar29 = *(undefined2 *)(param_1 + 0x6e6c);
            uVar23 = GetRRDisplayString_rdb(lVar28,local_3d0 + 4,param_1 + 0x43);
            LogMsgWithLevel(0,
                            "SendResponses: How did we fail to have space for Owner OPT record (%d/%d/%d/%d) %s"
                            ,uVar29,(uint)uVar10,(uint)uVar11,(uint)uVar17,uVar23);
            goto LAB_002aa66c;
          }
          if (mDNS_LoggingEnabled != 0) {
            uVar29 = *(undefined2 *)(param_1 + 0x6e6c);
            uVar23 = GetRRDisplayString_rdb(lVar28,local_3d0 + 4,param_1 + 0x43);
            LogMsgWithLevel(2,
                            "SendResponses: No space in packet for Owner OPT record (%d/%d/%d/%d) %s"
                            ,uVar29,uVar10,uVar11,uVar17,uVar23);
            uVar17 = *(ushort *)(param_1 + 0x6e72);
          }
        }
        else {
          lVar21 = lVar25;
          if (mDNS_LoggingEnabled == 0) {
            uVar17 = *(ushort *)(param_1 + 0x6e72);
          }
          else {
            uVar23 = GetRRDisplayString_rdb(lVar28,local_3d0 + 4,param_1 + 0x43);
            LogMsgWithLevel(2,"SendResponses put   %s",uVar23);
            uVar17 = *(ushort *)(param_1 + 0x6e72);
          }
        }
      }
      pcVar3 = "s";
      if (local_444 == 1) {
        pcVar3 = "";
      }
      pcVar4 = "s";
      if (local_448 == 1) {
        pcVar4 = "";
      }
      pcVar5 = "s";
      if (local_440 == 1) {
        pcVar5 = "";
      }
      pcVar6 = "";
      if (uVar17 != 1) {
        pcVar6 = "s";
      }
      debugf_("SendResponses: Sending %d Deregistration%s, %d Announcement%s, %d Answer%s, %d Additional%s on %p"
              ,local_444,pcVar3,local_448,pcVar4,local_440,pcVar5,uVar17,pcVar6,puVar20[0x314]);
      if (*(char *)((long)puVar20 + 9) != '\0') {
        mDNSSendDNSMessage(param_1,lVar22,lVar21,puVar20[0x314],0,AllDNSLinkGroup_v4,0xe914,0,0);
      }
      if (*(char *)((long)puVar20 + 10) != '\0') {
        mDNSSendDNSMessage(param_1,lVar22,lVar21,puVar20[0x314],0,AllDNSLinkGroup_v6,0xe914,0,0);
      }
      if (*(int *)(param_1 + 0xf8) == 0) {
        iVar19 = (mDNSPlatformOneSecond + 9) / 10 + *(int *)(param_1 + 0xe8);
        if (iVar19 == 0) {
          iVar19 = 1;
        }
        *(int *)(param_1 + 0xf8) = iVar19;
      }
      local_43c = local_43c + 1;
    } while (local_43c < 1000);
    LogMsgWithLevel(0,"SendResponses exceeded loop limit %d: giving up",local_43c);
  }
LAB_002aa738:
  lVar22 = *(long *)(param_1 + 0x3038);
  if (lVar22 != 0) {
    uVar23 = GetRRDisplayString_rdb(lVar22 + 8,*(long *)(lVar22 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"SendResponses ERROR m->CurrentRecord already set %s",uVar23);
  }
  puVar20 = *(undefined8 **)(param_1 + 0x3020);
  *(undefined8 **)(param_1 + 0x3038) = puVar20;
  do {
    while( true ) {
      if (puVar20 == (undefined8 *)0x0) {
        verbosedebugf_("SendResponses: Next in %ld ticks",
                       *(int *)(param_1 + 0x108) - *(int *)(param_1 + 0xe8));
        return;
      }
      *(undefined8 *)(param_1 + 0x3038) = *puVar20;
      lVar22 = puVar20[0x19];
      if (lVar22 != 0) {
        if (1 < *(int *)((long)puVar20 + 0xa4) - 2U) {
          uVar7 = *(undefined1 *)(puVar20 + 1);
          uVar32 = puVar20[4];
          uVar23 = GetRRDisplayString_rdb(puVar20 + 1,puVar20[6] + 4,param_1 + 0x43);
          LogMsgWithLevel(0,"SendResponses: No active interface %p to send: %p %02X %s",lVar22,
                          uVar32,uVar7,uVar23);
        }
        puVar20[0x19] = 0;
      }
      if (puVar20[0x17] != 0) break;
      if (*(char *)(puVar20 + 1) == '\x01') {
        if (puVar20[0x23] != 0) goto LAB_002aa7bc;
        goto LAB_002aae30;
      }
LAB_002aa7f8:
      puVar20 = *(undefined8 **)(param_1 + 0x3038);
    }
    if (puVar20[0x23] != 0) {
LAB_002aa7bc:
      FUN_00296400(param_1,puVar20);
    }
    if (*(char *)(puVar20 + 1) != '\x01') {
LAB_002aa7d4:
      *(undefined1 *)((long)puVar20 + 0xae) = 0;
      puVar20[0x17] = 0;
      *(undefined4 *)(puVar20 + 0x1a) = 0;
      *(undefined8 *)((long)puVar20 + 0xd4) = 0;
      *(undefined8 *)((long)puVar20 + 0xdc) = 0;
      goto LAB_002aa7f8;
    }
LAB_002aae30:
    if (*(char *)((long)puVar20 + 0xaa) != '\0') goto LAB_002aa7d4;
    if (((puVar20[4] == 0) && (*(char *)((long)puVar20 + 0x72) == '\0')) &&
       (iVar19 = IsLocalDomain(puVar20[5]), iVar19 == 0)) goto LAB_002aa7f8;
    CompleteDeregistration(param_1,puVar20);
    puVar20 = *(undefined8 **)(param_1 + 0x3038);
  } while( true );
}

