// 功能：功能未能确认；函数体调用了 FUN_004c1df8、FUN_004c154c。
// rea decompile_all
// name: FUN_004c2ed8
// address: 0x4c2ed8
// body: available
// range: 0x4c2ed8-0x4c2fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c2ed8(uint *param_1)

{
  long lVar1;
  uint *unaff_x19;
  uint *puVar2;
  long lVar3;
  uint unaff_w22;
  
  lVar3 = DAT_00529358;
  if ((param_1 < (uint *)(*(long *)(DAT_00529358 + -0x30) + 0x20U)) ||
     (*(uint **)(*(long *)(DAT_00529358 + -0x30) + 8) <= param_1)) {
    FUN_004c1df8("Internal error");
    goto LAB_004c2f28;
  }
  lVar3 = DAT_00529358 + -0xe0;
  unaff_w22 = 0x2002;
  puVar2 = param_1;
  while( true ) {
    unaff_x19 = puVar2;
    if (*(uint **)(*(long *)(lVar3 + 0xb0) + 8) <= puVar2) break;
LAB_004c2f28:
    if ((*unaff_x19 & unaff_w22) == 2) {
      FUN_004c154c(unaff_x19);
      FUN_004c178c();
      FUN_00437fd0(*(undefined8 *)(*(long *)(unaff_x19 + 6) + 0x10));
      FUN_00437fd0(*(undefined8 *)(unaff_x19 + 6));
    }
    if ((*unaff_x19 >> 0xb & 1) != 0) {
      lVar1 = *(long *)(unaff_x19 + 6);
      unaff_x19[6] = 0;
      unaff_x19[7] = 0;
      while (lVar1 != 0) {
        lVar1 = *(long *)(lVar1 + 0x10);
        FUN_00437fd0();
      }
    }
    puVar2 = unaff_x19 + 8;
    FUN_004c16a0(unaff_x19);
  }
  *(uint **)(*(long *)(lVar3 + 0xb0) + 8) = param_1;
  while( true ) {
    lVar1 = *(long *)(lVar3 + 0xb0);
    if ((*(long *)(lVar1 + 0x10) == 0) || (*(long *)(lVar1 + 8) != lVar1 + 0x20)) break;
    *(long *)(lVar3 + 0xb0) = *(long *)(lVar1 + 0x10);
  }
  return;
}

