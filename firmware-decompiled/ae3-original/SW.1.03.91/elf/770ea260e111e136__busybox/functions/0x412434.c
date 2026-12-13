// 功能：功能未能确认；可见对 ioctl、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00412434
// address: 0x412434
// body: available
// range: 0x412434-0x412777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x412488 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4125a8 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x412728 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00412434(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  undefined **ppuVar12;
  ulong uVar13;
  uint uVar14;
  ulong local_8;
  
  uVar7 = FUN_0047c67c(param_2,"^yaqrFl");
  lVar8 = (long)optind * 8;
  lVar10 = param_2 + lVar8;
  if (((uint)uVar7 >> 5 & 1) != 0) {
    lVar8 = FUN_00411388();
  }
  if (*(long *)(param_2 + lVar8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  iVar3 = FUN_00411068();
  uVar9 = FUN_00411078();
  FUN_004092e4(uVar9,0x705,&local_8,"can\'t get adapter functionality matrix");
  if (((uint)uVar7 >> 4 & 1) == 0) {
    uVar14 = (uint)((uVar7 & 0xffffffff) >> 2) & 1;
    if ((uVar7 & 8) != 0) {
      uVar14 = 2;
    }
    uVar5 = 0x7f;
    if ((uVar7 & 2) == 0) {
      uVar5 = 0x77;
    }
    lVar8 = *(long *)(lVar10 + 8);
    uVar4 = 0;
    if ((uVar7 & 2) == 0) {
      uVar4 = 3;
    }
    if (lVar8 != 0) {
      uVar4 = FUN_004864ec(lVar8,0x10,uVar4,uVar5);
      lVar10 = *(long *)(lVar10 + 0x10);
      if (lVar10 != 0) {
        uVar5 = FUN_004864ec(lVar10,0x10,uVar4,uVar5);
      }
    }
    if ((local_8 & 0x30000) == 0) {
      pcVar11 = "detection commands";
LAB_004125a0:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("bus doesn\'t support %s",pcVar11);
    }
    uVar6 = (uint)local_8;
    if (uVar14 == 1) {
      if ((uVar6 >> 0x10 & 1) == 0) {
        pcVar11 = "SMBus quick write";
        goto LAB_004125a0;
      }
    }
    else if (uVar14 == 2) {
      if ((uVar6 >> 0x11 & 1) == 0) {
        pcVar11 = "SMBus receive byte";
        goto LAB_004125a0;
      }
    }
    else if (uVar14 == 0) {
      if ((uVar6 >> 0x10 & 1) == 0) {
        FUN_00408420("warning: can\'t use %s command, will skip some addresses","SMBus quick write")
        ;
      }
      if (((uint)local_8 >> 0x11 & 1) == 0) {
        FUN_00408420("warning: can\'t use %s command, will skip some addresses","SMBus receive byte"
                    );
      }
    }
    if ((uVar7 & 1) == 0) {
      FUN_00408420("WARNING! This program can confuse your I2C bus");
      FUN_00411230();
    }
    uVar7 = 0;
    puts("     0  1  2  3  4  5  6  7  8  9  a  b  c  d  e  f");
    do {
      uVar13 = uVar7 & 0xffffffff;
      lVar10 = 0;
      iVar3 = printf("%02x: ",(uint)uVar7);
      do {
        FUN_00408efc(iVar3);
        uVar6 = (uint)uVar13;
        if (uVar14 == 0) {
          uVar2 = (uVar6 - 0x30 < 8 || uVar6 - 0x50 < 0x10) + 1;
        }
        else {
          uVar2 = uVar14;
        }
        if ((uVar6 < uVar4) || (uVar5 < uVar6)) {
LAB_004126ec:
          pcVar11 = "   ";
LAB_004126f0:
          iVar3 = printf(pcVar11);
        }
        else {
          if (uVar2 == 2) {
            uVar1 = (uint)local_8 >> 0x11;
          }
          else {
            uVar1 = (uint)local_8 >> 0x10;
          }
          if ((uVar1 & 1) == 0) goto LAB_004126ec;
          iVar3 = ioctl((int)uVar9,0x703,lVar10 + uVar7);
          if (iVar3 < 0) {
            if (*DAT_004be030 != 0x10) {
                    /* WARNING: Subroutine does not return */
              FUN_004080b8("can\'t set address to 0x%02x",uVar13);
            }
            pcVar11 = "UU ";
            goto LAB_004126f0;
          }
          if (uVar2 == 2) {
            iVar3 = FUN_00411310(uVar9 & 0xffffffff);
          }
          else {
            iVar3 = FUN_004112e8(uVar9 & 0xffffffff,0,0,0,0);
          }
          if (iVar3 < 0) {
            pcVar11 = "-- ";
            goto LAB_004126f0;
          }
          iVar3 = printf("%02x ",uVar6);
        }
        lVar10 = lVar10 + 1;
        uVar13 = (ulong)(uVar6 + 1);
      } while (lVar10 != 0x10);
      uVar7 = uVar7 + 0x10;
      putchar_unlocked(10);
    } while (uVar7 != 0x80);
  }
  else {
    printf("Functionalities implemented by bus #%d\n",iVar3);
    ppuVar12 = &PTR_DAT_00487c68;
    while (ppuVar12[-1] != (undefined *)0x0) {
      pcVar11 = "no";
      if (((ulong)ppuVar12[-1] & local_8) != 0) {
        pcVar11 = "yes";
      }
      printf("%-32s %s\n",*ppuVar12,pcVar11);
      ppuVar12 = ppuVar12 + 2;
    }
  }
  return 0;
}

