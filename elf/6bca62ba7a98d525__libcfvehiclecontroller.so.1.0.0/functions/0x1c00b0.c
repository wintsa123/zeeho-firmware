// 功能：功能未能确认；可见对 mmi::utils::Condition::Condition 的调用。
// rea decompile_all
// name: FUN_001c00b0
// address: 0x1c00b0
// body: available
// range: 0x1c00b0-0x1c01bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c00b0(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  long local_10;
  long lStack_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  plVar1 = operator_new(0x20);
  plVar1[2] = 0;
  plVar1[3] = 0;
  *plVar1 = (long)&PTR___Sp_counted_ptr_inplace_00249d28;
  plVar1[1] = 0x100000001;
                    /* try { // try from 001c00f0 to 001c00f3 has its CatchHandler @ 001c01bc */
  plVar2 = operator_new(0xc0);
  plVar2[1] = 0x100000001;
  *plVar2 = (long)&PTR___Sp_counted_ptr_inplace_0024aa10;
  plVar2[2] = 0;
  plVar2[3] = 0;
  plVar2[4] = 0;
  plVar2[5] = 0;
  plVar2[6] = 0;
  plVar2[7] = 0;
                    /* try { // try from 001c0134 to 001c0137 has its CatchHandler @ 001c01f4 */
  mmi::utils::Condition::Condition((Condition *)(plVar2 + 8));
  *(undefined1 *)(plVar2 + 0xe) = 0;
  *(undefined1 *)(plVar2 + 0xf) = 0;
  *(undefined4 *)((long)plVar2 + 0x7c) = 0;
                    /* try { // try from 001c0148 to 001c014b has its CatchHandler @ 001c01dc */
  FUN_001bd020(&local_10);
  pcVar5 = *(code **)(*plVar2 + 0x20);
  plVar2[0x10] = local_10;
  plVar2[0x11] = lStack_8;
  plVar1[3] = (long)plVar2;
  plVar2[0x12] = 0;
  plVar2[0x13] = 0;
  plVar2[0x14] = 0;
  plVar2[0x15] = 0;
  plVar2[0x16] = 0;
  plVar2[0x17] = 0;
  lVar3 = (*pcVar5)(plVar2,&std::_Sp_make_shared_tag::typeinfo);
  pcVar5 = *(code **)(*plVar1 + 0x20);
  plVar1[2] = lVar3;
  param_1[1] = plVar1;
  uVar4 = (*pcVar5)(plVar1,&std::_Sp_make_shared_tag::typeinfo);
  *param_1 = uVar4;
  return;
}

