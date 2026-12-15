// 功能：功能未能确认；可见将 1 写入 *DAT_00147da0 的操作。
// rea decompile_all
// name: FUN_0011d0c4
// address: 0x11d0c4
// body: available
// range: 0x11d0c4-0x11d27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0011d0c4(undefined8 *param_1,long param_2,undefined1 param_3)

{
  undefined8 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  cVar2 = FUN_0011dba0(&DAT_00151b90,3,0x28,param_1,0xffffff80,&DAT_00147da0);
  if (cVar2 == '\x01') {
    *DAT_00147da0 = 1;
    puVar3 = DAT_00147da0;
    uVar1 = param_1[1];
    *(undefined8 *)(DAT_00147da0 + 2) = *param_1;
    *(undefined8 *)(puVar3 + 10) = uVar1;
    DAT_00147da0[0x13] = param_3;
    if (param_2 == 0) {
      DAT_00147da0[0x14] = 1;
    }
    else {
      DAT_00147da0[0x14] = 0;
      FUN_00119fdc(DAT_00147da0 + 0x18,param_2);
    }
    DAT_00147da0[0x12] = 1;
    DAT_00147d90._0_1_ = 0xff;
    DAT_00147d90._1_1_ = 2;
    DAT_00147d92 = 0;
    DAT_00147d94 = 0;
    DAT_00147d96 = 0;
    DAT_00147d98 = 0;
    DAT_00147d9a._0_1_ = 0;
    DAT_00147d9a._1_1_ = 1;
    DAT_00147d9c._0_1_ = 0xff;
    DAT_00147d9c._1_1_ = *(undefined1 *)((long)param_1 + 0xd);
    DAT_00147d9e = *(undefined2 *)((long)param_1 + 0xe);
    FUN_0011dcb8(&DAT_00147d90);
    puVar3 = DAT_00147da0;
  }
  else {
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}

