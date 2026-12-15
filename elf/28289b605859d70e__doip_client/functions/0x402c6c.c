// 功能：功能未能确认；函数体调用了 FUN_0040302c、FUN_0040309c。
// rea decompile_all
// name: FUN_00402c6c
// address: 0x402c6c
// body: available
// range: 0x402c6c-0x402d77 inclusive
// range: 0x402d8c-0x402d97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f8185422a2e436228f05f89da248faa36bf8761544169633e9a11a99320fa29
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00402c6c(undefined8 param_1,long param_2,int param_3,undefined2 param_4,undefined2 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_20 [24];
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  int local_4;
  
  FUN_0040302c(auStack_20);
  local_8 = (undefined1)((ushort)param_4 >> 8);
                    /* try { // try from 00402cb0 to 00402d63 has its CatchHandler @ 00402d78 */
  FUN_0040309c(auStack_20,&local_8);
  local_7 = (undefined1)param_4;
  FUN_0040309c(auStack_20,&local_7);
  local_6 = (undefined1)((ushort)param_5 >> 8);
  FUN_0040309c(auStack_20,&local_6);
  local_5 = (undefined1)param_5;
  FUN_0040309c(auStack_20,&local_5);
  for (local_4 = 0; local_4 < param_3; local_4 = local_4 + 1) {
    FUN_004030cc(auStack_20,param_2 + local_4);
  }
  uVar3 = FUN_0040314c(auStack_20);
  uVar2 = FUN_00403174(auStack_20);
  uVar1 = FUN_00402834(param_1,0xffff8001,uVar3,uVar2);
  FUN_0040304c(auStack_20);
  return uVar1;
}

