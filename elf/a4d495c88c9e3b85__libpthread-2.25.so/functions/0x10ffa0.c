// 功能：功能未能确认。
// rea decompile_all
// name: __GI___pthread_cleanup_upto
// address: 0x10ffa0
// body: available
// range: 0x10ffa0-0x110083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __GI___pthread_cleanup_upto(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  
  lVar2 = tpidr_el0;
  puVar4 = *(undefined8 **)(lVar2 + -0x5f8);
  lVar1 = *(long *)(lVar2 + -0x260) + *(long *)(lVar2 + -600);
  if (puVar4 != (undefined8 *)0x0) {
    uVar3 = (long)puVar4 - lVar1;
    if ((*(ulong *)(param_1 + 0x68) ^ ___pointer_chk_guard) - lVar1 <= uVar3) goto LAB_00110048;
    while ((ulong)(param_2 - lVar1) < uVar3) {
      (*(code *)*puVar4)(puVar4[1]);
      puVar4 = (undefined8 *)puVar4[3];
      uVar3 = (long)puVar4 - lVar1;
      if (puVar4 == (undefined8 *)0x0) break;
      if ((*(ulong *)(param_1 + 0x68) ^ ___pointer_chk_guard) - lVar1 <= uVar3) {
        *(undefined8 **)(lVar2 + -0x5f8) = puVar4;
        return;
      }
    }
  }
  puVar4 = (undefined8 *)0x0;
LAB_00110048:
  *(undefined8 **)(lVar2 + -0x5f8) = puVar4;
  return;
}

