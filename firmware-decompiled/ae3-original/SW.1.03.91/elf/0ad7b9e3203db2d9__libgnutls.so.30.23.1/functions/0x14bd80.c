// 功能：功能未能确认；可见调用方 gnutls_ext_set_data。
// rea decompile_all
// name: FUN_0014bd80
// address: 0x14bd80
// body: available
// range: 0x14bd80-0x14bde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0014bd80(long param_1,uint param_2)

{
  long lVar1;
  undefined *puVar2;
  
  lVar1 = 0;
  while ((uint)lVar1 < *(uint *)(param_1 + 0x9b0)) {
    puVar2 = (undefined *)(*(long *)(param_1 + 0x9a8) + lVar1 * 0x50);
    lVar1 = lVar1 + 1;
    if (*(ushort *)(puVar2 + 0xc) == param_2) goto LAB_0014bde0;
  }
  lVar1 = 0;
  while ((puVar2 = (&PTR_PTR_00282ad8)[lVar1], puVar2 == (undefined *)0x0 ||
         (param_2 != *(ushort *)(puVar2 + 0xc)))) {
    lVar1 = lVar1 + 1;
    if (lVar1 == 0x20) {
      return 0xffff;
    }
  }
LAB_0014bde0:
  return *(undefined4 *)(puVar2 + 0x10);
}

