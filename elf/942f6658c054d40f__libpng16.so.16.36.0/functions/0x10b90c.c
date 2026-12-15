// 功能：功能未能确认；可见对 memcpy、png_error 的调用。
// rea decompile_all
// name: FUN_0010b90c
// address: 0x10b90c
// body: available
// range: 0x10b90c-0x10bd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10b9e8 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b90c(long param_1)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  long lVar4;
  int iVar5;
  uint local_18 [2];
  ulong local_10;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  byte local_5;
  
  local_18[0] = *(uint *)(param_1 + 0x280);
  local_8 = *(undefined1 *)(param_1 + 0x2df);
  local_7 = *(undefined1 *)(param_1 + 0x2e0);
  local_6 = *(undefined1 *)(param_1 + 0x2e3);
  local_5 = *(byte *)(param_1 + 0x2e2);
  local_10 = (ulong)local_18[0] * (ulong)local_5 + 7 >> 3;
  if (7 < local_5) {
    local_10 = (ulong)(local_5 >> 3) * (ulong)local_18[0];
  }
  bVar1 = **(byte **)(param_1 + 0x298);
  if (bVar1 != 0) {
    if (4 < bVar1) {
      pcVar3 = "bad adaptive filter value";
      goto LAB_0010b9e8;
    }
    FUN_00118358(param_1,local_18,*(byte **)(param_1 + 0x298) + 1,*(long *)(param_1 + 0x290) + 1);
  }
  memcpy(*(void **)(param_1 + 0x290),*(void **)(param_1 + 0x298),local_10 + 1);
  if (*(int *)(param_1 + 0x1a4) != 0) {
    FUN_001123f4(param_1,local_18);
  }
  if (*(byte *)(param_1 + 0x2e7) == 0) {
    *(byte *)(param_1 + 0x2e7) = local_5;
    if (*(byte *)(param_1 + 0x2e6) < local_5) {
      pcVar3 = "progressive row overflow";
LAB_0010b9e8:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,pcVar3);
    }
  }
  else if (*(byte *)(param_1 + 0x2e7) != local_5) {
    pcVar3 = "internal progressive row size calculation error";
    goto LAB_0010b9e8;
  }
  if ((*(char *)(param_1 + 0x2dc) == '\0') || ((*(uint *)(param_1 + 0x1a4) >> 1 & 1) == 0)) {
    lVar4 = *(long *)(param_1 + 0x298) + 1;
    goto LAB_0010bbd4;
  }
  if (*(byte *)(param_1 + 0x2dd) < 6) {
    FUN_00117f84(local_18,*(long *)(param_1 + 0x298) + 1);
  }
  switch(*(undefined1 *)(param_1 + 0x2dd)) {
  case 0:
    iVar5 = 8;
    do {
      if (*(char *)(param_1 + 0x2dd) != '\0') break;
      FUN_0010b8f4(param_1,*(long *)(param_1 + 0x298) + 1);
      FUN_0010b21c(param_1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (*(char *)(param_1 + 0x2dd) == '\x02') {
      iVar5 = 4;
      do {
        if (*(char *)(param_1 + 0x2dd) != '\x02') break;
        FUN_0010b8f4(param_1,0);
        FUN_0010b21c(param_1);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (*(char *)(param_1 + 0x2dd) == '\x04') {
      if (4 < *(uint *)(param_1 + 0x26c)) {
        return;
      }
      FUN_0010b8f4(param_1,0);
      FUN_0010b21c(param_1);
      if (*(char *)(param_1 + 0x2dd) == '\x04') {
        FUN_0010b8f4(param_1,0);
        FUN_0010b21c(param_1);
      }
    }
    if (*(char *)(param_1 + 0x2dd) != '\x06') {
      return;
    }
    if (4 < *(uint *)(param_1 + 0x26c)) {
      return;
    }
    goto LAB_0010bbd0;
  case 1:
    iVar5 = 8;
    do {
      if (*(char *)(param_1 + 0x2dd) != '\x01') break;
      FUN_0010b8f4(param_1,*(long *)(param_1 + 0x298) + 1);
      FUN_0010b21c(param_1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (*(char *)(param_1 + 0x2dd) != '\x02') {
      return;
    }
    iVar5 = 4;
    do {
      if (*(char *)(param_1 + 0x2dd) != '\x02') {
        return;
      }
      FUN_0010b8f4(param_1,0);
      FUN_0010b21c(param_1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  case 2:
    iVar5 = 4;
    do {
      if (*(char *)(param_1 + 0x2dd) != '\x02') break;
      FUN_0010b8f4(param_1,*(long *)(param_1 + 0x298) + 1);
      FUN_0010b21c(param_1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar5 = 4;
    do {
      if (*(char *)(param_1 + 0x2dd) != '\x02') break;
      FUN_0010b8f4(param_1,0);
      FUN_0010b21c(param_1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    break;
  case 3:
    iVar5 = 4;
    do {
      if (*(char *)(param_1 + 0x2dd) != '\x03') break;
      FUN_0010b8f4(param_1,*(long *)(param_1 + 0x298) + 1);
      FUN_0010b21c(param_1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    break;
  case 4:
    FUN_0010b8f4(param_1,*(long *)(param_1 + 0x298) + 1);
    FUN_0010b21c(param_1);
    if (*(char *)(param_1 + 0x2dd) == '\x04') {
      FUN_0010b8f4(param_1,*(long *)(param_1 + 0x298) + 1);
      FUN_0010b21c(param_1);
    }
    if (*(char *)(param_1 + 0x2dd) == '\x04') {
      FUN_0010b8f4(param_1,0);
      FUN_0010b21c(param_1);
      if (*(char *)(param_1 + 0x2dd) != '\x04') goto LAB_0010bafc;
      lVar4 = 0;
      goto LAB_0010baec;
    }
    goto LAB_0010bafc;
  case 5:
    FUN_0010b8f4(param_1,*(long *)(param_1 + 0x298) + 1);
    FUN_0010b21c(param_1);
    if (*(char *)(param_1 + 0x2dd) != '\x05') goto LAB_0010bafc;
  default:
    lVar4 = *(long *)(param_1 + 0x298) + 1;
LAB_0010baec:
    FUN_0010b8f4(param_1,lVar4);
    FUN_0010b21c(param_1);
LAB_0010bafc:
    bVar2 = *(char *)(param_1 + 0x2dd) == '\x06';
    goto LAB_0010bce0;
  }
  if (*(char *)(param_1 + 0x2dd) == '\x04') {
    FUN_0010b8f4(param_1,0);
    FUN_0010b21c(param_1);
    bVar2 = *(char *)(param_1 + 0x2dd) == '\x04';
LAB_0010bce0:
    if (bVar2) {
LAB_0010bbd0:
      lVar4 = 0;
LAB_0010bbd4:
      FUN_0010b8f4(param_1,lVar4);
      FUN_0010b21c(param_1);
    }
  }
  return;
}

