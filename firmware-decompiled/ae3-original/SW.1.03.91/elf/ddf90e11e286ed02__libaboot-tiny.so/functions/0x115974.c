// 功能：功能未能确认；可见将 1 写入 DAT_00147d04 的操作。
// rea decompile_all
// name: FUN_00115974
// address: 0x115974
// body: available
// range: 0x115974-0x115b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115974(short *param_1,char param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *local_8;
  
  bVar1 = true;
  if (*param_1 == 0) {
    for (local_8 = (undefined8 *)FUN_00110338(PTR_DAT_0013be90); local_8 != (undefined8 *)0x0;
        local_8 = (undefined8 *)*local_8) {
      FUN_001089ec(local_8 + 1,local_8[2]);
    }
    DAT_00147d04 = 1;
    goto LAB_00115a08;
  }
  if (*param_1 == 0x4a) {
    while ((bVar1 && (param_2 == -0x78))) {
      for (local_8 = (undefined8 *)FUN_00110338(PTR_DAT_0013be90); local_8 != (undefined8 *)0x0;
          local_8 = (undefined8 *)*local_8) {
        if (local_8 + 1 == param_3) {
          FUN_001104cc(PTR_DAT_0013be90,local_8);
          uVar2 = DAT_0014b4a0;
          DAT_0014b4a0 = local_8[5];
          if (local_8[6] != 0) {
            (*(code *)local_8[6])(local_8[7]);
          }
          DAT_0014b4a0 = uVar2;
          break;
        }
      }
LAB_00115a08:
      bVar1 = false;
      *param_1 = 0x4a;
    }
    uVar2 = 1;
  }
  else {
    *param_1 = 0;
    uVar2 = 3;
  }
  return uVar2;
}

