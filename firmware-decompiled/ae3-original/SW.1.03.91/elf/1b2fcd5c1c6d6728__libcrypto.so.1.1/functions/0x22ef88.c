// 功能：功能未能确认；可见对 OPENSSL_die 的调用。
// rea decompile_all
// name: FUN_0022ef88
// address: 0x22ef88
// body: available
// range: 0x22ef88-0x22efff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0022ef88(long param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 *unaff_x29;
  undefined1 *puVar6;
  undefined8 unaff_x30;
  
  uVar3 = 0;
  if (DAT_00310a60 != 0) {
    uVar3 = (ulong)((param_1 + DAT_00310a48) - DAT_00310a40) / DAT_00310a60;
  }
  puVar1 = (undefined1 *)register0x00000008;
  lVar4 = DAT_00310a68;
  lVar5 = DAT_00310a58;
  while ((lVar5 = lVar5 + -1, uVar3 != 0 &&
         ((*(byte *)(lVar4 + (uVar3 >> 3)) >> (ulong)((uint)uVar3 & 7) & 1) == 0))) {
    puVar2 = puVar1;
    puVar6 = unaff_x29;
    if ((uVar3 & 1) != 0) {
      puVar2 = puVar1 + -0x10;
      puVar6 = puVar1 + -0x10;
      *(undefined1 **)(puVar1 + -0x10) = unaff_x29;
      *(undefined8 *)(puVar1 + -8) = unaff_x30;
      lVar4 = 0x12a;
      unaff_x30 = 0x22eff4;
      uVar3 = OPENSSL_die("assertion failed: (bit & 1) == 0","crypto/mem_sec.c");
    }
    uVar3 = uVar3 >> 1;
    puVar1 = puVar2;
    unaff_x29 = puVar6;
  }
  return lVar5;
}

