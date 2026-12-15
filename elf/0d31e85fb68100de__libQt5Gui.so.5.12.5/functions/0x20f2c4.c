// 功能：功能未能确认；可见对 QListData::append 的调用。
// rea decompile_all
// name: FUN_0020f2c4
// address: 0x20f2c4
// body: available
// range: 0x20f2c4-0x20f397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020f2c4(undefined8 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  cVar2 = FUN_001f4c20(*param_1);
  if (cVar2 == '\0') {
    puVar3 = (undefined8 *)QListData::append();
  }
  else {
    puVar3 = (undefined8 *)FUN_001fbb28(param_1,0x7fffffff,1);
  }
  puVar4 = operator_new(0x68);
  *puVar4 = *param_2;
  *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(param_2 + 2);
  uVar5 = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(puVar4 + 6) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar4 + 10) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(puVar4 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(puVar4 + 0xe) = uVar5;
  uVar1 = param_2[0x14];
  *(undefined8 *)(puVar4 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x12);
  puVar4[0x14] = uVar1;
  *(undefined8 *)(puVar4 + 0x15) = *(undefined8 *)(param_2 + 0x15);
  puVar4[0x17] = param_2[0x17];
  *(undefined8 *)(puVar4 + 0x12) = uVar5;
  FUN_001fb070(puVar4 + 0x18,param_2 + 0x18);
  *puVar3 = puVar4;
  return;
}

