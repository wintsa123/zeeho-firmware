// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNS_Lock_ 的调用。
// rea decompile_all
// name: FUN_0029e988
// address: 0x29e988
// body: available
// range: 0x29e988-0x29f67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29ec64 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29ee10 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29ee54 to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29ef18 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0029ee58) */
/* WARNING: Removing unreachable block (ram,0x0029efe0) */
/* WARNING: Removing unreachable block (ram,0x0029efe8) */

void FUN_0029e988(long param_1,short *param_2,long param_3,long param_4,char param_5,long param_6,
                 char *param_7,char *param_8,long param_9,ushort param_10)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  bool bVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  char *pcVar16;
  short sVar18;
  short sVar17;
  byte *pbVar19;
  int *piVar20;
  short *psVar21;
  long *plVar22;
  uint uVar23;
  long *plVar24;
  int *piVar25;
  
  if (param_5 == '\x06') {
    uVar7 = *(ushort *)(param_7 + 2);
LAB_0029ec70:
    uVar23 = (uint)uVar7;
    bVar6 = param_7[0xd];
    if (((bVar6 >> 2 & 1) != 0) || ((bVar6 & 3) == 1)) {
      if (uVar7 == 0x1600) {
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        pcVar16 = "Ignoring";
        bVar9 = false;
      }
      else {
        if ((bVar6 & 2) == 0) goto LAB_0029ee14;
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        pcVar16 = "Ignoring";
        bVar9 = false;
      }
LAB_0029ed40:
      pcVar3 = " SYN";
      if ((bVar6 & 2) == 0) {
        pcVar3 = "";
      }
      pcVar4 = "";
      if ((bVar6 & 1) != 0) {
        pcVar4 = " FIN";
      }
      pcVar5 = "";
      if ((bVar6 & 4) != 0) {
        pcVar5 = " RST";
      }
      LogMsgWithLevel(2,"%s %d-byte TCP from %#a:%d to %#a:%d%s%s%s",pcVar16,(long)param_8 - param_6
                      ,param_3,CONCAT11(*param_7,param_7[1]),param_4,uVar7 << 8 | uVar7 >> 8,pcVar3,
                      pcVar4,pcVar5);
      goto LAB_0029edb4;
    }
    uVar15 = (uint)uVar7;
    if (uVar7 != 0x1600) {
      if ((bVar6 & 2) == 0) {
LAB_0029ee14:
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        pcVar16 = "Ignoring";
        bVar9 = false;
      }
      else {
        if (mDNS_LoggingEnabled == 0) goto LAB_0029ea84;
        pcVar16 = "Received";
        bVar9 = true;
      }
      goto LAB_0029ed40;
    }
    if (mDNS_LoggingEnabled != 0) {
      pcVar16 = "Received";
      bVar9 = true;
      goto LAB_0029ed40;
    }
  }
  else {
    if (param_5 != '\x11') {
      uVar7 = 0;
      if (param_5 == '\x06') goto LAB_0029ec70;
      if (param_5 != ':') {
        if (param_5 == '\x01') {
          if (mDNS_LoggingEnabled == 0) {
            return;
          }
          LogMsgWithLevel(2,"Ignoring %d-byte ICMP from %#a to %#a",(long)param_8 - param_6,param_3,
                          param_4);
          return;
        }
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        LogMsgWithLevel(2,"Ignoring %d-byte IP packet unknown protocol %d from %#a to %#a",
                        (long)param_8 - param_6,param_5,param_3,param_4);
        return;
      }
      if (param_8 < param_7 + param_10) {
        return;
      }
      piVar25 = (int *)(param_3 + 4);
      sVar10 = FUN_00295c38(piVar25,param_4 + 4,0x3a,param_7);
      if (sVar10 != 0) {
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        LogMsgWithLevel(3,"IPv6CheckSum bad %04X %02X%02X from %#a to %#a",sVar10,param_7[2],
                        param_7[3],param_3,param_4);
        return;
      }
      plVar22 = *(long **)(param_1 + 0x3048);
      while( true ) {
        if (plVar22 == (long *)0x0) {
          return;
        }
        if (param_9 == plVar22[0x314]) break;
        plVar22 = (long *)*plVar22;
      }
      mDNS_Lock_(param_1,"mDNSCoreReceiveRawND",0);
      if (*param_7 == -0x79) {
        plVar24 = *(long **)(param_1 + 0x3020);
        sVar18 = *param_2;
        if (plVar24 != (long *)0x0) {
          sVar17 = sVar18;
          sVar10 = sVar18;
          do {
            if (param_9 == plVar24[4]) {
              if ((char)plVar24[1] != '\x01') {
                if ((int)plVar24[0x11] == 6) {
                  if (*(int *)((long)plVar24 + 0x8c) == *(int *)(param_7 + 8)) {
                    if ((int)plVar24[0x12] == *(int *)(param_7 + 0xc)) {
                      if (*(int *)((long)plVar24 + 0x94) == *(int *)(param_7 + 0x10)) {
                        if ((int)plVar24[0x13] == *(int *)(param_7 + 0x14)) {
                          if (((*(short *)((long)plVar24 + 0x7b) == sVar17) &&
                              (param_2[1] == *(short *)((long)plVar24 + 0x7d))) &&
                             (param_2[2] == *(short *)((long)plVar24 + 0x7f))) {
                            if (mDNS_LoggingEnabled != 0) {
                              uVar14 = GetRRDisplayString_rdb
                                                 (plVar24 + 1,plVar24[6] + 4,param_1 + 0x43);
                              LogMsgWithLevel(2,
                                              "%-7s %s %.6a %.16a for %.16a -- H-MAC %.6a I-MAC %.6a %s"
                                              ,(long)plVar22 + 0x18d6,
                                              "NDP Req from owner -- re-probing",param_2,piVar25,
                                              param_7 + 8,(long)plVar24 + 0x75,(long)plVar24 + 0x7b,
                                              uVar14);
                            }
                            FUN_00296390(param_1,plVar24);
                            sVar10 = *param_2;
                            sVar17 = sVar10;
                            sVar18 = sVar10;
                          }
                          else {
                            if (*(char *)((long)plVar24 + 0xaa) == '\b') {
                              sVar10 = sVar18;
                              if (mDNS_LoggingEnabled != 0) {
                                pcVar16 = "Ignoring  NDP Request from      ";
                                goto LAB_0029f568;
                              }
                            }
                            else {
                              if (((*(short *)(plVar22 + 0x31a) == sVar17) &&
                                  (param_2[1] == *(short *)((long)plVar22 + 0x18d2))) &&
                                 (param_2[2] == *(short *)((long)plVar22 + 0x18d4))) {
                                if (mDNS_LoggingEnabled != 0) {
                                  pcVar16 = "Creating Local NDP Cache entry  ";
                                  goto LAB_0029f568;
                                }
LAB_0029f5c4:
                                if ((*(uint *)(param_1 + 8) & 1) == 0) {
                                  mDNSPlatformSetLocalAddressCacheEntry
                                            (param_1,plVar24 + 0x11,(long)plVar24 + 0x7b,param_9);
                                  sVar10 = *param_2;
                                  sVar17 = sVar10;
                                  sVar18 = sVar10;
                                  goto LAB_0029f26c;
                                }
                              }
                              else {
                                pcVar16 = "Answering NDP Request from      ";
                                if ((*(int *)(param_3 + 0xc) != 0 || *(int *)(param_3 + 0x10) != 0)
                                    || (*piVar25 != 0 || *(int *)(param_3 + 8) != 0)) {
                                  pcVar16 = "Answering NDP Probe   from      ";
                                }
                                if (mDNS_LoggingEnabled != 0) {
LAB_0029f568:
                                  uVar14 = GetRRDisplayString_rdb
                                                     (plVar24 + 1,plVar24[6] + 4,param_1 + 0x43);
                                  LogMsgWithLevel(2,
                                                  "%-7s %s %.6a %.16a for %.16a -- H-MAC %.6a I-MAC %.6a %s"
                                                  ,(long)plVar22 + 0x18d6,pcVar16,param_2,piVar25,
                                                  param_7 + 8,(long)plVar24 + 0x75,
                                                  (long)plVar24 + 0x7b,uVar14);
                                  if (pcVar16 == "Creating Local NDP Cache entry  ")
                                  goto LAB_0029f5c4;
                                }
                                if (pcVar16 == "Answering NDP Request from      ") {
                                  uVar14 = 0x40;
                                  piVar20 = piVar25;
                                  psVar21 = param_2;
                                }
                                else {
                                  if (pcVar16 != "Answering NDP Probe   from      ")
                                  goto LAB_0029f348;
                                  uVar14 = 0;
                                  piVar20 = (int *)AllHosts_v6;
                                  psVar21 = (short *)&AllHosts_v6_Eth;
                                }
                                FUN_002971f0(param_1,0xffffff88,uVar14,plVar24,param_7 + 8,0,piVar20
                                             ,psVar21);
                              }
LAB_0029f348:
                              sVar17 = *param_2;
                              sVar10 = sVar17;
                            }
                            sVar18 = sVar10;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0029f26c:
            plVar24 = (long *)*plVar24;
          } while (plVar24 != (long *)0x0);
          goto LAB_0029f044;
        }
        if (*(short *)(plVar22 + 0x31a) == sVar18) {
          if (*(short *)((long)plVar22 + 0x18d2) == param_2[1]) goto LAB_0029f1a0;
          goto LAB_0029f060;
        }
        if (*(int *)(param_3 + 4) != 0) goto LAB_0029f1c0;
LAB_0029f378:
        if (((piVar25[1] != 0) || (piVar25[2] != 0)) || (piVar25[3] != 0)) {
LAB_0029f078:
          plVar24 = *(long **)(param_1 + 0x3020);
          if (plVar24 != (long *)0x0) {
            do {
              if ((((param_9 == plVar24[4]) && ((char)plVar24[1] != '\x01')) &&
                  (((int)plVar24[0x11] == 6 &&
                   ((*(int *)((long)plVar24 + 0x8c) == *piVar25 &&
                    ((int)plVar24[0x12] == piVar25[1])))))) &&
                 ((*(int *)((long)plVar24 + 0x94) == piVar25[2] &&
                  ((int)plVar24[0x13] == piVar25[3])))) {
                FUN_00296390(param_1,plVar24);
                if (((*param_2 == *(short *)((long)plVar24 + 0x7b)) &&
                    (param_2[1] == *(short *)((long)plVar24 + 0x7d))) &&
                   (param_2[2] == *(short *)((long)plVar24 + 0x7f))) {
                  if (mDNS_LoggingEnabled != 0) {
                    pcVar16 = "Advertisement";
                    if (*param_7 == -0x79) {
                      pcVar16 = "Solicitation ";
                    }
                    uVar14 = GetRRDisplayString_rdb(plVar24 + 1,plVar24[6] + 4,param_1 + 0x43);
                    LogMsgWithLevel(2,
                                    "%-7s NDP %s from owner %.6a %.16a for %.16a -- re-starting probing for %s"
                                    ,(long)plVar22 + 0x18d6,pcVar16,param_2,piVar25,param_7 + 8,
                                    uVar14);
                  }
                }
                else {
                  uVar14 = GetRRDisplayString_rdb(plVar24 + 1,plVar24[6] + 4,param_1 + 0x43);
                  LogMsgWithLevel(0,
                                  "%-7s Conflicting NDP from %.6a %.16a for %.16a -- waking H-MAC %.6a I-MAC %.6a %s"
                                  ,(long)plVar22 + 0x18d6,param_2,piVar25,param_7 + 8,
                                  (long)plVar24 + 0x75,(long)plVar24 + 0x7b,uVar14);
                  FUN_0029e7a0(param_1,plVar24[4],(long)plVar24 + 0x75);
                }
              }
              plVar24 = (long *)*plVar24;
            } while (plVar24 != (long *)0x0);
          }
        }
      }
      else {
        sVar10 = *param_2;
LAB_0029f044:
        if ((*(short *)(plVar22 + 0x31a) != sVar10) ||
           (param_2[1] != *(short *)((long)plVar22 + 0x18d2))) {
LAB_0029f050:
          piVar20 = (int *)(param_7 + 8);
          if (*param_7 != -0x78) {
            piVar20 = piVar25;
          }
          piVar25 = piVar20;
LAB_0029f060:
          if (*piVar25 == 0) goto LAB_0029f378;
          goto LAB_0029f078;
        }
LAB_0029f1a0:
        if (param_2[2] != *(short *)((long)plVar22 + 0x18d4)) goto LAB_0029f050;
        debugf_("NDP from self for %.16a",param_7 + 8);
      }
LAB_0029f1c0:
      pcVar16 = "mDNSCoreReceiveRawND";
      goto LAB_0029ee38;
    }
    uVar7 = *(ushort *)(param_7 + 2);
    uVar23 = (uint)uVar7;
    uVar11 = CONCAT11(param_7[4],param_7[5]);
    if (uVar11 < 8) {
      return;
    }
    uVar8 = uVar11 - 8;
    uVar15 = 0x9411;
    if (uVar7 == 0x9411) {
      if (((uVar8 == 1) && (param_7 + 9 <= param_8)) && (param_7[8] == -1)) goto LAB_0029ee80;
      if (((param_8 < param_7 + 0xc) || (param_7[8] != '\0')) ||
         ((param_7[9] != '\0' || ((param_7[10] != '\0' || (param_7[0xb] != '\0')))))) {
        pcVar16 = param_7 + 0xc0;
        uVar11 = uVar8;
      }
      else {
        pcVar16 = param_7 + 0x120;
        uVar11 = uVar11 - 0xc;
      }
      if (((uVar11 < 0x1c) || (param_8 < pcVar16 + 0x1c)) || (((byte)pcVar16[0x11] >> 4 & 1) == 0))
      goto LAB_0029ea78;
      if (pcVar16[0x12] == '\"' || pcVar16[0x12] == '\x05') {
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        pcVar16 = "Ignoring";
        bVar9 = false;
      }
      else {
        if (mDNS_LoggingEnabled == 0) goto LAB_0029ea84;
        pcVar16 = "Received";
        bVar9 = true;
      }
      param_6 = (long)param_8 - param_6;
      LogMsgWithLevel(2,"%s %d-byte IKE ExchangeType %d",pcVar16,param_6);
      if (mDNS_LoggingEnabled != 0) {
        if (bVar9) {
          pcVar16 = "Received";
        }
        else {
          pcVar16 = "Ignoring";
        }
        goto LAB_0029eeac;
      }
    }
    else {
LAB_0029ea78:
      if ((uVar7 == 0xd30c) &&
         (((uVar8 < 0x6e || (param_8 < param_7 + 10)) ||
          ((param_7[8] != '\x13' || (param_7[9] != -0x78)))))) {
LAB_0029ee80:
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        param_6 = (long)param_8 - param_6;
        pcVar16 = "Ignoring";
        bVar9 = false;
      }
      else {
        uVar15 = uVar23;
        if (mDNS_LoggingEnabled == 0) goto LAB_0029ea84;
        param_6 = (long)param_8 - param_6;
        pcVar16 = "Received";
        bVar9 = true;
      }
LAB_0029eeac:
      LogMsgWithLevel(2,"%s %d-byte UDP from %#a:%d to %#a:%d",pcVar16,param_6,param_3,
                      CONCAT11(*param_7,param_7[1]),param_4,uVar7 << 8 | uVar7 >> 8);
    }
LAB_0029edb4:
    uVar15 = uVar23;
    if (!bVar9) {
      return;
    }
  }
LAB_0029ea84:
  mDNS_Lock_(param_1,"mDNSCoreReceiveRawTransportPacket");
  plVar22 = *(long **)(param_1 + 0x3020);
  if (plVar22 != (long *)0x0) {
    puVar2 = &DAT_00403630;
    if (param_5 != '\x06') {
      puVar2 = &DAT_0040f0b8;
    }
    do {
      if (((plVar22[4] == param_9) && ((char)plVar22[1] != '\x01')) &&
         (((int)plVar22[0x11] != 0 &&
          (iVar12 = mDNSSameAddress(plVar22 + 0x11,param_4), iVar12 != 0)))) {
        for (plVar24 = *(long **)(param_1 + 0x3020); plVar24 != (long *)0x0;
            plVar24 = (long *)*plVar24) {
          if (((((plVar24[4] == param_9) &&
                (*(short *)((long)plVar24 + 0x75) == *(short *)((long)plVar22 + 0x75))) &&
               (*(short *)((long)plVar24 + 0x77) == *(short *)((long)plVar22 + 0x77))) &&
              ((*(short *)((long)plVar24 + 0x79) == *(short *)((long)plVar22 + 0x79) &&
               (*(char *)(plVar24 + 1) != '\x01')))) &&
             ((*(short *)((long)plVar24 + 10) == 0x21 && (*(ushort *)(plVar24[6] + 8) == uVar15))))
          {
            pbVar19 = (byte *)plVar24[5];
            if (*pbVar19 == 0) {
              iVar12 = 0;
            }
            else {
              iVar1 = *pbVar19 + 1;
              iVar12 = 0;
              if (pbVar19[iVar1] != 0) {
                iVar12 = pbVar19[iVar1] + 1;
              }
              pbVar19 = pbVar19 + iVar1;
            }
            iVar12 = SameDomainLabel(pbVar19 + iVar12,puVar2);
            if (iVar12 != 0) goto LAB_0029ebbc;
          }
        }
        if (uVar15 == 0x9411) {
          plVar24 = plVar22;
LAB_0029ebbc:
          uVar14 = InterfaceNameForID(param_1,plVar22[4]);
          uVar13 = GetRRDisplayString_rdb(plVar24 + 1,plVar24[6] + 4,param_1 + 0x43);
          LogMsgWithLevel(0,"Waking host at %s %#a H-MAC %.6a I-MAC %.6a for %s",uVar14,param_4,
                          (long)plVar22 + 0x75,(long)plVar22 + 0x7b,uVar13);
          FUN_0029e7a0(param_1,plVar22[4],(long)plVar22 + 0x75);
        }
        else if (mDNS_LoggingEnabled != 0) {
          uVar14 = InterfaceNameForID(param_1,plVar22[4]);
          LogMsgWithLevel(2,"Sleeping host at %s %#a %.6a has no service on %#s %d",uVar14,param_4,
                          (long)plVar22 + 0x75,puVar2,(uVar15 & 0xff) << 8 | uVar15 >> 8);
        }
      }
      plVar22 = (long *)*plVar22;
    } while (plVar22 != (long *)0x0);
  }
  pcVar16 = "mDNSCoreReceiveRawTransportPacket";
LAB_0029ee38:
  mDNS_Unlock_(param_1,pcVar16);
  return;
}

