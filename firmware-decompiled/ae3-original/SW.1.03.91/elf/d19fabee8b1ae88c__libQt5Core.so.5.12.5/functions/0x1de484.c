// 功能：功能未能确认；可见对 free_helper、_Unwind_Resume 的调用。
// rea decompile_all
// name: QHashData::detach_helper
// address: 0x1de484
// body: available
// range: 0x1de484-0x1de60f inclusive
// range: 0x1de664-0x1de683 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de60c to 0x18ec20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QHashData::detach_helper(void (*)(QHashData::Node*, void*), void (*)(QHashData::Node*), int, int)
    */

QHashData * __thiscall
QHashData::detach_helper
          (QHashData *this,_func_void_Node_ptr_void_ptr *param_1,_func_void_Node_ptr *param_2,
          int param_3,int param_4)

{
  int iVar1;
  QHashData *this_00;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  Node *pNVar8;
  
  if (this == (QHashData *)shared_null) {
    FUN_001de174();
  }
  this_00 = operator_new(0x30);
  *(undefined8 *)this_00 = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined4 *)(this_00 + 0x10) = 1;
  *(undefined4 *)(this_00 + 0x14) = *(undefined4 *)(this + 0x14);
  *(int *)(this_00 + 0x18) = param_3;
  *(undefined2 *)(this_00 + 0x1c) = *(undefined2 *)(this + 0x1c);
  *(undefined2 *)(this_00 + 0x1e) = *(undefined2 *)(this + 0x1e);
  iVar1 = *(int *)(this + 0x20);
  *(int *)(this_00 + 0x20) = iVar1;
  if (this == (QHashData *)shared_null) {
    uVar5 = DAT_005028d8;
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x24);
  }
  *(undefined4 *)(this_00 + 0x24) = uVar5;
  this_00[0x28] = (QHashData)((byte)this_00[0x28] & 0xfc | (8 < param_4) << 1 | 1U);
  *(uint *)(this_00 + 0x28) = *(uint *)(this_00 + 0x28) & 3;
  if (iVar1 != 0) {
    if (0xfffffffffffffff < (ulong)(long)iVar1) {
                    /* try { // try from 001de5b4 to 001de5b7 has its CatchHandler @ 001de5b8 */
      __cxa_throw_bad_array_new_length();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 001de560 with catch @ 001de5b8
                       catch(type#1 @ 00000000) { ... } // from try @ 001de5b4 with catch @ 001de5b8
                        */
      __cxa_begin_catch();
      *(undefined4 *)(this_00 + 0x20) = 0;
                    /* try { // try from 001de5c8 to 001de5cb has its CatchHandler @ 001de600 */
      free_helper(this_00,param_2);
                    /* try { // try from 001de5fc to 001de5ff has its CatchHandler @ 001de600 */
      uVar4 = __cxa_rethrow();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 001de5c8 with catch @ 001de600
                       catch(type#1 @ 00000000) { ... } // from try @ 001de5fc with catch @ 001de600
                        */
      __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar4);
    }
                    /* try { // try from 001de560 to 001de563 has its CatchHandler @ 001de5b8 */
    pvVar2 = operator_new__((long)iVar1 << 3);
    *(void **)(this_00 + 8) = pvVar2;
    for (lVar7 = 0; (int)lVar7 < *(int *)(this + 0x20); lVar7 = lVar7 + 1) {
      puVar6 = (undefined8 *)(*(long *)(this_00 + 8) + lVar7 * 8);
      for (pNVar8 = *(Node **)(*(long *)(this + 8) + lVar7 * 8); pNVar8 != (Node *)this;
          pNVar8 = *(Node **)pNVar8) {
                    /* try { // try from 001de5ac to 001de5af has its CatchHandler @ 001de650 */
        puVar3 = (undefined8 *)allocateNode(this,param_4);
                    /* try { // try from 001de5dc to 001de5df has its CatchHandler @ 001de610 */
        (*param_1)(pNVar8,puVar3);
        *puVar6 = puVar3;
        puVar6 = puVar3;
      }
      *puVar6 = this_00;
    }
  }
  return this_00;
}

