// 功能：功能未能确认；检查条件 param_2 == 1000。
// rea decompile_all
// name: sqlite3_db_config
// address: 0x12938c
// body: available
// range: 0x12938c-0x129527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00129400) */
/* WARNING: Removing unreachable block (ram,0x0012941c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x00129410 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
sqlite3_db_config(long param_1,int param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined *puVar5;
  ulong uVar6;
  int local_30;
  uint *local_28;
  
  if (param_2 == 1000) {
    **(undefined8 **)(param_1 + 0x20) = param_3;
LAB_00129498:
    uVar3 = 0;
  }
  else if (param_2 == 0x3e9) {
    uVar3 = FUN_0012921c(param_1,param_3,param_4,param_5);
  }
  else {
    puVar5 = &DAT_001ac000;
    uVar2 = 0;
    do {
      uVar6 = uVar2 & 0xffffffff;
      if ((&DAT_001ad538)[uVar2 * 2] == param_2) {
        uVar1 = *(uint *)(param_1 + 0x30);
        if (local_30 < 1) {
          if (local_30 == 0) {
            uVar4 = uVar1 & (*(uint *)(&DAT_001ad53c + uVar6 * 8) ^ 0xffffffff);
            goto LAB_00129448;
          }
        }
        else {
          uVar4 = *(uint *)(&DAT_001ad53c + uVar6 * 8) | uVar1;
LAB_00129448:
          *(uint *)(param_1 + 0x30) = uVar4;
        }
        if (*(uint *)(param_1 + 0x30) != uVar1) {
          FUN_00114e10(param_1,0);
        }
        if (local_28 != (uint *)0x0) {
          *local_28 = (uint)((*(uint *)(param_1 + 0x30) &
                             *(uint *)(puVar5 + (uVar6 & 0xffffffff) * 8 + 0x153c)) != 0);
        }
        goto LAB_00129498;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 8);
    uVar3 = 1;
  }
  return uVar3;
}

