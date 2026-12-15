// 功能：功能未能确认；可见对 memcpy、CRYPTO_THREAD_read_lock 的调用。
// rea decompile_all
// name: FUN_001391f8
// address: 0x1391f8
// body: available
// range: 0x1391f8-0x13931f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL_SESSION * FUN_001391f8(int *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  SSL_SESSION *pSVar4;
  long lVar5;
  int local_2b8 [84];
  size_t local_168;
  undefined1 auStack_160 [352];
  
  lVar5 = *(long *)(param_1 + 0x1d2);
  if ((*(uint *)(lVar5 + 0x48) >> 8 & 1) == 0) {
    local_2b8[0] = *param_1;
    if (0x20 < param_3) {
      return (SSL_SESSION *)0x0;
    }
    memcpy(auStack_160,param_2,param_3);
    local_168 = param_3;
    CRYPTO_THREAD_read_lock(*(undefined8 *)(lVar5 + 0x398));
    pSVar4 = (SSL_SESSION *)
             OPENSSL_LH_retrieve(*(undefined8 *)(*(long *)(param_1 + 0x1d2) + 0x28),local_2b8);
    if (pSVar4 != (SSL_SESSION *)0x0) {
      SSL_SESSION_up_ref();
    }
    CRYPTO_THREAD_unlock(*(undefined8 *)(*(long *)(param_1 + 0x1d2) + 0x398));
    if (pSVar4 != (SSL_SESSION *)0x0) {
      return pSVar4;
    }
    piVar1 = (int *)(*(long *)(param_1 + 0x1d2) + 0x88);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  if (*(code **)(*(long *)(param_1 + 0x1d2) + 0x68) == (code *)0x0) {
    return (SSL_SESSION *)0x0;
  }
  local_2b8[0] = 1;
  pSVar4 = (SSL_SESSION *)
           (**(code **)(*(long *)(param_1 + 0x1d2) + 0x68))
                     (param_1,param_2,param_3 & 0xffffffff,local_2b8);
  if (pSVar4 == (SSL_SESSION *)0x0) {
    return (SSL_SESSION *)0x0;
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x1d2) + 0x98);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (local_2b8[0] != 0) {
    SSL_SESSION_up_ref();
  }
  if (((uint)(*(SSL_CTX **)(param_1 + 0x1d2))->session_timeout >> 9 & 1) == 0) {
    SSL_CTX_add_session(*(SSL_CTX **)(param_1 + 0x1d2),pSVar4);
    return pSVar4;
  }
  return pSVar4;
}

