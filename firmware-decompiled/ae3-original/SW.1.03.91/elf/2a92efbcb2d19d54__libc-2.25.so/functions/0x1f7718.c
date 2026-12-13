// 功能：功能未能确认；可见对 strlen、xdr_u_int 的调用。
// rea decompile_all
// name: xdr_string
// address: 0x1f7718
// body: available
// range: 0x1f7718-0x1f7873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool_t xdr_string(XDR *__xdrs,char **__cpp,u_int __maxsize)

{
  xdr_op xVar1;
  u_int uVar2;
  bool_t bVar3;
  size_t sVar4;
  undefined8 uVar5;
  char *__s;
  u_int local_4;
  
  local_4 = 0;
  __s = *__cpp;
  if (__xdrs->x_op == XDR_ENCODE) {
    if (__s == (char *)0x0) {
      return 0;
    }
  }
  else {
    if (__xdrs->x_op != XDR_FREE) goto LAB_001f775c;
    if (__s == (char *)0x0) {
      return 1;
    }
  }
  sVar4 = strlen(__s);
  local_4 = (u_int)sVar4;
LAB_001f775c:
  bVar3 = xdr_u_int(__xdrs,&local_4);
  uVar2 = local_4;
  if (((bVar3 == 0) || (__maxsize < local_4)) || (local_4 + 1 == 0)) {
    return 0;
  }
  xVar1 = __xdrs->x_op;
  if (xVar1 == XDR_DECODE) {
    if (__s == (char *)0x0) {
      __s = malloc((ulong)(local_4 + 1));
      *__cpp = __s;
      if (__s == (char *)0x0) {
        uVar5 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
        FUN_0015f0b8(0,"%s: %s","xdr_string",uVar5);
        return 0;
      }
    }
    __s[uVar2] = '\0';
  }
  else if (xVar1 != XDR_ENCODE) {
    if (xVar1 == XDR_FREE) {
      free(__s);
      *__cpp = (char *)0x0;
      return 1;
    }
    return 0;
  }
  if (local_4 == 0) {
    return 1;
  }
  bVar3 = FUN_001f6da0(__xdrs,__s,local_4);
  return bVar3;
}

