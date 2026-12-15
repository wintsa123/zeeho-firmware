// 功能：功能未能确认；检查 uVar8 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00464a4c
// address: 0x464a4c
// body: available
// range: 0x464a4c-0x464c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x464b04 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x464b84 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00464a4c(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  undefined1 uVar13;
  ulong uVar14;
  ulong uVar15;
  long local_10;
  long local_8;
  
  local_10 = FUN_00408b4c(0x2000);
  local_8 = FUN_00408b4c(0x2000);
  lVar6 = FUN_00408b94(0x300);
  lVar1 = lVar6 + 0x100;
  lVar7 = 0;
  do {
    *(char *)(lVar6 + lVar7) = (char)lVar7;
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x100);
  uVar8 = FUN_0047c67c(param_2,"^+Ccds");
  lVar7 = (long)optind;
  uVar4 = FUN_004646b0(*(undefined8 *)(param_2 + lVar7 * 8),&local_10);
  if ((uVar8 & 3) != 0) {
    uVar4 = FUN_00464638(local_10,uVar4);
  }
  pcVar9 = *(char **)(param_2 + lVar7 * 8 + 8);
  if (pcVar9 == (char *)0x0) {
    uVar5 = 0;
  }
  else {
    if (*pcVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("STRING2 cannot be empty");
    }
    uVar5 = FUN_004646b0(pcVar9,&local_8);
    uVar11 = 0;
    uVar13 = 0x30;
    for (lVar7 = 0; (uint)lVar7 < uVar4; lVar7 = lVar7 + 1) {
      if (uVar11 < uVar5) {
        uVar13 = *(undefined1 *)(local_8 + (ulong)uVar11);
        uVar11 = uVar11 + 1;
        *(undefined1 *)(lVar6 + (ulong)*(byte *)(local_10 + lVar7)) = uVar13;
      }
      else {
        *(undefined1 *)(lVar6 + (ulong)*(byte *)(local_10 + lVar7)) = uVar13;
      }
    }
  }
  for (lVar7 = 0; (int)lVar7 < (int)uVar4; lVar7 = lVar7 + 1) {
    *(undefined1 *)(lVar1 + (ulong)*(byte *)(local_10 + lVar7)) = 1;
  }
  for (lVar7 = 0; (int)lVar7 < (int)uVar5; lVar7 = lVar7 + 1) {
    *(undefined1 *)(lVar6 + 0x200 + (ulong)*(byte *)(local_8 + lVar7)) = 1;
  }
  uVar15 = 0x100;
  do {
    do {
      lVar7 = FUN_004099b4(0,local_10,0x2000);
      if (lVar7 < 1) {
        if (lVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004080b8("read error");
        }
        return 0;
      }
      lVar12 = 0;
      lVar10 = 0;
      do {
        lVar2 = lVar10 + 1;
        uVar14 = (ulong)*(byte *)(local_10 + lVar10);
        if (((uVar8 & 4) == 0) || (*(char *)(lVar1 + uVar14) == '\0')) {
          bVar3 = *(byte *)(lVar6 + uVar14);
          if ((((uVar8 & 8) == 0) || ((uint)uVar15 != (uint)bVar3)) ||
             ((*(char *)(lVar1 + uVar14) == '\0' &&
              (*(char *)(lVar6 + 0x200 + (uVar15 & 0xff)) == '\0')))) {
            *(byte *)(local_8 + lVar12) = bVar3;
            lVar12 = lVar12 + 1;
            uVar15 = (ulong)bVar3;
          }
        }
        lVar10 = lVar2;
      } while (lVar7 != lVar2);
    } while (lVar12 == 0);
    FUN_00408dc0(1,local_8);
  } while( true );
}

