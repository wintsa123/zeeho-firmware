// 功能：功能未能确认；可见对 operator_new__、std::__cxx11::string::copy 的调用。
// rea decompile_all
// name: FUN_001c5840
// address: 0x1c5840
// body: available
// range: 0x1c5840-0x1c5a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c5840(undefined8 param_1,long *param_2,long param_3)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *local_20;
  ulong local_18;
  undefined1 auStack_10 [16];
  
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  *(undefined1 *)(param_3 + 0x21) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x18))(param_2);
  *(undefined1 *)(param_3 + 0x22) = uVar2;
  uVar3 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x28) = 0;
  *(undefined8 *)(param_3 + 0x38) = 0;
  *(undefined8 *)(param_3 + 0x48) = 0;
  *(undefined4 *)(param_3 + 0x58) = uVar3;
  *(undefined1 *)(param_3 + 0x6f) = 1;
  (**(code **)(*param_2 + 0x20))((string *)&local_20,param_2);
  uVar1 = local_18;
                    /* try { // try from 001c58d0 to 001c58eb has its CatchHandler @ 001c5a40 */
  pcVar4 = operator_new__(local_18 + 1);
  std::__cxx11::string::copy((string *)&local_20,pcVar4,uVar1,0);
  pcVar4[uVar1] = '\0';
  *(char **)(param_3 + 0x10) = pcVar4;
  *(ulong *)(param_3 + 0x18) = uVar1;
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  (**(code **)(*param_2 + 0x28))((string *)&local_20,param_2);
  uVar1 = local_18;
                    /* try { // try from 001c5924 to 001c593f has its CatchHandler @ 001c5a6c */
  pcVar4 = operator_new__(local_18 + 1);
  std::__cxx11::string::copy((string *)&local_20,pcVar4,uVar1,0);
  pcVar4[uVar1] = '\0';
  *(char **)(param_3 + 0x28) = pcVar4;
  *(ulong *)(param_3 + 0x30) = uVar1;
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  (**(code **)(*param_2 + 0x30))((string *)&local_20,param_2);
  uVar1 = local_18;
                    /* try { // try from 001c5978 to 001c5993 has its CatchHandler @ 001c5a68 */
  pcVar4 = operator_new__(local_18 + 1);
  std::__cxx11::string::copy((string *)&local_20,pcVar4,uVar1,0);
  pcVar4[uVar1] = '\0';
  *(char **)(param_3 + 0x38) = pcVar4;
  *(ulong *)(param_3 + 0x40) = uVar1;
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  (**(code **)(*param_2 + 0x38))((string *)&local_20,param_2);
                    /* try { // try from 001c59cc to 001c59e7 has its CatchHandler @ 001c5a64 */
  pcVar4 = operator_new__(local_18 + 1);
  std::__cxx11::string::copy((string *)&local_20,pcVar4,local_18,0);
  pcVar4[local_18] = '\0';
  *(char **)(param_3 + 0x48) = pcVar4;
  *(ulong *)(param_3 + 0x50) = local_18;
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  uVar3 = (**(code **)(*param_2 + 0x48))(param_2);
  *(undefined4 *)(param_3 + 0x5c) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x50))(param_2);
  *(undefined4 *)(param_3 + 0x60) = uVar3;
  return;
}

