// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001164dc
// address: 0x1164dc
// body: available
// range: 0x1164dc-0x116727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001164dc(short *param_1,char param_2,long param_3)

{
  bool bVar1;
  undefined8 uVar2;
  
  bVar1 = true;
  if (*param_1 == 0) goto LAB_00116518;
  if (*param_1 == 0x89) {
    while (bVar1) {
      if ((((param_2 == DAT_00151cc1) && (param_3 != 0)) && ((DAT_00151cd8 & 2) != 0)) &&
         (memcpy(&DAT_00147308,DAT_00151cd0,(ulong)DAT_001522bc), uVar2 = DAT_0014b4a0,
         DAT_0014b4a0 = uVar2, *(long *)(param_3 + 0x20) != 0)) {
        DAT_0014b4a0 = *(undefined8 *)(param_3 + 0x30);
        (**(code **)(param_3 + 0x20))
                  (param_3,&DAT_00151ce8,
                   *(short *)(&DAT_00151d08 + DAT_00151974) << 8 |
                   *(ushort *)(&DAT_00151d08 + DAT_00151974) >> 8,&DAT_00151cf8,
                   *(short *)(&DAT_00151d0a + DAT_00151974) << 8 |
                   *(ushort *)(&DAT_00151d0a + DAT_00151974) >> 8,&DAT_00147308,DAT_001522bc);
        DAT_0014b4a0 = uVar2;
      }
LAB_00116518:
      bVar1 = false;
      *param_1 = 0x89;
    }
    uVar2 = 1;
  }
  else {
    *param_1 = 0;
    uVar2 = 3;
  }
  return uVar2;
}

