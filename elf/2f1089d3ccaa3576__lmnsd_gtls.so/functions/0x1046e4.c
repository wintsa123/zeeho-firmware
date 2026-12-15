// 功能：功能未能确认；可见对 gnutls_init、gnutls_session_set_ptr 的调用。
// rea decompile_all
// name: FUN_001046e4
// address: 0x1046e4
// body: available
// range: 0x1046e4-0x10494f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001046e4(long param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  int iVar1;
  void *__ptr;
  char *pcVar2;
  undefined8 uVar3;
  int local_4;
  
  iVar1 = (*DAT_001172d8)(*(undefined8 *)(param_1 + 0x10));
  if (iVar1 != 0) goto LAB_0010481c;
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  iVar1 = gnutls_init(param_1 + 0x38,2);
  if (iVar1 == -0x40) {
LAB_00104758:
    (*DAT_001173e0)(0,0xfffff7e2,
                    "error reading file - a common cause is that the file  does not exist");
  }
  else {
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      *(undefined4 *)(param_1 + 0x40) = 1;
      gnutls_session_set_ptr(*(undefined8 *)(param_1 + 0x38),param_1);
      iVar1 = FUN_00103ef4(param_1);
      if (iVar1 == 0) {
        gnutls_certificate_set_retrieve_function(DAT_001179c8,FUN_00102bf8);
      }
      else if (iVar1 != -0x836) goto LAB_0010481c;
      iVar1 = gnutls_set_default_priority(*(undefined8 *)(param_1 + 0x38));
      if (iVar1 == -0x40) goto LAB_00104758;
      if (iVar1 == 0) {
        iVar1 = gnutls_credentials_set(*(undefined8 *)(param_1 + 0x38),1,DAT_001179c8);
        if (iVar1 == -0x40) goto LAB_00104758;
        if (iVar1 == 0) {
          iVar1 = (*DAT_00117320)(*(undefined8 *)(param_1 + 0x10),&local_4);
          if (iVar1 != 0) goto LAB_0010481c;
          gnutls_transport_set_ptr(*(undefined8 *)(param_1 + 0x38),(long)local_4);
          pcVar2 = strdup(param_4);
          *(char **)(param_1 + 0x18) = pcVar2;
          if (pcVar2 == (char *)0x0) {
            iVar1 = -6;
            goto LAB_0010481c;
          }
          iVar1 = gnutls_handshake(*(undefined8 *)(param_1 + 0x38));
          if (iVar1 == -0x40) goto LAB_00104758;
          if (iVar1 == 0) {
            dbgprintf("GnuTLS handshake succeeded\n");
            iVar1 = gtlsChkPeerAuth(param_1);
            if (iVar1 == 0) {
              return 0;
            }
            goto LAB_0010481c;
          }
          __ptr = (void *)gtlsStrerror();
          uVar3 = 0x6db;
        }
        else {
          __ptr = (void *)gtlsStrerror();
          uVar3 = 0x6ce;
        }
      }
      else {
        __ptr = (void *)gtlsStrerror();
        uVar3 = 0x6bd;
      }
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar1,"nsd_gtls.c",
                      uVar3,__ptr);
    }
    else {
      __ptr = (void *)gtlsStrerror();
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar1,"nsd_gtls.c",
                      0x6a7,__ptr);
    }
    free(__ptr);
  }
  iVar1 = -0x81e;
LAB_0010481c:
  if (*(int *)(param_1 + 0x40) != 0) {
    gnutls_deinit(*(undefined8 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return iVar1;
}

