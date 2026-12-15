// 功能：功能未能确认；可见对 xdr_sizeof、calloc 的调用。
// rea decompile_all
// name: nis_clone_directory
// address: 0x10e928
// body: available
// range: 0x10e928-0x10eaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


directory_obj * nis_clone_directory(directory_obj *__src,directory_obj *__dest)

{
  int iVar1;
  u_long uVar2;
  caddr_t __addr;
  directory_obj *__ptr;
  XDR XStack_30;
  
  if (__src != (directory_obj *)0x0) {
    uVar2 = xdr_sizeof(FUN_0010ac40,__src);
    __addr = calloc(1,uVar2 & 0xffffffff);
    if (__addr != (caddr_t)0x0) {
      xdrmem_create(&XStack_30,__addr,(u_int)uVar2,XDR_ENCODE);
      iVar1 = FUN_0010ac40(&XStack_30,__src);
      if (iVar1 == 0) {
        if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
          (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
        }
LAB_0010ea58:
        free(__addr);
        return (directory_obj *)0x0;
      }
      if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
        (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
      }
      __ptr = __dest;
      if ((__dest != (directory_obj *)0x0) ||
         (__ptr = calloc(1,0x38), __ptr != (directory_obj *)0x0)) {
        xdrmem_create(&XStack_30,__addr,(u_int)uVar2,XDR_DECODE);
        iVar1 = FUN_0010ac40(&XStack_30,__ptr);
        if (iVar1 == 0) {
          if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
            (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
          }
          if (__ptr != __dest) {
            free(__ptr);
          }
          goto LAB_0010ea58;
        }
        if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
          (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
        }
      }
      free(__addr);
      return __ptr;
    }
  }
  return (directory_obj *)0x0;
}

