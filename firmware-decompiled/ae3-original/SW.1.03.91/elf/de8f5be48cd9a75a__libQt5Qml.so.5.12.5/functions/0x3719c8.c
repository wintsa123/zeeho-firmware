// 功能：功能未能确认；函数体调用了 FUN_0036e550、FUN_003718d8。
// rea decompile_all
// name: FUN_003719c8
// address: 0x3719c8
// body: available
// range: 0x3719c8-0x371ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003719c8(long *param_1,uint param_2)

{
  byte bVar1;
  long lVar2;
  undefined8 local_40;
  undefined4 local_38;
  byte local_34;
  uint local_30;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  
  bVar1 = *(byte *)(*param_1 + 1);
  if ((bVar1 >> 1 & 1) != 0) {
    if ((((param_2 & 0xffffff80) != 0) || ((bVar1 & 0x10) != 0)) &&
       (lVar2 = FUN_0036e550(param_2,(bVar1 & 0x10) != 0), *(int *)(lVar2 + 0xc) != 0)) {
      FUN_003718d8(param_1 + 2,param_2,lVar2);
      FUN_00371028(&local_40,param_1 + 2);
      lVar2 = param_1[1];
      FUN_0036e4d0(&local_38,local_40,0);
      FUN_0036ff60(lVar2,&local_38);
      FUN_00359164(*param_1 + 0x30,&local_40);
      FUN_00358eb0(&local_40);
      return;
    }
  }
  local_38 = 3;
  local_34 = local_34 & 0xfc;
  local_18 = 0;
  local_14 = 1;
  uStack_10 = 1;
  local_30 = param_2;
  FUN_0036ff60(param_1[1],&local_38);
  return;
}

