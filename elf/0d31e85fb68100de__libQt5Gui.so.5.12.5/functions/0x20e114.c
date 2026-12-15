// 功能：功能未能确认；可见调用方 QGuiApplicationPrivate::processTouchEvent。
// rea decompile_all
// name: FUN_0020e114
// address: 0x20e114
// body: available
// range: 0x20e114-0x20e227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0020e114(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  puVar4 = operator_new(0x110);
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(param_1 + 2);
  puVar4[4] = param_1[4];
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)(puVar4 + 8) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(puVar4 + 10) = *(undefined8 *)(param_1 + 10);
  *(undefined8 *)(puVar4 + 0xc) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(puVar4 + 0xe) = *(undefined8 *)(param_1 + 0xe);
  *(undefined8 *)(puVar4 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)(puVar4 + 0x12) = *(undefined8 *)(param_1 + 0x12);
  *(undefined8 *)(puVar4 + 0x14) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(puVar4 + 0x16) = *(undefined8 *)(param_1 + 0x16);
  *(undefined8 *)(puVar4 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(puVar4 + 0x1a) = *(undefined8 *)(param_1 + 0x1a);
  *(undefined8 *)(puVar4 + 0x1c) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(puVar4 + 0x1e) = *(undefined8 *)(param_1 + 0x1e);
  *(undefined8 *)(puVar4 + 0x20) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x24);
  *(undefined8 *)(puVar4 + 0x22) = *(undefined8 *)(param_1 + 0x22);
  *(undefined8 *)(puVar4 + 0x24) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(puVar4 + 0x26) = *(undefined8 *)(param_1 + 0x26);
  *(undefined8 *)(puVar4 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x2c);
  *(undefined8 *)(puVar4 + 0x2a) = *(undefined8 *)(param_1 + 0x2a);
  *(undefined8 *)(puVar4 + 0x2c) = uVar1;
  uVar5 = *(undefined8 *)(param_1 + 0x36);
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(puVar4 + 0x2e) = *(undefined8 *)(param_1 + 0x2e);
  *(undefined8 *)(puVar4 + 0x30) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(puVar4 + 0x32) = *(undefined8 *)(param_1 + 0x32);
  *(undefined8 *)(puVar4 + 0x34) = uVar1;
  *(undefined8 *)(puVar4 + 0x36) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  uVar1 = *(undefined8 *)(param_1 + 0x3c);
  *(undefined8 *)(puVar4 + 0x3a) = *(undefined8 *)(param_1 + 0x3a);
  *(undefined8 *)(puVar4 + 0x3c) = uVar1;
  *(undefined8 *)(puVar4 + 0x3e) = *(undefined8 *)(param_1 + 0x3e);
  uVar2 = param_1[0x40];
  *(undefined8 *)(puVar4 + 0x38) = uVar5;
  puVar4[0x40] = uVar2;
  FUN_001fb070(puVar4 + 0x42,param_1 + 0x42);
  *puVar4 = 1;
  cVar3 = FUN_00205294(param_1);
  if (cVar3 == '\0') {
    FUN_001fa600(param_1 + 0x42);
    operator_delete(param_1);
  }
  return puVar4;
}

