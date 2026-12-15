// 功能：功能未能确认；可见对 LogMsgWithLevel、IsLocalDomain 的调用。
// rea decompile_all
// name: FUN_002a9910
// address: 0x2a9910
// body: available
// range: 0x2a9910-0x2aa0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a9910(long param_1,long param_2,short param_3,undefined8 *param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined2 uVar16;
  int iVar17;
  long *plVar18;
  undefined1 auStack_400 [8];
  undefined1 auStack_3f8 [4];
  undefined2 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  long local_3d0;
  
  iVar17 = 0x25;
  if ((*(ulong *)(param_1 + 0x20) & 0xffffffffffff) ==
      (*(ulong *)(param_2 + 0x18d0) & 0xffffffffffff)) {
    iVar17 = 0x1f;
  }
  iVar9 = *(int *)(param_2 + 0xc94) / 3;
  lVar12 = (long)iVar9;
  if (*(int *)(param_2 + lVar12 * 0x14 + 0xc50) == 0) {
    iVar17 = *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond;
    *(int *)(param_2 + 0xc98) = iVar17;
    if (0 < *(int *)(param_1 + 0x134) - iVar17) {
      *(int *)(param_1 + 0x134) = iVar17;
    }
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(2,"SendSPSRegistration: %s SPS %d (%d) %##s not yet resolved",param_2 + 0x18d6
                      ,*(undefined4 *)(param_2 + 0xc94),iVar9,param_2 + (long)iVar9 * 0x310 + 0x4f0)
      ;
    }
