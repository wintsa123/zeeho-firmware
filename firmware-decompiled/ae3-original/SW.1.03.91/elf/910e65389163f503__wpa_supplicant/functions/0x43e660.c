// 功能：功能未能确认；可见将 0x4300064 写入 puVar2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0043e660
// address: 0x43e660
// body: available
// range: 0x43e660-0x43e813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043e660(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined2 *puVar2;
  long lVar3;
  undefined1 local_2;
  undefined1 uStack_1;
  
  puVar2 = (undefined2 *)FUN_00417188(param_2,0x24);
  *puVar2 = 0x50;
  *(undefined4 *)(puVar2 + 2) = *param_4;
  *(undefined4 *)(puVar2 + 3) = *(undefined4 *)((long)param_4 + 2);
  lVar3 = *param_1;
  *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(lVar3 + 0x428);
  *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(lVar3 + 0x42a);
  lVar3 = *param_1;
  *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(lVar3 + 0x428);
  *(undefined4 *)(puVar2 + 9) = *(undefined4 *)(lVar3 + 0x42a);
  *(undefined4 *)(puVar2 + 0x10) = 0x4300064;
  FUN_004372e0(param_2,0);
  FUN_004372e0(param_2,7);
  FUN_00437358(param_2,"DIRECT-",7);
  FUN_004372e0(param_2,1);
  FUN_004372e0(param_2,8);
  FUN_004372e0(param_2,0xffffff8c);
  FUN_004372e0(param_2,0x12);
  FUN_004372e0(param_2,0xffffff98);
  FUN_004372e0(param_2,0x24);
  FUN_004372e0(param_2,0xffffffb0);
  FUN_004372e0(param_2,0x48);
  FUN_004372e0(param_2,0x60);
  FUN_004372e0(param_2,0x6c);
  if (param_5 == 0) {
    local_2 = *(undefined1 *)(*param_1 + 4);
  }
  else {
    iVar1 = FUN_0043f07c(param_5,&uStack_1,&local_2);
    if (iVar1 != 0) {
      FUN_0043e598(param_1,"Failed to convert freq to channel");
      return 0xffffffff;
    }
  }
  FUN_004372e0(param_2,3);
  FUN_004372e0(param_2,1);
  FUN_004372e0(param_2,local_2);
  FUN_0043746c(param_2,param_3);
  return 0;
}

