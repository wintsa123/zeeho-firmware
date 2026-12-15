// 功能：功能未能确认；可见对 __cxx11::string::_M_replace、strlen 的调用。
// rea decompile_all
// name: std::ios_base::failure[abi:cxx11]::failure
// address: 0x3af360
// body: available
// range: 0x3af360-0x3af53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ios_base::failure[abi:cxx11]::failure(char const*, std::error_code const&) */

void __thiscall
std::ios_base::failure[abi:cxx11]::failure
          (failure_abi_cxx11_ *this,char *param_1,error_code *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  size_t sVar3;
  long *plVar4;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined1 local_50 [16];
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar4 = *(long **)(param_2 + 8);
  iVar1 = *(int *)param_2;
  if (*(code **)(*plVar4 + 0x20) == (code *)&LAB_003aec30) {
    local_60 = local_50;
    uStack_58 = 0;
    local_50[0] = 0;
    if (iVar1 == 1) {
                    /* try { // try from 003af50c to 003af50f has its CatchHandler @ 003af540 */
      __cxx11::string::_M_replace((string *)&local_60,0,0,"iostream error",0xe);
    }
    else {
                    /* try { // try from 003af3cc to 003af3cf has its CatchHandler @ 003af540 */
      __cxx11::string::_M_replace((string *)&local_60,0,0,"Unknown error",0xd);
    }
  }
  else {
    (**(code **)(*plVar4 + 0x20))((string *)&local_60,plVar4,iVar1);
  }
                    /* try { // try from 003af3e8 to 003af3eb has its CatchHandler @ 003af564 */
  puVar2 = (undefined8 *)__cxx11::string::_M_replace((string *)&local_60,0,0,": ",2);
  local_40 = &local_30;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    local_30 = puVar2[2];
    uStack_28 = puVar2[3];
  }
  else {
    local_30 = puVar2[2];
    local_40 = (undefined8 *)*puVar2;
  }
  local_38 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  sVar3 = strlen(param_1);
                    /* try { // try from 003af444 to 003af447 has its CatchHandler @ 003af584 */
  puVar2 = (undefined8 *)__cxx11::string::_M_replace((string *)&local_40,0,0,param_1,sVar3);
  local_20 = &local_10;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    local_10 = puVar2[2];
    uStack_8 = puVar2[3];
  }
  else {
    local_10 = puVar2[2];
    local_20 = (undefined8 *)*puVar2;
  }
  local_18 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
                    /* try { // try from 003af488 to 003af48b has its CatchHandler @ 003af5a0 */
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_20);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  *(int *)(this + 0x10) = iVar1;
  *(long **)(this + 0x18) = plVar4;
  *(undefined ***)this = &PTR__failure_004b38a8;
  return;
}

