// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace、std::logic_error::logic_error 的调用。
// rea decompile_all
// name: FUN_001b9498
// address: 0x1b9498
// body: available
// range: 0x1b9498-0x1b966b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b9498(logic_error *param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  if (*(code **)(*param_3 + 0x20) == (code *)&LAB_001b9358) {
    local_20 = local_10;
    uStack_18 = 0;
    local_10[0] = 0;
    iVar2 = (int)param_2;
    if (iVar2 == 2) {
      std::__cxx11::string::_M_replace((string *)&local_20,0,0,"Promise already satisfied",0x19);
    }
    else {
      if (iVar2 < 3) {
        if (iVar2 == 1) {
          std::__cxx11::string::_M_replace((string *)&local_20,0,0,"Future already retrieved",0x18);
          goto LAB_001b9550;
        }
      }
      else {
        if (iVar2 == 3) {
          std::__cxx11::string::_M_replace((string *)&local_20,0,0,"No associated state",0x13);
          goto LAB_001b9550;
        }
        if (iVar2 == 4) {
                    /* try { // try from 001b9514 to 001b953f has its CatchHandler @ 001b966c */
          std::__cxx11::string::_M_replace((string *)&local_20,0,0,"Broken promise",0xe);
          goto LAB_001b9550;
        }
      }
                    /* try { // try from 001b9624 to 001b9667 has its CatchHandler @ 001b966c */
      std::__cxx11::string::_M_replace((string *)&local_20,0,0,"Unknown error",0xd);
    }
  }
  else {
    (**(code **)(*param_3 + 0x20))((string *)&local_20,param_3);
  }
LAB_001b9550:
                    /* try { // try from 001b9568 to 001b956b has its CatchHandler @ 001b9690 */
  puVar1 = (undefined8 *)
           std::__cxx11::string::_M_replace((string *)&local_20,0,0,"std::future_error: ",0x13);
  local_40 = &local_30;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_30 = puVar1[2];
    uStack_28 = puVar1[3];
  }
  else {
    local_30 = puVar1[2];
    local_40 = (undefined8 *)*puVar1;
  }
  local_38 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 001b95ac to 001b95af has its CatchHandler @ 001b96b0 */
  std::logic_error::logic_error(param_1,(string *)&local_40);
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  *(undefined8 *)(param_1 + 0x10) = param_2;
  *(long **)(param_1 + 0x18) = param_3;
  *(undefined ***)param_1 = &PTR__future_error_00288768;
  return;
}

