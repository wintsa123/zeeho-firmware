// 功能：功能未能确认；检查条件 *param_4 == 0。
// rea decompile_all
// name: FUN_00160908
// address: 0x160908
// body: available
// range: 0x160908-0x1609db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00160908(undefined8 param_1,long param_2,uint param_3,long *param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  do {
    uVar6 = param_3 - uVar5;
    uVar1 = uVar6 >> 0x10;
    if (uVar1 != 0) {
      uVar6 = 0x10000;
    }
    if (uVar6 == 0 || param_2 == 0) {
      return 0x2d;
    }
    if (param_4 == (long *)0x0) {
LAB_001609d4:
      bVar2 = 0xffff < uVar6;
      bVar3 = uVar6 == 0x10000;
    }
    else {
      if (*param_4 == 0) {
        if (param_4[1] != 0) {
          return 0x2d;
        }
        goto LAB_001609d4;
      }
      if (0x10000 < uVar6) {
        return 0x2d;
      }
      bVar2 = 0x7ffffffff < (ulong)param_4[1];
      bVar3 = param_4[1] == 0x800000000;
    }
    if (bVar2 && !bVar3) {
      return 0x2d;
    }
    uVar4 = FUN_001607bc(param_1,param_2,uVar6,param_4);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar5 = uVar5 + uVar6;
    param_2 = param_2 + (ulong)uVar6;
    if (uVar1 == 0 || param_3 <= uVar5) {
      return uVar4;
    }
  } while( true );
}

