// 功能：功能未能确认；可见对 mDNSv4AddrIsRFC1918、mDNSPlatformUDPClose 的调用。
// rea decompile_all
// name: CheckNATMappings
// address: 0x2890d8
// body: available
// range: 0x2890d8-0x289807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00289588) */

void CheckNATMappings(long param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  long lVar5;
  char cVar6;
  code *pcVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  
  iVar3 = mDNSv4AddrIsRFC1918(param_1 + 0x3090);
  if (iVar3 == 0) {
    *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0xe8) + 0x3fffffff;
    if (*(int *)(param_1 + 0x3090) == 0) goto LAB_0028968c;
    bVar2 = true;
    *(int *)(param_1 + 0x39d0) = *(int *)(param_1 + 0x3090);
LAB_00289124:
    if (*(long *)(param_1 + 0x39d8) != 0) {
      mDNSPlatformUDPClose();
      *(undefined8 *)(param_1 + 0x39d8) = 0;
    }
    if (*(long *)(param_1 + 0x3ae0) == 0) {
LAB_00289680:
      iVar3 = *(int *)(param_1 + 0xe8);
      lVar5 = *(long *)(param_1 + 0x39b8);
    }
    else {
      debugf_("CheckNATMappings destroying SSDPSocket %p",param_1 + 0x3ae0);
      mDNSPlatformUDPClose(*(undefined8 *)(param_1 + 0x3ae0));
      *(undefined8 *)(param_1 + 0x3ae0) = 0;
      iVar3 = *(int *)(param_1 + 0xe8);
      lVar5 = *(long *)(param_1 + 0x39b8);
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0xe8);
    lVar5 = *(long *)(param_1 + 0x39b8);
    *(int *)(param_1 + 0x10c) = iVar3 + 0x3fffffff;
    if (lVar5 == 0) {
LAB_0028968c:
      bVar2 = false;
      goto LAB_00289124;
    }
    bVar2 = false;
    if (*(long *)(param_1 + 0x39d8) == 0) {
      lVar5 = mDNSPlatformUDPSocket(param_1,0xe614);
      *(long *)(param_1 + 0x39d8) = lVar5;
      if (lVar5 != 0) {
        lVar5 = *(long *)(param_1 + 0x39b8);
        iVar3 = *(int *)(param_1 + 0xe8);
        DAT_004f0c34 = 1;
        goto joined_r0x0028932c;
      }
      if (DAT_004f0c34 != 0) {
        LogMsgWithLevel(0,
                        "CheckNATMappings: Failed to allocate port 5350 UDP multicast socket for NAT-PMP announcements"
                       );
        DAT_004f0c34 = 0;
      }
      goto LAB_00289680;
    }
  }
joined_r0x0028932c:
  if (lVar5 == 0) {
    *(int *)(param_1 + 0x39cc) = iVar3 + 0x78000000;
    goto LAB_00289188;
  }
  iVar10 = *(int *)(param_1 + 0x39cc);
  if (iVar3 - iVar10 < 0) {
    iVar3 = *(int *)(param_1 + 0x10c) - iVar10;
  }
  else {
    iVar3 = FUN_00280598(param_1,0);
    if (iVar3 == 0) {
      iVar8 = *(int *)(param_1 + 0x39c8);
      iVar10 = mDNSPlatformOneSecond + 3;
      if (-1 < mDNSPlatformOneSecond) {
        iVar10 = mDNSPlatformOneSecond;
      }
      iVar10 = iVar10 >> 2;
      if (iVar10 <= iVar8) {
        if (iVar8 < mDNSPlatformOneSecond * 0x1c2) {
          iVar10 = iVar8 << 1;
          *(int *)(param_1 + 0x39c8) = iVar10;
          goto joined_r0x002897cc;
        }
        iVar10 = mDNSPlatformOneSecond * 900;
      }
      *(int *)(param_1 + 0x39c8) = iVar10;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x39c8);
    }
