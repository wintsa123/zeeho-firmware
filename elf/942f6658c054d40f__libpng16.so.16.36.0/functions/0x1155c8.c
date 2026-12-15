// 功能：功能未能确认；可见对 png_chunk_error、png_set_PLTE 的调用。
// rea decompile_all
// name: FUN_001155c8
// address: 0x1155c8
// body: available
// range: 0x1155c8-0x1157a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1155f8 to 0x104d80 png_chunk_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001155c8(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 local_308;
  undefined1 local_307;
  undefined1 local_306;
  undefined1 local_300 [3];
  undefined1 auStack_2fd [765];
  
  uVar3 = *(uint *)(param_1 + 0x19c);
  if ((uVar3 & 1) == 0) {
    pcVar2 = "missing IHDR";
LAB_001155f8:
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,pcVar2);
  }
  if ((uVar3 >> 1 & 1) != 0) {
    pcVar2 = "duplicate";
    goto LAB_001155f8;
  }
  if ((uVar3 >> 2 & 1) != 0) {
    FUN_00114e50(param_1,param_3);
    pcVar2 = "out of place";
    goto LAB_0011562c;
  }
  *(uint *)(param_1 + 0x19c) = uVar3 | 2;
  if ((*(byte *)(param_1 + 0x2df) >> 1 & 1) == 0) {
    FUN_00114e50(param_1,param_3);
    pcVar2 = "ignored in grayscale PNG";
    goto LAB_0011562c;
  }
  if ((0x300 < param_3) || (uVar3 = param_3 / 3, param_3 != uVar3 * 3)) {
    FUN_00114e50(param_1,param_3);
    pcVar2 = "invalid";
    if (*(char *)(param_1 + 0x2df) == '\x03') goto LAB_001155f8;
    goto LAB_0011562c;
  }
  if (*(byte *)(param_1 + 0x2df) == 3) {
    uVar1 = 1 << (ulong)(*(byte *)(param_1 + 0x2e0) & 0x1f);
    if ((int)uVar1 < (int)uVar3) {
      uVar3 = uVar1;
    }
  }
  puVar4 = auStack_2fd;
  for (iVar5 = 0; iVar5 < (int)uVar3; iVar5 = iVar5 + 1) {
    FUN_00114d7c(param_1,&local_308,3);
    puVar4[-3] = local_308;
    puVar4[-2] = local_307;
    puVar4[-1] = local_306;
    puVar4 = puVar4 + 3;
  }
  FUN_00114e50(param_1,param_3 + uVar3 * -3);
  png_set_PLTE(param_1,param_2,local_300,uVar3);
  if (*(short *)(param_1 + 0x2d8) == 0) {
    if (param_2 == 0) {
      return;
    }
    if ((*(uint *)(param_2 + 8) >> 4 & 1) != 0) goto LAB_00115780;
  }
  else {
LAB_00115780:
    *(undefined2 *)(param_1 + 0x2d8) = 0;
    if (param_2 != 0) {
      *(undefined2 *)(param_2 + 0x22) = 0;
    }
    png_chunk_benign_error(param_1,"tRNS must be after");
    if (param_2 == 0) {
      return;
    }
  }
  if ((*(uint *)(param_2 + 8) >> 6 & 1) != 0) {
    png_chunk_benign_error(param_1,"hIST must be after");
  }
  if ((*(uint *)(param_2 + 8) >> 5 & 1) == 0) {
    return;
  }
  pcVar2 = "bKGD must be after";
LAB_0011562c:
  png_chunk_benign_error(param_1,pcVar2);
  return;
}

