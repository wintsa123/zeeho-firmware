// 功能：功能未能确认；可见对 _obstack_newchunk、__assert_fail 的调用。
// rea decompile_all
// name: obstack_vprintf
// address: 0x168e60
// body: available
// range: 0x168e60-0x168ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x168fb8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x168fd8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x168ff8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int obstack_vprintf(obstack *__obstack,char *__format,__gnuc_va_list __args)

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
  obstack *local_8;
  
  FStack_e8._lock = (_IO_lock_t *)0x0;
  FUN_0016dfe0(&FStack_e8,0x8000,0xffffffff,0,0);
  uVar4 = *(undefined8 *)(__obstack + 0x10);
  local_10 = &DAT_00244590;
  lVar3 = *(long *)(__obstack + 0x20) - *(long *)(__obstack + 0x18);
  iVar1 = (int)lVar3;
  iVar2 = ((int)*(long *)(__obstack + 0x18) - (int)uVar4) + iVar1;
  if (iVar2 == 0) {
    iVar2 = iVar1;
    if (lVar3 < 0x40) {
      _obstack_newchunk(__obstack,0x40);
      iVar2 = (int)*(undefined8 *)(__obstack + 0x20) - (int)*(undefined8 *)(__obstack + 0x18);
    }
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("size != 0","obprintf.c",0x97,"_IO_obstack_vprintf");
    }
    uVar4 = *(undefined8 *)(__obstack + 0x10);
    iVar1 = iVar2;
  }
  FUN_0016f300(&FStack_e8,uVar4,(long)iVar2);
  if ((long)iVar2 != (long)FStack_e8._IO_write_end - (long)FStack_e8._IO_write_base) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("size == (new_f.ofile.file.file._IO_write_end - new_f.ofile.file.file._IO_write_base)"
                  ,"obprintf.c",0x9f,"_IO_obstack_vprintf");
  }
  if (FStack_e8._IO_write_ptr !=
      FStack_e8._IO_write_base +
      (uint)((int)*(long *)(__obstack + 0x18) - (int)*(undefined8 *)(__obstack + 0x10))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("new_f.ofile.file.file._IO_write_ptr == (new_f.ofile.file.file._IO_write_base + obstack_object_size (obstack))"
                  ,"obprintf.c",0xa2,"_IO_obstack_vprintf");
  }
  local_110 = *(undefined8 *)__args;
  uStack_108 = *(undefined8 *)((long)__args + 8);
  *(long *)(__obstack + 0x18) = *(long *)(__obstack + 0x18) + (long)iVar1;
  local_100 = *(undefined8 *)((long)__args + 0x10);
  uStack_f8 = *(undefined8 *)((long)__args + 0x18);
  local_8 = __obstack;
  iVar2 = vfprintf(&FStack_e8,__format,&local_110);
  *(char **)(__obstack + 0x18) =
       FStack_e8._IO_write_ptr + (*(long *)(__obstack + 0x18) - (long)FStack_e8._IO_write_end);
  return iVar2;
}