LAB_002a99c8:
    if ((param_3 == 0) && (*(int *)(param_2 + 0xc94) < 8)) {
      *(int *)(param_2 + 0xc94) = *(int *)(param_2 + 0xc94) + 1;
    }
  }
  else {
    if (param_3 == 0) {
      for (plVar18 = *(long **)(param_1 + 0x3020); plVar18 != (long *)0x0;
          plVar18 = (long *)*plVar18) {
        if ((1 < *(byte *)(plVar18 + 1)) &&
           (((plVar18[4] == *(long *)(param_2 + 0x18a0) ||
             ((plVar18[4] == 0 &&
              ((*(char *)((long)plVar18 + 0x72) != '\0' ||
               (iVar10 = IsLocalDomain(plVar18[5]), iVar10 != 0)))))) &&
            (iVar10 = mDNSPlatformMemSame(param_4,(long)plVar18 + 0x73,0x14), iVar10 != 0)))) {
          plVar18[0x19] = 0xffffffffffffffff;
        }
      }
    }
    lVar3 = param_1 + 0x6e68;
    puVar4 = (undefined1 *)(param_2 + (lVar12 + 0x646) * 2);
    lVar1 = param_2 + (long)iVar9 * 0x14 + 0xc50;
    lVar5 = param_1 + 0x6e74;
LAB_002a9a58:
    do {
      do {
        lVar14 = lVar5;
        if (param_3 == 0) {
          uVar11 = mDNS_NewMessageID(param_1,0);
          InitializeDNSMessage(lVar3,uVar11,0x28);
          plVar18 = *(long **)(param_1 + 0x3020);
          if (plVar18 == (long *)0x0) goto LAB_002a9ef8;
LAB_002a9a7c:
LAB_002a9b78:
          do {
            if (plVar18[0x19] == 0) {
              if ((param_3 != 0) &&
                 ((((plVar18[4] != 0 || (*(char *)((long)plVar18 + 0x72) != '\0')) ||
                   (iVar10 = IsLocalDomain(plVar18[5]), iVar10 != 0)) &&
                  (*(short *)((long)plVar18 + 0x14c) == param_3)))) {
                if (-1 < *(int *)(param_1 + 0xe8) -
                         (*(int *)((long)plVar18 + 0x104) + (int)plVar18[0x20])) goto LAB_002a9a98;
                plVar18 = (long *)*plVar18;
                if (plVar18 == (long *)0x0) break;
                goto LAB_002a9b78;
              }
            }
            else {
LAB_002a9a98:
              iVar10 = mDNSPlatformMemSame(param_4,(long)plVar18 + 0x73,0x14);
              if (iVar10 != 0) {
                lVar6 = 0x22ec;
                if (*(short *)(param_1 + 0x6e70) != 0) {
                  lVar6 = 0x5a0;
                }
                if ((*(byte *)(plVar18 + 1) & 0x32) != 0) {
                  *(ushort *)((long)plVar18 + 0xc) = *(ushort *)((long)plVar18 + 0xc) | 0x8000;
                }
                plVar2 = plVar18 + 1;
                lVar13 = PutResourceRecordTTLWithLimit
                                   (lVar3,lVar14,param_1 + 0x6e70,plVar2,(int)plVar18[2],
                                    lVar5 + (lVar6 - iVar17));
                *(ushort *)((long)plVar18 + 0xc) = *(ushort *)((long)plVar18 + 0xc) & 0x7fff;
                if (lVar13 == 0) {
                  if (mDNS_LoggingEnabled != 0) {
                    uVar15 = GetRRDisplayString_rdb(plVar2,plVar18[6] + 4,param_1 + 0x43);
                    LogMsgWithLevel(2,"SendSPSRegistration put %s FAILED %d/%d %s",param_2 + 0x18d6,
                                    lVar14 - lVar5,lVar6 - iVar17,uVar15);
                  }
                }
                else {
                  if (mDNS_LoggingEnabled != 0) {
                    uVar15 = GetRRDisplayString_rdb(plVar2,plVar18[6] + 4,param_1 + 0x43);
                    LogMsgWithLevel(2,"SendSPSRegistration put %s %s",param_2 + 0x18d6,uVar15);
                  }
                  plVar18[0x19] = 0;
                  iVar10 = mDNSPlatformOneSecond;
                  *(int *)(plVar18 + 0x20) = mDNSPlatformOneSecond;
                  iVar7 = *(int *)(param_1 + 0xe8);
                  *(int *)((long)plVar18 + 0x104) = iVar7;
                  iVar10 = iVar10 + iVar7;
                  *(undefined2 *)((long)plVar18 + 0x14c) = *(undefined2 *)(param_1 + 0x6e68);
                  lVar14 = lVar13;
                  if (-1 < *(int *)(param_1 + 0x108) - iVar10) {
                    *(int *)(param_1 + 0x108) = iVar10;
                  }
                }
              }
            }
            plVar18 = (long *)*plVar18;
          } while (plVar18 != (long *)0x0);
          sVar8 = *(short *)(param_1 + 0x6e70);
        }
        else {
          InitializeDNSMessage(lVar3,param_3,0x28);
          plVar18 = *(long **)(param_1 + 0x3020);
          if (plVar18 != (long *)0x0) goto LAB_002a9a7c;
LAB_002a9ef8:
          sVar8 = *(short *)(param_1 + 0x6e70);
        }
        if (sVar8 == 0) {
          *(int *)(param_2 + 0xc98) = *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond * 10;
          goto LAB_002a99c8;
        }
        mDNS_SetupResourceRecord(auStack_400,0,0,0x29,0x1194,0x20,0,0,0);
        local_3f4 = 0x5a0;
        local_3ec = 0x300030;
        *(undefined2 *)(local_3d0 + 4) = 2;
        *(undefined2 *)(local_3d0 + 6) = 4;
        *(undefined4 *)(local_3d0 + 8) = 0x1c20;
        if (*(int *)((long)param_4 + 2) == 0) {
          *(undefined1 *)(local_3d0 + 0x20) = 0;
          *(undefined1 *)(local_3d0 + 0x21) = *(undefined1 *)(param_1 + 0x122);
          *(undefined4 *)(local_3d0 + 0x22) = *(undefined4 *)(param_1 + 0x20);
          *(undefined4 *)(local_3d0 + 0x24) = *(undefined4 *)(param_1 + 0x22);
          *(undefined4 *)(local_3d0 + 0x28) = *(undefined4 *)(param_2 + 0x18d0);
          uVar11 = *(undefined4 *)(param_2 + 0x18d2);
          *(undefined4 *)(local_3d0 + 0x2e) = 0;
          *(undefined2 *)(local_3d0 + 0x1c) = 4;
          *(undefined4 *)(local_3d0 + 0x2a) = uVar11;
          *(undefined4 *)(local_3d0 + 0x30) = 0;
          uVar16 = 0xe;
          if ((*(ulong *)(param_1 + 0x20) & 0xffffffffffff) ==
              (*(ulong *)(param_2 + 0x18d0) & 0xffffffffffff)) {
            uVar16 = 8;
          }
          *(undefined2 *)(local_3d0 + 0x1e) = uVar16;
        }
        else {
          uVar16 = 0xe;
          uVar15 = param_4[1];
          *(undefined8 *)(local_3d0 + 0x20) = *param_4;
          *(undefined8 *)(local_3d0 + 0x28) = uVar15;
          *(undefined4 *)(local_3d0 + 0x30) = *(undefined4 *)(param_4 + 2);
          *(undefined2 *)(local_3d0 + 0x1c) = 4;
          if (((*(short *)((long)param_4 + 2) == *(short *)(param_4 + 1)) &&
              (*(short *)((long)param_4 + 4) == *(short *)((long)param_4 + 10))) &&
             (uVar16 = 0xe, *(short *)((long)param_4 + 6) == *(short *)((long)param_4 + 0xc))) {
            uVar16 = 8;
          }
          *(undefined2 *)(local_3d0 + 0x1e) = uVar16;
        }
        if (mDNS_LoggingEnabled != 0) {
          uVar15 = GetRRDisplayString_rdb(auStack_3f8,local_3d0 + 4,param_1 + 0x43);
          LogMsgWithLevel(2,"SendSPSRegistration put %s %s",param_2 + 0x18d6,uVar15);
        }
        lVar14 = PutResourceRecordTTLWithLimit
                           (lVar3,lVar14,param_1 + 0x6e72,auStack_3f8,local_3f0,param_1 + 0x9160);
        if (lVar14 == 0) {
          uVar16 = *(undefined2 *)(param_1 + 0x6e70);
          uVar15 = GetRRDisplayString_rdb(auStack_3f8,local_3d0 + 4,param_1 + 0x43);
          LogMsgWithLevel(0,"SendSPSRegistration: Failed to put OPT record (%d updates) %s",uVar16,
                          uVar15);
          goto LAB_002a9a58;
        }
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(2,
                          "SendSPSRegistration: Sending Update %s %d (%d) id %5d with %d records %d bytes to %#a:%d"
                          ,param_2 + 0x18d6,*(undefined4 *)(param_2 + 0xc94),iVar9,
                          CONCAT11(*(undefined1 *)(param_1 + 0x6e68),
                                   *(undefined1 *)(param_1 + 0x6e69)),
                          *(undefined2 *)(param_1 + 0x6e70),lVar14 - lVar5,lVar1,
                          CONCAT11(*puVar4,puVar4[1]));
        }
        iVar10 = mDNSSendDNSMessage(param_1,lVar3,lVar14,*(undefined8 *)(param_2 + 0x18a0),0,lVar1,
                                    *(undefined2 *)(param_2 + lVar12 * 2 + 0xc8c),0,0);
      } while (iVar10 == 0);
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(2,"SendSPSRegistration: mDNSSendDNSMessage err %d",iVar10);
      }
    } while ((*(int *)(param_2 + lVar12 * 0x14 + 0xc50) != 6) ||
            (*(int *)(param_2 + lVar12 * 0x310 + 0x334) != -1));
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(2,
                      "SendSPSRegistration %d %##s failed to send to IPv6 address; will try IPv4 instead"
                      ,iVar9,param_2 + (long)iVar9 * 0x310 + 0x4f0);
    }
    *(undefined2 *)(param_2 + lVar12 * 0x310 + 0x5f0) = 1;
    mDNS_StartQuery_internal(param_1,param_2 + (long)iVar9 * 0x310 + 800);
  }
  return;
}

