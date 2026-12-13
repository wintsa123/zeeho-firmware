// 功能：功能未能确认；可见将 0 写入 DAT_005292bc 的操作。
// rea decompile_all
// name: FUN_004b071c
// address: 0x4b071c
// body: available
// range: 0x4b071c-0x4b0813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b071c(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 local_160 [2];
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined1 auStack_138 [312];
  
  FUN_004a8748();
  uVar2 = DAT_005292bc;
  DAT_005292bc = 0;
  uVar6 = *(undefined8 *)(DAT_00529370 + 0x38);
  uVar1 = *(undefined4 *)(DAT_00529370 + 0x40);
  iVar4 = FUN_00401e90(auStack_138);
  if (iVar4 == 0) {
    *(undefined1 **)(DAT_00529370 + 0x38) = auStack_138;
    uVar5 = FUN_004ae1b0();
    FUN_004b091c(uVar5,param_2,1,0);
  }
  lVar3 = DAT_00529370;
  *(undefined8 *)(DAT_00529370 + 0x38) = uVar6;
  *(undefined4 *)(lVar3 + 0x40) = uVar1;
  if ((*(int *)(lVar3 + 0x40) == 0) && (*(int *)(lVar3 + 0x44) != 0)) {
    FUN_004a827c();
  }
  DAT_005292bc = uVar2;
  FUN_004a86c4();
  local_158 = 0;
  local_160[0] = 0xf;
  local_150 = DAT_00526d90;
  local_148 = DAT_00526e68;
  FUN_004afbc8(local_160,0,0x80);
  return *(undefined8 *)(DAT_00529368 + 8);
}

