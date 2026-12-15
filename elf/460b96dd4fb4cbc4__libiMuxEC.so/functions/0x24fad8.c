// 功能：功能未能确认；检查 *puVar2 与掩码 0x306 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0024fad8
// address: 0x24fad8
// body: available
// range: 0x24fad8-0x24fb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024fad8(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  ulong *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  long lVar3;
  
  do {
    bVar1 = *param_2;
    if (3 < bVar1) {
      if (bVar1 == 5) {
        lVar3 = *(long *)(param_2 + 0x20);
        if (lVar3 != 0) {
LAB_0024fb40:
          if (*(code **)(lVar3 + 0x20) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0024fb48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(lVar3 + 0x20))();
            return;
          }
        }
      }
      else if (bVar1 < 5) {
        if ((*(long *)(param_2 + 0x20) != 0) &&
           (UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_2 + 0x20) + 0x18),
           UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0024fb34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
      }
      else if (bVar1 != 6) {
        return;
      }
LAB_0024fafc:
      *param_1 = 0;
      return;
    }
    if (bVar1 != 0) goto LAB_0024fafc;
    puVar2 = *(ulong **)(param_2 + 0x10);
    if (puVar2 == (ulong *)0x0) {
      lVar3 = *(long *)(param_2 + 0x20);
      if (lVar3 != 0) goto LAB_0024fb40;
      if ((int)*(undefined8 *)(param_2 + 8) == 1) {
        *(int *)param_1 = (int)*(undefined8 *)(param_2 + 0x28);
        return;
      }
      goto LAB_0024fafc;
    }
    if ((*puVar2 & 0x306) != 0) goto LAB_0024fafc;
    param_2 = (byte *)puVar2[4];
  } while( true );
}

