// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0045960c
// address: 0x45960c
// body: available
// range: 0x45960c-0x4596f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0045960c(int param_1,undefined8 param_2,long param_3,undefined1 param_4,undefined1 param_5)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  
  lVar1 = 0xc;
  if (param_1 == 0) {
    lVar1 = 5;
  }
  lVar1 = lVar1 + param_3;
  lVar2 = FUN_00428cc0(lVar1);
  if (lVar2 != 0) {
    puVar3 = (undefined1 *)FUN_00428e7c(lVar2,4);
    *puVar3 = param_4;
    puVar3[1] = param_5;
    *(ushort *)(puVar3 + 2) =
         (ushort)((ulong)lVar1 >> 8) & 0xff | (ushort)(((uint)lVar1 & 0xff00ff) << 8);
    if (param_1 == 0) {
      puVar3 = (undefined1 *)FUN_00428e7c(lVar2,1);
      *puVar3 = (char)param_2;
    }
    else {
      puVar3 = (undefined1 *)FUN_00428e7c(lVar2,1);
      *puVar3 = 0xfe;
      puVar3 = (undefined1 *)FUN_00428e7c(lVar2,3);
      puVar3[2] = (char)param_1;
      *puVar3 = (char)((uint)param_1 >> 0x10);
      puVar3[1] = (char)((uint)param_1 >> 8);
      puVar3 = (undefined1 *)FUN_00428e7c(lVar2,4);
      puVar3[3] = (char)param_2;
      *puVar3 = (char)((ulong)param_2 >> 0x18);
      puVar3[1] = (char)((ulong)param_2 >> 0x10);
      puVar3[2] = (char)((ulong)param_2 >> 8);
    }
  }
  return lVar2;
}

