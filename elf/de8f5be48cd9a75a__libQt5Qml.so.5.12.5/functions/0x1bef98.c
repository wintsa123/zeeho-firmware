// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// rea decompile_all
// name: FUN_001bef98
// address: 0x1bef98
// body: available
// range: 0x1bef98-0x1bf043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bf038 to 0x1c0a20 FUN_001c0a20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bef98(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  QObject *in_x6;
  
  lVar4 = param_3 + 0x10;
  if (param_3 == 0) {
    lVar4 = 0;
  }
  FUN_0034a3a4(param_1,param_2,lVar4);
  *param_1 = &PTR_LAB_003e8ea8;
  param_1[0xf] = &PTR_LAB_003e8f40;
  if (in_x6 == (QObject *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = QtSharedPointer::ExternalRefCountData::getAndRef(in_x6);
  }
  param_1[0x10] = uVar1;
  param_1[0x11] = in_x6;
  puVar2 = operator_new(0x48);
  *puVar2 = &PTR_FUN_003e4168;
  puVar3 = *(undefined8 **)(param_3 + 0x18);
  lVar4 = param_1[1];
  puVar2[7] = param_1;
  puVar2[8] = param_3;
  uVar1 = puVar3[1];
  puVar2[1] = *puVar3;
  puVar2[2] = uVar1;
  uVar1 = puVar3[3];
  puVar2[3] = puVar3[2];
  puVar2[4] = uVar1;
  uVar1 = puVar3[5];
  puVar2[5] = puVar3[4];
  puVar2[6] = uVar1;
  *(undefined8 **)(lVar4 + 0x28) = puVar2;
  FUN_001c0a20(param_3 + 8);
  return;
}

