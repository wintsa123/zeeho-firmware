// 功能：功能未能确认；函数体调用了 FUN_00437fd0、FUN_004c16dc。
// rea decompile_all
// name: FUN_004c223c
// address: 0x4c223c
// body: available
// range: 0x4c223c-0x4c2303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c223c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long extraout_x8;
  uint extraout_w9;
  undefined8 local_8;
  
  lVar1 = DAT_00529358;
  if (*(int *)(DAT_00529358 + -8) == 0) {
    *(undefined4 *)(DAT_00529358 + -8) = 1;
    FUN_00437fd0(*(undefined8 *)(lVar1 + 0xb0));
    FUN_004c16dc(0);
    uVar3 = FUN_004c1f00(*(undefined8 *)(lVar1 + 0x60));
    iVar2 = FUN_004c1f88(uVar3,lVar1 + 0x200,lVar1 + 0xb0);
    FUN_004c16dc();
    local_8 = *(undefined8 *)(lVar1 + 0xb0);
    lVar9 = lVar1 + -0xe0;
    puVar7 = &local_8;
    for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
      lVar8 = lVar6 * 0x20;
      lVar9 = *(long *)(lVar9 + 0xa8) + lVar8;
      uVar3 = FUN_004c14b0(puVar7);
      lVar4 = *(long *)(extraout_x8 + 0xa8);
      *(undefined8 *)(lVar9 + 0x10) = uVar3;
      *(uint *)(lVar4 + lVar8) = *(uint *)(lVar4 + lVar8) | extraout_w9;
      lVar9 = extraout_x8;
    }
    FUN_004c16a0(*(undefined8 *)(lVar1 + 0x98));
    puVar5 = *(undefined4 **)(lVar1 + 0x98);
    *puVar5 = 0x401;
    *(double *)(puVar5 + 2) = (double)*(int *)(lVar1 + -0x44);
  }
  return;
}

