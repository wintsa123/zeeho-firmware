// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00468f18
// address: 0x468f18
// body: available
// range: 0x468f18-0x468fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00468f18(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  uint extraout_w8;
  undefined8 local_8;
  
  lVar1 = DAT_004be038;
  if (*(int *)(DAT_004be038 + -8) == 0) {
    *(undefined4 *)(DAT_004be038 + -8) = 1;
    free(*(void **)(lVar1 + 0xb0));
    FUN_004683bc(0);
    uVar3 = FUN_00468be4(*(undefined8 *)(lVar1 + 0x60));
    iVar2 = FUN_00468c6c(uVar3,lVar1 + 0x200,lVar1 + 0xb0);
    FUN_004683bc();
    local_8 = *(undefined8 *)(lVar1 + 0xb0);
    puVar7 = &local_8;
    for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
      lVar8 = lVar6 * 0x20;
      lVar9 = *(long *)(lVar1 + -0x38) + lVar8;
      uVar3 = FUN_00468190(puVar7);
      lVar5 = *(long *)(lVar1 + -0x38);
      *(undefined8 *)(lVar9 + 0x10) = uVar3;
      *(uint *)(lVar5 + lVar8) = *(uint *)(lVar5 + lVar8) | extraout_w8;
    }
    FUN_00468380(*(undefined8 *)(lVar1 + 0x98));
    puVar4 = *(undefined4 **)(lVar1 + 0x98);
    *puVar4 = 0x401;
    *(double *)(puVar4 + 2) = (double)*(int *)(lVar1 + -0x44);
  }
  return;
}

