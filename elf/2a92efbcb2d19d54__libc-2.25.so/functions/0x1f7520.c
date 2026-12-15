// 功能：功能未能确认；可见对 xdr_u_int、dcgettext 的调用。
// rea decompile_all
// name: xdr_bytes
// address: 0x1f7520
// body: available
// range: 0x1f7520-0x1f764f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f75e0 to 0x1f6da0 FUN_001f6da0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool_t xdr_bytes(XDR *__xdrs,char **__cpp,u_int *__sizep,u_int __maxsize)

{
  uint uVar1;
  xdr_op xVar2;
  bool_t bVar3;
  undefined8 uVar4;
  char *__ptr;
  
  __ptr = *__cpp;
  bVar3 = xdr_u_int(__xdrs,__sizep);
  if (bVar3 == 0) {
    return 0;
  }
  uVar1 = *__sizep;
  xVar2 = __xdrs->x_op;
  if (__maxsize < uVar1) {
joined_r0x001f75a0:
    bVar3 = 0;
    if ((xVar2 == XDR_FREE) && (bVar3 = 1, __ptr != (char *)0x0)) {
      free(__ptr);
      *__cpp = (char *)0x0;
    }
    return bVar3;
  }
  if (xVar2 == XDR_DECODE) {
    if (uVar1 == 0) {
      return 1;
    }
    if (__ptr == (char *)0x0) {
      __ptr = malloc((ulong)uVar1);
      *__cpp = __ptr;
      if (__ptr == (char *)0x0) {
        uVar4 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
        FUN_0015f0b8(0,"%s: %s","xdr_bytes",uVar4);
        return 0;
      }
    }
  }
  else {
    if (xVar2 != XDR_ENCODE) goto joined_r0x001f75a0;
    if (uVar1 == 0) {
      return 1;
    }
  }
  bVar3 = FUN_001f6da0(__xdrs,__ptr,uVar1);
  return bVar3;
}

