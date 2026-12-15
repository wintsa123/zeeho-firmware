// 功能：功能未能确认；可见对 xdr_sizeof、calloc 的调用。
// rea decompile_all
// name: nis_clone_object
// address: 0x10eaa8
// body: available
// range: 0x10eaa8-0x10ec0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


nis_object * nis_clone_object(nis_object *__src,nis_object *__dest)

{
  u_int __size;
  int iVar1;
  u_long uVar2;
  caddr_t __addr;
  nis_object *pnVar3;
  nis_object *__ptr;
  XDR XStack_30;
  
  if (__src == (nis_object *)0x0) {
    return (nis_object *)0x0;
  }
  uVar2 = xdr_sizeof(FUN_0010ace0,__src);
  __addr = calloc(1,uVar2 & 0xffffffff);
  if (__addr == (caddr_t)0x0) {
    return (nis_object *)0x0;
  }
  __size = (u_int)uVar2;
  if (__dest == (nis_object *)0x0) {
    pnVar3 = calloc(1,0x70);
    if (pnVar3 == (nis_object *)0x0) goto LAB_0010eb40;
    xdrmem_create(&XStack_30,__addr,__size,XDR_ENCODE);
    iVar1 = FUN_0010ace0(&XStack_30,__src);
    __ptr = pnVar3;
    if (iVar1 != 0) goto LAB_0010eba0;
LAB_0010ebdc:
    pnVar3 = (nis_object *)0x0;
    free(__ptr);
  }
  else {
    xdrmem_create(&XStack_30,__addr,__size,XDR_ENCODE);
    iVar1 = FUN_0010ace0(&XStack_30,__src);
    pnVar3 = __dest;
    if (iVar1 != 0) {
LAB_0010eba0:
      if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
        (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
      }
      xdrmem_create(&XStack_30,__addr,__size,XDR_DECODE);
      iVar1 = FUN_0010ace0(&XStack_30,pnVar3);
      if (iVar1 != 0) goto LAB_0010eb2c;
      __ptr = pnVar3;
      if (__dest == (nis_object *)0x0) goto LAB_0010ebdc;
    }
    pnVar3 = (nis_object *)0x0;
  }
LAB_0010eb2c:
  if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
  }
LAB_0010eb40:
  free(__addr);
  return pnVar3;
}

