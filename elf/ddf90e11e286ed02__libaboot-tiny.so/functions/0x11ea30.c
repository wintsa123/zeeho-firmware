// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0011ea30
// address: 0x11ea30
// body: available
// range: 0x11ea30-0x11ebfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ea30(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  byte bVar2;
  char *local_10;
  byte local_1;
  
  local_1 = 0;
  local_10 = (char *)0x0;
  if (((*param_2 == -2) && (param_2[1] == -0x80)) || (*param_2 == -1)) {
    local_10 = (char *)FUN_0011d694(1);
  }
  else {
    for (DAT_00147da0 = &DAT_00151b90; DAT_00147da0 < &DAT_00151c08;
        DAT_00147da0 = DAT_00147da0 + 0x28) {
      if ((((*DAT_00147da0 != '\0') && (DAT_00147da0[0x12] == '\x01')) &&
          ((DAT_00147da0[2] != -2 || (DAT_00147da0[3] != -0x80)))) &&
         (bVar2 = FUN_00109adc(param_2,DAT_00147da0 + 2), local_1 <= bVar2)) {
        local_10 = DAT_00147da0;
        local_1 = bVar2;
      }
    }
  }
  if (local_10 == (char *)0x0) {
    *(undefined2 *)param_1 = 0;
    *(undefined2 *)((long)param_1 + 2) = 0;
    *(undefined2 *)((long)param_1 + 4) = 0;
    *(undefined2 *)((long)param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((long)param_1 + 10) = 0;
    *(undefined2 *)((long)param_1 + 0xc) = 0;
    *(undefined2 *)((long)param_1 + 0xe) = 0;
  }
  else {
    uVar1 = *(undefined8 *)(local_10 + 10);
    *param_1 = *(undefined8 *)(local_10 + 2);
    param_1[1] = uVar1;
  }
  return;
}

