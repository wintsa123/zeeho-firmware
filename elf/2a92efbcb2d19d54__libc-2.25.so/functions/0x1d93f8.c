// 功能：功能未能确认；可见对 _obstack_newchunk、__assert_fail 的调用。
// rea decompile_all
// name: __obstack_vprintf_chk
// address: 0x1d93f8
// body: available
// range: 0x1d93f8-0x1d95b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d9570 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d9590 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d95b0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __obstack_vprintf_chk(long param_1,int param_2,char *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  FILE FStack_e8;
  undefined *local_10;
  long local_8;
  
  FStack_e8._lock = (_IO_lock_t *)0x0;
  FUN_0016dfe0(&FStack_e8,0x8000,0xffffffff,0,0);
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  local_10 = &DAT_00244590;
  lVar3 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
  iVar1 = (int)lVar3;
  iVar2 = ((int)*(long *)(param_1 + 0x18) - (int)uVar4) + iVar1;
  if (iVar2 == 0) {
    iVar2 = iVar1;
    if (lVar3 < 0x40) {
      _obstack_newchunk(param_1,0x40);
      iVar2 = (int)*(undefined8 *)(param_1 + 0x20) - (int)*(undefined8 *)(param_1 + 0x18);
    }
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("size != 0","obprintf_chk.c",0x49,"__obstack_vprintf_chk");
    }
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    iVar1 = iVar2;
  }
  FUN_0016f300(&FStack_e8,uVar4,(long)iVar2);
  if ((long)iVar2 != (long)FStack_e8._IO_write_end - (long)FStack_e8._IO_write_base) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("size == (new_f.ofile.file.file._IO_write_end - new_f.ofile.file.file._IO_write_base)"
                  ,"obprintf_chk.c",0x51,"__obstack_vprintf_chk");
  }
  if (FStack_e8._IO_write_ptr !=
      FStack_e8._IO_write_base +
      (uint)((int)*(long *)(param_1 + 0x18) - (int)*(undefined8 *)(param_1 + 0x10))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("new_f.ofile.file.file._IO_write_ptr == (new_f.ofile.file.file._IO_write_base + obstack_object_size (obstack))"
                  ,"obprintf_chk.c",0x54,"__obstack_vprintf_chk");
  }
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + (long)iVar1;
  if (0 < param_2) {
    FStack_e8._flags2 = FStack_e8._flags2 | 4;
  }
  local_110 = *param_4;
  uStack_108 = param_4[1];
  local_100 = param_4[2];
  uStack_f8 = param_4[3];
  local_8 = param_1;
  iVar2 = vfprintf(&FStack_e8,param_3,&local_110);
  *(char **)(param_1 + 0x18) =
       FStack_e8._IO_write_ptr + (*(long *)(param_1 + 0x18) - (long)FStack_e8._IO_write_end);
  return iVar2;
}

