// 功能：功能未能确认；可见对 png_chunk_error、png_chunk_benign_error 的调用。
// rea decompile_all
// name: FUN_0011656c
// address: 0x11656c
// body: available
// range: 0x11656c-0x116777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x116588 to 0x104d80 png_chunk_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011656c(long param_1,long param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  byte local_18;
  byte local_17;
  char local_16;
  undefined1 local_15;
  char local_14;
  undefined1 local_13;
  byte local_10 [2];
  undefined4 local_e;
  ushort local_a;
  ushort local_8;
  
  uVar2 = *(uint *)(param_1 + 0x19c);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((uVar2 >> 2 & 1) != 0) {
LAB_001165b0:
    FUN_00114e50(param_1);
    pcVar8 = "out of place";
LAB_001165c0:
    png_chunk_benign_error(param_1,pcVar8);
    return;
  }
  bVar3 = *(byte *)(param_1 + 0x2df);
  uVar6 = uVar2 & 1;
  if (bVar3 == 3) {
    if ((uVar2 >> 1 & 1) == 0) goto LAB_001165b0;
    if (param_2 != 0) goto LAB_00116754;
  }
  else {
    if (param_2 != 0) {
LAB_00116754:
      if ((*(uint *)(param_2 + 8) >> 5 & 1) != 0) {
        FUN_00114e50(param_1);
        pcVar8 = "duplicate";
        goto LAB_001165c0;
      }
      if (bVar3 == 3) goto LAB_001165ec;
    }
    uVar6 = 2;
    if ((bVar3 & 2) != 0) {
      uVar6 = 6;
    }
  }
LAB_001165ec:
  if (uVar6 != param_3) {
    FUN_00114e50(param_1);
    pcVar8 = "invalid";
    goto LAB_001165c0;
  }
  FUN_00114d7c(param_1,&local_18);
  iVar7 = FUN_00114e50(param_1,0);
  if (iVar7 != 0) {
    return;
  }
  uVar5 = (ushort)local_18;
  if (*(byte *)(param_1 + 0x2df) == 3) {
    local_10[0] = local_18;
    if ((param_2 == 0) || (uVar4 = *(ushort *)(param_2 + 0x20), uVar4 == 0)) {
      local_e = 0;
      local_a = 0;
    }
    else {
      if (uVar4 < local_18 || uVar4 == uVar5) {
        pcVar8 = "invalid index";
        goto LAB_001165c0;
      }
      lVar1 = *(long *)(param_1 + 0x2c8) + (ulong)local_18 * 3;
      local_e = (uint)CONCAT12(*(undefined1 *)(lVar1 + 1),
                               (ushort)*(byte *)(*(long *)(param_1 + 0x2c8) + (ulong)local_18 * 3));
      local_a = (ushort)*(byte *)(lVar1 + 2);
    }
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x2e0);
    if ((*(byte *)(param_1 + 0x2df) >> 1 & 1) == 0) {
      if ((bVar3 < 9) && ((uVar5 != 0 || (local_17 >> (ulong)(bVar3 & 0x1f) != 0)))) {
        pcVar8 = "invalid gray level";
        goto LAB_001165c0;
      }
      local_10[0] = 0;
      local_a = CONCAT11(local_18,local_17);
      local_e = CONCAT22(local_a,local_a);
      local_8 = local_a;
      goto LAB_001166dc;
    }
    if ((bVar3 < 9) && (((uVar5 != 0 || (local_16 != '\0')) || (local_14 != '\0')))) {
      pcVar8 = "invalid color";
      goto LAB_001165c0;
    }
    local_10[0] = 0;
    local_e = CONCAT22(CONCAT11(local_16,local_15),CONCAT11(local_18,local_17));
    local_a = CONCAT11(local_14,local_13);
  }
  local_8 = 0;
LAB_001166dc:
  png_set_bKGD(param_1,param_2,local_10);
  return;
}

