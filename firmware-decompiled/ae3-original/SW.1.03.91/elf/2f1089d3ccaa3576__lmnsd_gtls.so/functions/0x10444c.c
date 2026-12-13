// 功能：功能未能确认；可见对 gnutls_record_recv、dbgprintf 的调用。
// rea decompile_all
// name: gtlsRecordRecv
// address: 0x10444c
// body: available
// range: 0x10444c-0x10454f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gtlsRecordRecv(long param_1)

{
  int iVar1;
  ulong uVar2;
  void *__ptr;
  ulong uVar3;
  
  uVar2 = gnutls_record_recv(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x68),0x2000)
  ;
  iVar1 = (int)uVar2;
  if ((long)uVar2 < 0) {
    uVar3 = uVar2 & 0xffffffff;
    if (uVar2 == 0xffffffffffffffcc || uVar2 == 0xffffffffffffffe4) {
      *(undefined4 *)(param_1 + 0x2c) = 2;
      uVar3 = 0xfffff7cc;
      dbgprintf(
               "GnuTLS receive requires a retry (this most probably is OK and no error condition)\n"
               );
    }
    else {
      if (iVar1 == -0x40) {
        (*DAT_001173e0)(0,0xfffff7e2,
                        "error reading file - a common cause is that the file  does not exist");
      }
      else {
        if (iVar1 == 0) goto LAB_00104480;
        __ptr = (void *)gtlsStrerror();
        (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",uVar2 & 0xffffffff,
                        "nsd_gtls.c",0x218,__ptr);
        free(__ptr);
      }
      uVar3 = 0xfffff7e2;
    }
  }
  else {
    uVar3 = 0;
    *(int *)(param_1 + 0x70) = iVar1;
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
LAB_00104480:
  dbgprintf("gtlsRecordRecv return. nsd %p, iRet %d, lenRcvd %d, lenRcvBuf %d, ptrRcvBuf %d\n",
            param_1,uVar3,uVar2 & 0xffffffff,*(undefined4 *)(param_1 + 0x70),
            *(undefined4 *)(param_1 + 0x74));
  return uVar3;
}

