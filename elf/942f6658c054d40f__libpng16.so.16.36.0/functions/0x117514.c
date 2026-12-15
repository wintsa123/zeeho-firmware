// 功能：功能未能确认；可见对 png_chunk_error、png_chunk_benign_error 的调用。
// rea decompile_all
// name: FUN_00117514
// address: 0x117514
// body: available
// range: 0x117514-0x117783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1175a8 to 0x104d80 png_chunk_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117514(long param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  ulong local_40;
  undefined4 local_38 [2];
  long local_30;
  long lStack_28;
  undefined8 local_20;
  ulong local_18;
  long local_10;
  long local_8;
  
  iVar5 = *(int *)(param_1 + 0x49c);
  if (iVar5 != 0) {
    if (iVar5 == 1) {
      FUN_00114e50(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x49c) = iVar5 + -1;
    if (iVar5 + -1 == 1) {
      FUN_00114e50(param_1,param_3);
      pcVar9 = "no space in chunk cache";
      goto LAB_00117588;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x19c);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((uVar2 >> 2 & 1) != 0) {
    *(uint *)(param_1 + 0x19c) = uVar2 | 8;
  }
  lVar6 = FUN_00114b44(param_1,param_3 + 1);
  if (lVar6 == 0) {
    FUN_00114e50(param_1,param_3);
    pcVar9 = "out of memory";
    goto LAB_00117588;
  }
  FUN_00114d7c(param_1,lVar6,param_3);
  iVar5 = FUN_00114e50(param_1,0);
  if (iVar5 != 0) {
    return;
  }
  lVar10 = 0;
  do {
    uVar2 = (uint)lVar10;
    if (param_3 <= uVar2) break;
    lVar10 = lVar10 + 1;
  } while (*(char *)(lVar6 + lVar10 + -1) != '\0');
  if (0x4e < uVar2 - 1) {
    pcVar9 = "bad keyword";
    goto LAB_00117588;
  }
  if (param_3 < uVar2 + 5) {
LAB_00117778:
    pcVar9 = "truncated";
  }
  else {
    cVar4 = *(char *)(lVar6 + (ulong)(uVar2 + 1));
    if ((cVar4 != '\0') && ((cVar4 != '\x01' || (*(char *)(lVar6 + (ulong)(uVar2 + 2)) != '\0')))) {
      pcVar9 = "bad compression info";
      goto LAB_00117588;
    }
    uVar11 = (ulong)(uVar2 + 3);
    uVar7 = uVar11;
    pcVar9 = (char *)(lVar6 + uVar11);
    do {
      uVar2 = (uint)uVar7 + 1;
      if (param_3 <= (uint)uVar7) break;
      cVar3 = *pcVar9;
      uVar7 = (ulong)uVar2;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    pcVar9 = (char *)(lVar6 + (ulong)uVar2);
    uVar8 = uVar2;
    do {
      uVar1 = uVar8 + 1;
      if (param_3 <= uVar8) break;
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      uVar8 = uVar1;
    } while (cVar3 != '\0');
    if (cVar4 == '\0' && uVar1 <= param_3) {
      local_40 = (ulong)(param_3 - uVar1);
    }
    else {
      if (cVar4 == '\0' || param_3 <= uVar1) goto LAB_00117778;
      local_40 = 0xffffffffffffffff;
      iVar5 = FUN_00115284(param_1,param_3,uVar1);
      if (iVar5 == 1) {
        lVar6 = *(long *)(param_1 + 0x4d0);
      }
      else {
        pcVar9 = *(char **)(param_1 + 0x1e0);
        if (pcVar9 != (char *)0x0) goto LAB_00117588;
      }
    }
    lStack_28 = lVar6 + (ulong)uVar1;
    local_10 = lVar6 + uVar11;
    *(undefined1 *)(lStack_28 + local_40) = 0;
    local_38[0] = 1;
    if (cVar4 != '\0') {
      local_38[0] = 2;
    }
    local_8 = lVar6 + (ulong)uVar2;
    local_20 = 0;
    local_18 = local_40;
    local_30 = lVar6;
    iVar5 = FUN_00119a94(param_1,param_2,local_38);
    if (iVar5 == 0) {
      return;
    }
    pcVar9 = "insufficient memory";
  }
LAB_00117588:
  png_chunk_benign_error(param_1,pcVar9);
  return;
}

