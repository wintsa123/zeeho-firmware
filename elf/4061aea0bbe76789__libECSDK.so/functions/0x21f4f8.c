// 功能：功能未能确认；可见对 CarbitECSDK::AEvent::AEvent 的调用。
// rea decompile_all
// name: FUN_0021f4f8
// address: 0x21f4f8
// body: available
// range: 0x21f4f8-0x21f577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021f4f8(undefined8 *param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  code *pcVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  plVar2 = operator_new(0xd8);
  iVar1 = *param_3;
  plVar2[1] = 0x100000001;
  *plVar2 = (long)&PTR___Sp_counted_ptr_inplace_004acbf8;
                    /* try { // try from 0021f544 to 0021f547 has its CatchHandler @ 0021f578 */
  CarbitECSDK::AEvent::AEvent((AEvent *)(plVar2 + 2),iVar1,(AEventListner *)0x0,0);
  pcVar4 = *(code **)(*plVar2 + 0x20);
  param_1[1] = plVar2;
  uVar3 = (*pcVar4)(plVar2,&std::_Sp_make_shared_tag::typeinfo);
  *param_1 = uVar3;
  return;
}

