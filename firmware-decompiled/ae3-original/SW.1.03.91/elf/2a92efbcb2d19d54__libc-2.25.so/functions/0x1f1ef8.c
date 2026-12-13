// 功能：功能未能确认；可见对 gettimeofday、xdrmem_create 的调用。
// rea decompile_all
// name: authunix_create
// address: 0x1f1ef8
// body: available
// range: 0x1f1ef8-0x1f20af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f20ac to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


AUTH * authunix_create(char *__machname,__uid_t __uid,__gid_t __gid,int __len,__gid_t *__aup_gids)

{
  caddr_t pcVar1;
  undefined8 uVar2;
  bool_t bVar3;
  u_int uVar4;
  AUTH *__ptr;
  caddr_t __ptr_00;
  void *__dest;
  undefined8 uVar5;
  timeval local_1f8;
  authunix_parms local_1e8;
  XDR XStack_1c0;
  char acStack_190 [400];
  
  __ptr = malloc(0x48);
  __ptr_00 = malloc(0x1d0);
  if (__ptr != (AUTH *)0x0 && __ptr_00 != (caddr_t)0x0) {
    __ptr->ah_ops = (auth_ops *)&PTR_LAB_00246450;
    __ptr->ah_private = __ptr_00;
    pcVar1 = DAT_0024b7a8;
    uVar5 = _null_auth;
    *(undefined8 *)&__ptr->ah_verf = _null_auth;
    (__ptr->ah_verf).oa_base = pcVar1;
    uVar2 = DAT_0024b7b0;
    *(undefined8 *)&(__ptr->ah_verf).oa_length = DAT_0024b7b0;
    *(undefined8 *)(__ptr_00 + 0x18) = uVar5;
    *(caddr_t *)(__ptr_00 + 0x20) = pcVar1;
    *(undefined8 *)(__ptr_00 + 0x28) = uVar2;
    __ptr_00[0x30] = '\0';
    __ptr_00[0x31] = '\0';
    __ptr_00[0x32] = '\0';
    __ptr_00[0x33] = '\0';
    __ptr_00[0x34] = '\0';
    __ptr_00[0x35] = '\0';
    __ptr_00[0x36] = '\0';
    __ptr_00[0x37] = '\0';
    gettimeofday(&local_1f8,(__timezone_ptr_t)0x0);
    local_1e8.aup_time = local_1f8.tv_sec;
    local_1e8.aup_machname = __machname;
    local_1e8.aup_uid = __uid;
    local_1e8.aup_gid = __gid;
    local_1e8.aup_len = __len;
    local_1e8.aup_gids = __aup_gids;
    xdrmem_create(&XStack_1c0,acStack_190,400,XDR_ENCODE);
    bVar3 = xdr_authunix_parms(&XStack_1c0,&local_1e8);
    if (bVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar4 = (*(XStack_1c0.x_ops)->x_getpostn)(&XStack_1c0);
    __ptr_00[0] = '\x01';
    __ptr_00[1] = '\0';
    __ptr_00[2] = '\0';
    __ptr_00[3] = '\0';
    *(u_int *)(__ptr_00 + 0x10) = uVar4;
    __dest = malloc((ulong)uVar4);
    *(void **)(__ptr_00 + 8) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,acStack_190,(ulong)uVar4);
      pcVar1 = *(caddr_t *)(__ptr_00 + 8);
      *(undefined8 *)&__ptr->ah_cred = *(undefined8 *)__ptr_00;
      (__ptr->ah_cred).oa_base = pcVar1;
      *(undefined8 *)&(__ptr->ah_cred).oa_length = *(undefined8 *)(__ptr_00 + 0x10);
      FUN_001f1c60(__ptr);
      return __ptr;
    }
  }
  uVar5 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
  FUN_0015f0b8(0,"%s: %s","authunix_create",uVar5);
  free(__ptr);
  free(__ptr_00);
  return (AUTH *)0x0;
}

