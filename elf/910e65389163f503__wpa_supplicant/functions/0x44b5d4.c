// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0044b5d4
// address: 0x44b5d4
// body: available
// range: 0x44b5d4-0x44b6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044b5d4(undefined8 *param_1,void *param_2,uint *param_3)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined1 auStack_3d0 [488];
  undefined1 auStack_1e8 [488];
  
  if ((param_1 == (undefined8 *)0x0 || param_2 == (void *)0x0) || (param_3 == (uint *)0x0)) {
    return 0xffffffff;
  }
  memset(auStack_3d0,0,0x1e8);
  memset(auStack_1e8,0,0x1e8);
  FUN_0043f2fc(auStack_3d0,*(long *)*param_1 + 0x10);
  FUN_0043f6e0(*param_1,"Group common freqs before iterating members",auStack_3d0);
  for (plVar3 = (long *)param_1[2]; plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    lVar2 = FUN_004374e0(*param_1,(long)plVar3 + 0xe);
    if ((lVar2 != 0) && (*(long *)(lVar2 + 0x408) != 0)) {
      FUN_0043f0a8(auStack_3d0,lVar2 + 0x228,auStack_1e8);
      memcpy(auStack_3d0,auStack_1e8,0x1e8);
    }
  }
  FUN_0043f6e0(*param_1,"Group common channels",auStack_3d0);
  memset(param_2,0,(ulong)*param_3 << 2);
  uVar1 = FUN_0043f9f4(auStack_3d0,param_2,*param_3);
  *param_3 = uVar1;
  return 0;
}

