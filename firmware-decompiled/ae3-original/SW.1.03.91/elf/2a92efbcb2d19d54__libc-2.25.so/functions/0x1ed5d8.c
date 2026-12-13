// 功能：功能未能确认；可见对 dcgettext 的调用。
// rea decompile_all
// name: xdrrec_create
// address: 0x1ed5d8
// body: available
// range: 0x1ed5d8-0x1ed71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ed718 to 0x11f1d0 free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xdrrec_create(XDR *__xdrs,u_int __sendsize,u_int __recvsize,caddr_t __tcp_handle,
                  __readit *__readit,__writeit *__writeit)

{
  long lVar1;
  long lVar2;
  int iVar3;
  caddr_t __ptr;
  void *__ptr_00;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  
  __ptr = malloc(0x80);
  if (__sendsize < 100) {
    iVar3 = 0xfa4;
    uVar6 = 4000;
  }
  else {
    uVar6 = __sendsize + 3 & 0xfffffffc;
    iVar3 = uVar6 + 4;
  }
  uVar5 = __recvsize + 3 & 0xfffffffc;
  if (__recvsize < 100) {
    uVar5 = 4000;
  }
  __ptr_00 = malloc((ulong)(iVar3 + uVar5));
  if (__ptr == (caddr_t)0x0 || __ptr_00 == (void *)0x0) {
    uVar4 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_0015f0b8(0,"%s: %s","xdrrec_create",uVar4);
    free(__ptr);
    free(__ptr_00);
    return;
  }
  *(caddr_t *)__ptr = __tcp_handle;
  *(void **)(__ptr + 8) = __ptr_00;
  *(__writeit **)(__ptr + 0x10) = __writeit;
  *(void **)(__ptr + 0x18) = __ptr_00;
  *(void **)(__ptr + 0x30) = __ptr_00;
  *(__readit **)(__ptr + 0x40) = __readit;
  *(ulong *)(__ptr + 0x48) = (ulong)uVar5;
  lVar1 = (long)__ptr_00 + (ulong)uVar6;
  __xdrs->x_ops = (xdr_ops *)&PTR_LAB_00246348;
  __xdrs->x_private = __ptr;
  lVar2 = lVar1 + (ulong)uVar5;
  *(long *)(__ptr + 0x20) = (long)__ptr_00 + 4;
  *(long *)(__ptr + 0x28) = lVar1;
  __ptr[0x38] = '\0';
  __ptr[0x39] = '\0';
  __ptr[0x3a] = '\0';
  __ptr[0x3b] = '\0';
  *(long *)(__ptr + 0x50) = lVar1;
  *(long *)(__ptr + 0x58) = lVar2;
  *(long *)(__ptr + 0x60) = lVar2;
  __ptr[0x68] = '\0';
  __ptr[0x69] = '\0';
  __ptr[0x6a] = '\0';
  __ptr[0x6b] = '\0';
  __ptr[0x6c] = '\0';
  __ptr[0x6d] = '\0';
  __ptr[0x6e] = '\0';
  __ptr[0x6f] = '\0';
  __ptr[0x70] = '\x01';
  __ptr[0x71] = '\0';
  __ptr[0x72] = '\0';
  __ptr[0x73] = '\0';
  *(uint *)(__ptr + 0x74) = uVar6;
  *(uint *)(__ptr + 0x78) = uVar5;
  return;
}

