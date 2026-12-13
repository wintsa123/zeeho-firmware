// 功能：功能未能确认；可见对 xdr_u_int、calloc 的调用。
// rea decompile_all
// name: xdr_array
// address: 0x1f6b90
// body: available
// range: 0x1f6b90-0x1f6d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool_t xdr_array(XDR *_xdrs,caddr_t *__addrp,u_int *__sizep,u_int __maxsize,u_int __elsize,
                xdrproc_t __elproc)

{
  uint uVar1;
  bool_t bVar2;
  undefined8 uVar3;
  caddr_t pcVar4;
  uint uVar5;
  ulong __size;
  
  pcVar4 = *__addrp;
  __size = (ulong)__elsize;
  bVar2 = xdr_u_int(_xdrs,__sizep);
  if (bVar2 == 0) {
    return 0;
  }
  uVar1 = *__sizep;
  if ((__maxsize < uVar1) || (uVar1 * __size >> 0x20 != 0)) {
    if (_xdrs->x_op != XDR_FREE) {
      return 0;
    }
    if (pcVar4 == (caddr_t)0x0) {
      return 1;
    }
    bVar2 = 1;
    if (uVar1 == 0) goto LAB_001f6c7c;
LAB_001f6c00:
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      bVar2 = (*__elproc)(_xdrs,pcVar4,0xffffffff);
      pcVar4 = pcVar4 + __size;
    } while ((bVar2 != 0 && uVar5 <= uVar1) && (bVar2 == 0 || uVar1 != uVar5));
  }
  else {
    if (pcVar4 == (caddr_t)0x0) {
      if (_xdrs->x_op == XDR_DECODE) {
        if (uVar1 == 0) {
          return 1;
        }
        pcVar4 = calloc((ulong)uVar1,__size);
        *__addrp = pcVar4;
        if (pcVar4 == (caddr_t)0x0) {
          uVar3 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
          FUN_0015f0b8(0,"%s: %s","xdr_array",uVar3);
          return 0;
        }
        goto LAB_001f6c00;
      }
      if (_xdrs->x_op == XDR_FREE) {
        return 1;
      }
    }
    bVar2 = 1;
    if (uVar1 != 0) goto LAB_001f6c00;
  }
  if (_xdrs->x_op != XDR_FREE) {
    return bVar2;
  }
LAB_001f6c7c:
  free(*__addrp);
  *__addrp = (caddr_t)0x0;
  return bVar2;
}

