// 功能：功能未能确认；可见对 DAT_005292dc 执行掩码为 1 的按位或操作。
// rea decompile_all
// name: FUN_004a85f0
// address: 0x4a85f0
// body: available
// range: 0x4a85f0-0x4a86c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a86c0 to 0x4a8358 FUN_004a8358 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a85f0(void)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 *puVar5;
  
  puVar5 = *(undefined8 **)(PTR_DAT_00525218 + 0x28);
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  if (puVar5[3] != 0) {
    if (*(char *)(*(long *)(PTR_DAT_00525218 + 0x18) + -1) == ' ' ||
        *(char *)(*(long *)(PTR_DAT_00525218 + 0x18) + -1) == '\t') {
      DAT_005292dc = DAT_005292dc | 1;
    }
    if (puVar5[4] != *(long *)(puVar5[3] + 0x10)) {
      FUN_00437fd0();
    }
    lVar4 = puVar5[3];
    uVar2 = *(uint *)(lVar4 + 0x18);
    *(uint *)(lVar4 + 0x18) = uVar2 & 0xfffffffe;
    if ((uVar2 >> 1 & 1) != 0) {
      FUN_004a85a4(*(undefined8 *)(lVar4 + 8));
    }
  }
  puVar3 = PTR_DAT_00525218;
  puVar1 = (undefined8 *)(PTR_DAT_00525218 + 0x30);
  *(undefined8 *)(PTR_DAT_00525218 + 0x18) = puVar5[1];
  *(undefined4 *)(puVar3 + 0x10) = *(undefined4 *)(puVar5 + 2);
  *(undefined4 *)(puVar3 + 0x70) = *(undefined4 *)(puVar5 + 6);
  *(undefined8 *)(puVar3 + 0x68) = puVar5[5];
  *(undefined8 *)(puVar3 + 0x28) = *puVar5;
  if (puVar5 != puVar1) {
    FUN_00437fd0(puVar5);
  }
  FUN_004a8358();
  return;
}

