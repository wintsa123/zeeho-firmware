// 功能：功能未能确认；可见对 gnutls_certificate_get_peers、__errno_location 的调用。
// rea decompile_all
// name: FUN_00103b44
// address: 0x103b44
// body: available
// range: 0x103b44-0x103ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103b44(long param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  void *__ptr;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  uint local_20;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  local_1c = 0;
  lVar4 = gnutls_certificate_get_peers(*(undefined8 *)(param_1 + 0x38));
  if (local_1c == 0) {
    piVar5 = __errno_location();
    *piVar5 = 0;
    uVar8 = 0xfffff7db;
    (*DAT_001173e0)(0,0xfffff7db,"peer did not provide a certificate, not permitted to talk to it");
  }
  else {
    iVar3 = gnutls_certificate_verify_peers2(*(undefined8 *)(param_1 + 0x38),&local_20);
    if (iVar3 == -0x40) {
LAB_00103bdc:
      (*DAT_001173e0)(0,0xfffff7e2,
                      "error reading file - a common cause is that the file  does not exist");
    }
    else {
      if (iVar3 == 0) {
        uVar1 = local_20 & 2;
        if ((local_20 >> 1 & 1) != 0) {
          if ((local_20 >> 6 & 1) == 0) {
            if ((local_20 >> 7 & 1) == 0) {
              if ((local_20 >> 8 & 1) == 0) {
                if ((local_20 >> 5 & 1) == 0) {
                  dbgprintf(
                           "GnuTLS returned no specific reason for GNUTLS_CERT_INVALID, certificate status is %d\n"
                           );
                  pcVar7 = "GnuTLS returned no specific reason";
                }
                else {
                  pcVar7 = "certificate revoked";
                }
              }
              else {
                pcVar7 = "insecure algorithm";
              }
            }
            else {
              pcVar7 = "signer is not a CA";
            }
          }
          else {
            pcVar7 = "signer not found";
          }
          (*DAT_001173e0)(0,0xffffffff,"not permitted to talk to peer, certificate invalid: %s",
                          pcVar7);
          FUN_00103790(param_1 + 0x38,&local_18);
          pcVar2 = DAT_001173e0;
          uVar8 = cstrGetSzStrNoNULL(local_18);
          (*pcVar2)(0,0xffffffff,"invalid cert info: %s",uVar8);
          rsCStrDestruct(&local_18);
          return 0xfffff7d6;
        }
        lVar6 = (*DAT_001174d8)(&local_8);
        if (lVar6 == -1) {
          return 0xfffff7d1;
        }
        while( true ) {
          if (local_1c <= uVar1) {
            return 0;
          }
          iVar3 = gnutls_x509_crt_init(&local_10);
          if (iVar3 == -0x40) goto LAB_00103bdc;
          if (iVar3 != 0) break;
          iVar3 = gnutls_x509_crt_import(local_10,lVar4 + (ulong)uVar1 * 0x10,0);
          if (iVar3 == -0x40) goto LAB_00103bdc;
          if (iVar3 != 0) {
            __ptr = (void *)gtlsStrerror();
            uVar8 = 0x426;
            goto LAB_00103d64;
          }
          lVar6 = gnutls_x509_crt_get_activation_time(local_10);
          if (lVar6 == -1) {
            return 0xfffff7dc;
          }
          if (local_8 < lVar6) {
            (*DAT_001173e0)(0,0xfffff7d2,
                            "not permitted to talk to peer: certificate %d not yet active",
                            (ulong)uVar1);
            FUN_00103790(param_1 + 0x38,&local_18);
            pcVar2 = DAT_001173e0;
            uVar8 = cstrGetSzStrNoNULL(local_18);
            (*pcVar2)(0,0xfffff7d2,"invalid cert info: %s",uVar8);
            rsCStrDestruct(&local_18);
            return 0xfffff7d2;
          }
          lVar6 = gnutls_x509_crt_get_expiration_time(local_10);
          if (lVar6 == -1) {
            return 0xfffff7dc;
          }
          if (lVar6 < local_8) {
            (*DAT_001173e0)(0,0xfffff7d4,"not permitted to talk to peer: certificate %d expired",
                            uVar1);
            FUN_00103790(param_1 + 0x38,&local_18);
            pcVar2 = DAT_001173e0;
            uVar8 = cstrGetSzStrNoNULL(local_18);
            (*pcVar2)(0,0xfffff7d4,"invalid cert info: %s",uVar8);
            rsCStrDestruct(&local_18);
            return 0xfffff7d4;
          }
          uVar1 = uVar1 + 1;
          gnutls_x509_crt_deinit(local_10);
        }
        __ptr = (void *)gtlsStrerror();
        uVar8 = 0x425;
LAB_00103d64:
        (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar3,"nsd_gtls.c",
                        uVar8,__ptr);
      }
      else {
        __ptr = (void *)gtlsStrerror();
        (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar3,"nsd_gtls.c",
                        0x403,__ptr);
      }
      free(__ptr);
    }
    uVar8 = 0xfffff7e2;
  }
  return uVar8;
}