joined_r0x002897cc:
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"CheckNATMappings retryGetAddr sent address request err %d interval %d",
                      iVar3);
      iVar10 = *(int *)(param_1 + 0x39c8);
    }
    iVar10 = iVar10 + *(int *)(param_1 + 0xe8);
    *(int *)(param_1 + 0x39cc) = iVar10;
    iVar3 = *(int *)(param_1 + 0x10c) - iVar10;
  }
  if (0 < iVar3) {
    *(int *)(param_1 + 0x10c) = iVar10;
  }
LAB_00289188:
  if (*(long *)(param_1 + 0x39c0) != 0) {
    LogMsgWithLevel(0,"WARNING m->CurrentNATTraversal already in use");
  }
  puVar9 = *(undefined8 **)(param_1 + 0x39b8);
  *(undefined8 **)(param_1 + 0x39c0) = puVar9;
joined_r0x002891bc:
  do {
    while( true ) {
      if (puVar9 == (undefined8 *)0x0) {
        return;
      }
      *(undefined8 *)(param_1 + 0x39c0) = *puVar9;
      if (bVar2) break;
      if (*(char *)(puVar9 + 6) != '\0') {
        iVar3 = *(int *)(puVar9 + 2);
        if (-1 < *(int *)(param_1 + 0xe8) - iVar3) {
          if ((*(int *)(puVar9 + 1) == 0) || (-1 < *(int *)(puVar9 + 1) - *(int *)(param_1 + 0xe8)))
          {
            FUN_00280598(param_1,puVar9);
            iVar3 = *(int *)(puVar9 + 1);
            if (iVar3 == 0) goto LAB_002895bc;
LAB_002893e0:
            iVar10 = mDNSPlatformOneSecond;
            iVar3 = (iVar3 - *(int *)(param_1 + 0xe8)) / 2;
            *(int *)((long)puVar9 + 0xc) = iVar3;
            iVar10 = iVar10 * 2;
            if (iVar3 < iVar10) {
              *(int *)((long)puVar9 + 0xc) = iVar10;
              iVar3 = iVar10;
            }
          }
          else {
            iVar3 = mDNSPlatformOneSecond + 3;
            if (-1 < mDNSPlatformOneSecond) {
              iVar3 = mDNSPlatformOneSecond;
            }
            *(undefined4 *)(puVar9 + 1) = 0;
            *(int *)((long)puVar9 + 0xc) = iVar3 >> 2;
            FUN_00280598(param_1,puVar9);
            iVar3 = *(int *)(puVar9 + 1);
            if (iVar3 != 0) goto LAB_002893e0;
LAB_002895bc:
            iVar10 = *(int *)((long)puVar9 + 0xc);
            iVar3 = mDNSPlatformOneSecond + 3;
            if (-1 < mDNSPlatformOneSecond) {
              iVar3 = mDNSPlatformOneSecond;
            }
            iVar3 = iVar3 >> 2;
            if (iVar10 < iVar3) {
LAB_0028969c:
              *(int *)((long)puVar9 + 0xc) = iVar3;
            }
            else {
              if (mDNSPlatformOneSecond * 0x1c2 <= iVar10) {
                iVar3 = mDNSPlatformOneSecond * 900;
                goto LAB_0028969c;
              }
              iVar3 = iVar10 << 1;
              *(int *)((long)puVar9 + 0xc) = iVar3;
            }
          }
          iVar3 = iVar3 + *(int *)(param_1 + 0xe8);
          *(int *)(puVar9 + 2) = iVar3;
        }
        if (0 < *(int *)(param_1 + 0x10c) - iVar3) {
          *(int *)(param_1 + 0x10c) = iVar3;
        }
      }
      iVar3 = *(int *)(param_1 + 0x39d0);
      if (iVar3 == 0) {
        iVar3 = mDNSPlatformOneSecond + 3;
        if (-1 < mDNSPlatformOneSecond) {
          iVar3 = mDNSPlatformOneSecond;
        }
        if ((iVar3 >> 2) * 8 < *(int *)(param_1 + 0x39c8)) {
          iVar10 = *(int *)((long)puVar9 + 0x14);
          if (iVar10 == 0) goto LAB_002897ec;
          cVar6 = *(char *)(puVar9 + 6);
          iVar3 = 0;
LAB_00289528:
          sVar4 = 0;
          if (cVar6 == '\0') goto LAB_00289350;
          if (*(int *)(puVar9 + 1) != 0) {
            if (iVar3 == *(int *)(puVar9 + 4)) goto LAB_00289460;
            goto LAB_00289210;
          }
          goto LAB_00289550;
        }
      }
      else {
        iVar10 = *(int *)((long)puVar9 + 0x14);
        if (iVar10 == 0) {
LAB_002897ec:
          iVar3 = mDNSv4AddrIsRFC1918(param_1 + 0x39d0);
          if (iVar3 == 0) goto LAB_002894d8;
          iVar10 = -0x10016;
LAB_002894dc:
          cVar6 = *(char *)(puVar9 + 6);
          iVar3 = *(int *)(param_1 + 0x39d0);
          if (bVar2) goto LAB_002891fc;
          if (iVar3 == 0) goto LAB_00289528;
        }
        else {
          cVar6 = *(char *)(puVar9 + 6);
        }
        if (*(int *)(puVar9 + 1) == 0) {
          if (cVar6 == '\0') {
LAB_00289350:
            sVar4 = 0;
            iVar8 = *(int *)(puVar9 + 4);
            goto LAB_00289354;
          }
LAB_00289550:
          sVar4 = 0;
          iVar8 = mDNSPlatformOneSecond + 3;
          if (-1 < mDNSPlatformOneSecond) {
            iVar8 = mDNSPlatformOneSecond;
          }
          if (*(int *)((long)puVar9 + 0xc) <= (iVar8 >> 2) * 8) goto LAB_002892b8;
          if (iVar3 == *(int *)(puVar9 + 4)) goto LAB_002895fc;
        }
        else {
          sVar4 = *(short *)((long)puVar9 + 0x34);
          iVar8 = *(int *)(puVar9 + 4);
          if (cVar6 == '\0') goto LAB_00289354;
          if (iVar3 == iVar8) {
LAB_00289460:
            sVar1 = *(short *)((long)puVar9 + 0x24);
            if (sVar1 == sVar4) goto LAB_00289608;
            goto LAB_00289474;
          }
LAB_00289210:
          if (sVar4 != 0) goto LAB_00289214;
        }
LAB_00289478:
        if (*(int *)(param_1 + 0x307c) == 0) {
LAB_00289494:
          iVar8 = 0;
          *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_1 + 0x39d0);
          *(undefined2 *)((long)puVar9 + 0x24) = 0;
        }
        else if (iVar10 == 0) {
          if (mDNS_LoggingEnabled == 0) goto LAB_00289494;
          LogMsgWithLevel(3,
                          "CheckNATMapping: Failed to obtain NAT port mapping %p from router %#a external address %.4a internal port %5d interval %d error %d"
                          ,puVar9,param_1 + 0x3078,param_1 + 0x39d0,
                          CONCAT11(*(undefined1 *)((long)puVar9 + 0x32),
                                   *(undefined1 *)((long)puVar9 + 0x33)),
                          *(undefined4 *)((long)puVar9 + 0xc),0);
          iVar8 = 0;
          *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_1 + 0x39d0);
          *(undefined2 *)((long)puVar9 + 0x24) = 0;
        }
        else {
          LogMsgWithLevel(0,
                          "CheckNATMapping: Failed to obtain NAT port mapping %p from router %#a external address %.4a internal port %5d interval %d error %d"
                          ,puVar9,param_1 + 0x3078,param_1 + 0x39d0,
                          CONCAT11(*(undefined1 *)((long)puVar9 + 0x32),
                                   *(undefined1 *)((long)puVar9 + 0x33)),
                          *(undefined4 *)((long)puVar9 + 0xc),iVar10);
          iVar8 = 0;
          *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_1 + 0x39d0);
          *(undefined2 *)((long)puVar9 + 0x24) = 0;
        }
