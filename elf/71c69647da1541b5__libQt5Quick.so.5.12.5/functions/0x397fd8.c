// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::ExecutionEngine::newErrorObject 的调用。
// rea decompile_all
// name: FUN_00397fd8
// address: 0x397fd8
// body: available
// range: 0x397fd8-0x3980f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00397fd8(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_38 [8];
  undefined *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined *local_18;
  QString *local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_10,param_1);
  local_18 = &DAT_00402010;
  uVar1 = QV4::ExecutionEngine::newString(local_10);
  FUN_003a2360(local_38,&local_10,uVar1);
  FUN_0021a56c(&local_18);
  uVar1 = QV4::ExecutionEngine::newErrorObject((Value *)local_10);
  puVar2 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar2 + 1;
  *puVar2 = uVar1;
  local_30 = &DAT_00402090;
  uVar1 = QV4::ExecutionEngine::newIdentifier(local_10);
  local_28 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = local_28 + 1;
  *local_28 = uVar1;
  uVar1 = FUN_0024d788(&local_28);
  local_20 = 0x3800000000009;
  FUN_003a2340(&local_18,&local_10);
  FUN_003a2390(puVar2,uVar1,local_18,0);
  FUN_0021a56c(&local_30);
  QV4::ExecutionEngine::throwError((Value *)local_10);
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return;
}

