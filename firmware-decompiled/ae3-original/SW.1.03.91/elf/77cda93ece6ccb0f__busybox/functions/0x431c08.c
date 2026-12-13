// 功能：功能未能确认；可见返回表达式 param_3 - uVar6。
// rea decompile_all
// name: FUN_00431c08
// address: 0x431c08
// body: available
// range: 0x431c08-0x431cab inclusive
// range: 0x431cb0-0x431cd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00431c08(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = param_3;
  do {
    uVar2 = *(ulong *)(param_1 + 8);
    if (uVar2 < *(ulong *)(param_1 + 0x10)) {
      uVar4 = *(ulong *)(param_1 + 0x10) - uVar2;
      uVar1 = uVar6;
      if (uVar4 < uVar6) {
        uVar1 = uVar4;
      }
      if (uVar1 < 0x15) {
        if (uVar1 != 0) {
          lVar5 = 0;
          do {
            *(undefined1 *)(param_2 + lVar5) = *(undefined1 *)(uVar2 + lVar5);
            lVar5 = lVar5 + 1;
          } while (lVar5 != (ulong)((int)uVar1 - 1) + 1);
          param_2 = param_2 + lVar5;
          *(ulong *)(param_1 + 8) = uVar2 + lVar5;
        }
        uVar6 = uVar6 - uVar1;
      }
      else {
        uVar6 = uVar6 - uVar1;
        param_2 = FUN_0043b060(param_2,uVar2,uVar1);
        *(ulong *)(param_1 + 8) = *(long *)(param_1 + 8) + uVar1;
      }
    }
  } while ((uVar6 != 0) && (iVar3 = FUN_004317a8(param_1), iVar3 != -1));
  return param_3 - uVar6;
}