LAB_00289248:
        *(int *)(puVar9 + 5) = iVar8;
        *(int *)((long)puVar9 + 0x2c) = iVar10;
        iVar10 = *(int *)(param_1 + 0x38);
        iVar3 = *(int *)(param_1 + 0x3c) + 1;
        *(int *)(param_1 + 0x3c) = iVar3;
        if (iVar3 != iVar10) goto LAB_00289260;
LAB_00289394:
        pcVar7 = (code *)puVar9[8];
        if (pcVar7 != (code *)0x0) goto LAB_00289280;
LAB_002892b0:
        *(int *)(param_1 + 0x3c) = iVar10 + -1;
      }
LAB_002892b8:
      puVar9 = *(undefined8 **)(param_1 + 0x39c0);
    }
    *(undefined4 *)(puVar9 + 1) = 0;
    *(undefined4 *)((long)puVar9 + 0x14) = 0;
    if (*(int *)(param_1 + 0x39d0) != 0) {
LAB_002891dc:
      iVar3 = mDNSv4AddrIsRFC1918(param_1 + 0x39d0);
      if (iVar3 == 0) {
LAB_002894d8:
        iVar10 = 0;
        goto LAB_002894dc;
      }
      cVar6 = *(char *)(puVar9 + 6);
      iVar3 = *(int *)(param_1 + 0x39d0);
      iVar10 = -0x10016;
LAB_002891fc:
      sVar4 = *(short *)((long)puVar9 + 0x32);
      iVar8 = *(int *)(puVar9 + 4);
      if (cVar6 == '\0') {
LAB_00289354:
        if (((iVar3 == iVar8) && (*(short *)((long)puVar9 + 0x24) == sVar4)) &&
           (*(int *)((long)puVar9 + 0x2c) == iVar10)) {
          puVar9 = *(undefined8 **)(param_1 + 0x39c0);
          goto joined_r0x002891bc;
        }
        iVar3 = *(int *)(puVar9 + 1);
        *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_1 + 0x39d0);
        *(short *)((long)puVar9 + 0x24) = sVar4;
        if (sVar4 != 0 && iVar3 != 0) goto LAB_00289228;
      }
      else {
        if (iVar3 != iVar8) goto LAB_00289210;
LAB_002895fc:
        sVar1 = *(short *)((long)puVar9 + 0x24);
        if (sVar4 != sVar1) goto LAB_00289210;
LAB_00289608:
        sVar4 = sVar1;
        if (iVar10 == *(int *)((long)puVar9 + 0x2c)) goto LAB_002892b8;
LAB_00289474:
        if (sVar4 == 0) goto LAB_00289478;
LAB_00289214:
        iVar3 = *(int *)(puVar9 + 1);
        *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_1 + 0x39d0);
        *(short *)((long)puVar9 + 0x24) = sVar4;
        if (iVar3 != 0) {
LAB_00289228:
          iVar8 = 0;
          if (mDNSPlatformOneSecond != 0) {
            iVar8 = ((iVar3 - *(int *)(param_1 + 0xe8)) + mDNSPlatformOneSecond / 2) /
                    mDNSPlatformOneSecond;
          }
          goto LAB_00289248;
        }
      }
      *(undefined4 *)(puVar9 + 5) = 0;
      *(int *)((long)puVar9 + 0x2c) = iVar10;
      iVar10 = *(int *)(param_1 + 0x38);
      iVar3 = *(int *)(param_1 + 0x3c) + 1;
      *(int *)(param_1 + 0x3c) = iVar3;
      if (iVar3 == iVar10) goto LAB_00289394;
LAB_00289260:
      LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "CheckNATMappings",iVar10);
      pcVar7 = (code *)puVar9[8];
      if (pcVar7 != (code *)0x0) {
LAB_00289280:
        (*pcVar7)(param_1,puVar9);
      }
      iVar10 = *(int *)(param_1 + 0x3c);
      if (*(int *)(param_1 + 0x38) != iVar10) {
        LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                        "CheckNATMappings",*(int *)(param_1 + 0x38),iVar10);
        iVar10 = *(int *)(param_1 + 0x3c);
      }
      goto LAB_002892b0;
    }
    iVar3 = mDNSPlatformOneSecond + 3;
    if (-1 < mDNSPlatformOneSecond) {
      iVar3 = mDNSPlatformOneSecond;
    }
    if ((iVar3 >> 2) * 8 < *(int *)(param_1 + 0x39c8)) goto LAB_002891dc;
    puVar9 = *(undefined8 **)(param_1 + 0x39c0);
  } while( true );
}

