// 功能：功能未能确认；可见对 dbgprintf、gnutls_handshake 的调用。
// rea decompile_all
// name: FUN_0010521c
// address: 0x10521c
// body: available
// range: 0x10521c-0x105327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010521c(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  void *__ptr;
  
  dbgprintf("GnuTLS requested retry of %d operation - executing\n",*(undefined4 *)(param_1 + 0x2c));
  if (*(int *)(param_1 + 0x2c) == 1) {
    iVar1 = gnutls_handshake(*(undefined8 *)(param_1 + 0x38));
    if (iVar1 != 0) {
      if (iVar1 == -0x34 || iVar1 == -0x1c) {
        return 0;
      }
      __ptr = (void *)gtlsStrerror();
      (*DAT_00117790)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar1,"nsdsel_gtls.c"
                      ,0xb2,__ptr);
      free(__ptr);
      uVar2 = 0xfffff7e2;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      goto LAB_00105304;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    uVar2 = gtlsChkPeerAuth(param_1);
  }
  else {
    if (*(int *)(param_1 + 0x2c) != 2) {
      dbgprintf("ERROR: pNsd->rtryCall invalid in nsdsel_gtls.c:%d\n",0xa9);
      goto LAB_00105288;
    }
    dbgprintf("retrying gtls recv, nsd: %p\n",param_1);
    uVar2 = gtlsRecordRecv(param_1);
  }
  if ((int)uVar2 != 0) {
LAB_00105304:
    if ((int)uVar2 + 0x834U < 2) {
      return uVar2;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
    return uVar2;
  }
LAB_00105288:
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return 0;
}

