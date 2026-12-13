// 功能：功能未能确认；可见对 nsd_gtlsConstruct、gnutls_init 的调用。
// rea decompile_all
// name: FUN_00104950
// address: 0x104950
// body: available
// range: 0x104950-0x104bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00104950(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  long local_10;
  undefined8 local_8;
  
  local_10 = 0;
  iVar2 = nsd_gtlsConstruct(&local_10);
  if ((iVar2 != 0) || (iVar2 = (*DAT_001172b8)(local_10 + 0x10), iVar2 != 0)) goto LAB_00104a40;
  iVar2 = (*DAT_001172e8)(*(undefined8 *)(param_1 + 0x10),local_10 + 0x10);
  lVar1 = local_10;
  if (iVar2 != 0) goto LAB_00104a40;
  if (*(int *)(param_1 + 0x20) == 0) {
    *param_2 = local_10;
    return 0;
  }
  gnutls_init(&local_8,1);
  *(undefined4 *)(lVar1 + 0x30) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 1;
  iVar2 = gnutls_set_default_priority(local_8);
  if (iVar2 == -0x40) {
LAB_00104a24:
    (*DAT_001173e0)(0,0xfffff7e2,
                    "error reading file - a common cause is that the file  does not exist");
  }
  else {
    if (iVar2 == 0) {
      iVar2 = gnutls_credentials_set(local_8,1,DAT_001179c8);
      if (iVar2 == -0x40) goto LAB_00104a24;
      if (iVar2 == 0) {
        gnutls_certificate_server_set_request(local_8,1);
        *(undefined8 *)(lVar1 + 0x38) = local_8;
        gnutls_session_set_ptr(local_8,lVar1);
        iVar2 = FUN_00103ef4(lVar1);
        if (iVar2 == 0) {
          gnutls_certificate_set_retrieve_function(DAT_001179c8,FUN_00102bf8);
          gnutls_transport_set_ptr
                    (*(undefined8 *)(local_10 + 0x38),
                     (long)*(int *)(*(long *)(local_10 + 0x10) + 0xa0));
          *(undefined4 *)(local_10 + 0x28) = *(undefined4 *)(param_1 + 0x28);
          *(undefined8 *)(local_10 + 0x48) = *(undefined8 *)(param_1 + 0x48);
          iVar2 = gnutls_handshake(*(undefined8 *)(local_10 + 0x38));
          if (iVar2 == -0x34 || iVar2 == -0x1c) {
            *(undefined4 *)(local_10 + 0x2c) = 1;
            dbgprintf(
                     "GnuTLS handshake does not complete immediately - setting to retry (this is OK and normal)\n"
                     );
LAB_00104b88:
            *(undefined4 *)(local_10 + 0x20) = 1;
            *param_2 = local_10;
            return 0;
          }
          if (iVar2 == 0) {
            iVar2 = gtlsChkPeerAuth(local_10);
            if (iVar2 == 0) goto LAB_00104b88;
          }
          else {
            pvVar3 = (void *)gtlsStrerror();
            (*DAT_001173e0)(0,0xfffff7dd,"gnutls returned error on handshake: %s\n",pvVar3);
            iVar2 = -0x823;
            free(pvVar3);
          }
        }
        goto LAB_00104a40;
      }
      pvVar3 = (void *)gtlsStrerror();
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar2,"nsd_gtls.c",
                      0x28a,pvVar3);
    }
    else {
      pvVar3 = (void *)gtlsStrerror();
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar2,"nsd_gtls.c",
                      0x289,pvVar3);
    }
    free(pvVar3);
  }
  iVar2 = -0x81e;
LAB_00104a40:
  if (local_10 != 0) {
    nsd_gtlsDestruct(&local_10);
  }
  return iVar2;
}

