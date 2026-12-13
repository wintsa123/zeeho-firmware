// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004b58b8
// address: 0x4b58b8
// body: available
// range: 0x4b58b8-0x4b595b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b58b8(ulong param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  param_1 = param_1 & 0xffffffff;
  uVar4 = 0;
  while( true ) {
    param_1 = param_1 >> 1;
    if ((int)param_1 == 0) break;
    uVar1 = (int)uVar4 + 1;
    uVar4 = (ulong)uVar1;
    if ((param_1 & 1) != 0) {
      uVar2 = FUN_004b4480(uVar4);
      lVar3 = FUN_004b55a8(uVar4,uVar2);
      if ((uVar1 != 0x11) && (lVar3 == 1)) {
        FUN_004b55a8(uVar1,1);
        lVar3 = DAT_00529358;
        if (*(long *)(DAT_00529358 + 0xf8) == 0) {
          uVar2 = FUN_004a5984(0x208);
          *(undefined8 *)(lVar3 + 0xf8) = uVar2;
        }
        FUN_00437fd0(*(undefined8 *)(*(long *)(lVar3 + 0xf8) + uVar4 * 8));
        lVar3 = *(long *)(lVar3 + 0xf8);
        uVar2 = FUN_004a5984(1);
        *(undefined8 *)(lVar3 + uVar4 * 8) = uVar2;
      }
    }
  }
  return;
}

