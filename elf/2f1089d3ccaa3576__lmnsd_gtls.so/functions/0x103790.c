// 功能：功能未能确认；可见对 gnutls_certificate_type_get、gnutls_certificate_get_peers 的调用。
// rea decompile_all
// name: FUN_00103790
// address: 0x103790
// body: available
// range: 0x103790-0x103b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103790(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  void *__ptr;
  size_t sVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  undefined1 auStack_430 [4];
  int local_42c;
  size_t local_428;
  time_t local_420;
  time_t local_418;
  undefined8 local_410;
  undefined8 local_408;
  char acStack_400 [1024];
  
  local_42c = 0;
  local_408 = (long *)0x0;
  iVar2 = gnutls_certificate_type_get(*param_1);
  if (iVar2 != 1) {
    return -0x824;
  }
  uVar3 = gnutls_certificate_get_peers(*param_1,&local_42c);
  iVar2 = rsCStrConstructFromszStrf(&local_408,"peer provided %d certificate(s). ",local_42c);
  pcVar5 = acStack_400;
  if (iVar2 == 0) {
    if (local_42c == 0) {
LAB_00103ad8:
      if (local_408[2] != 0) {
        *(undefined1 *)(*local_408 + local_408[2]) = 0;
      }
      iVar2 = 0;
      *param_2 = local_408;
      goto LAB_00103af8;
    }
    iVar2 = gnutls_x509_crt_init(&local_410);
    if (iVar2 == -0x40) {
LAB_0010381c:
      (*DAT_001173e0)(0,0xfffff7e2,
                      "error reading file - a common cause is that the file  does not exist");
    }
    else {
      if (iVar2 == 0) {
        iVar2 = gnutls_x509_crt_import(local_410,uVar3,0);
        if (iVar2 == -0x40) goto LAB_0010381c;
        if (iVar2 == 0) {
          local_420 = gnutls_x509_crt_get_expiration_time(local_410);
          local_418 = gnutls_x509_crt_get_activation_time(local_410);
          ctime_r(&local_418,acStack_400);
          sVar4 = strlen(acStack_400);
          acStack_400[sVar4 - 1] = '\0';
          iVar2 = rsCStrAppendStrf(local_408,"Certificate 1 info: certificate valid from %s ",
                                   acStack_400);
          if (iVar2 == 0) {
            ctime_r(&local_420,acStack_400);
            sVar4 = strlen(acStack_400);
            acStack_400[sVar4 - 1] = '\0';
            iVar2 = rsCStrAppendStrf(local_408,"to %s; ",acStack_400);
            if (iVar2 == 0) {
              gnutls_x509_crt_get_pk_algorithm(local_410,auStack_430);
              plVar1 = local_408;
              uVar3 = gnutls_pk_algorithm_get_name();
              iVar2 = rsCStrAppendStrf(plVar1,"Certificate public key: %s; ",uVar3);
              if (iVar2 == 0) {
                sVar6 = 0x400;
                local_428 = 0x400;
                iVar2 = gnutls_x509_crt_get_dn(local_410,acStack_400,&local_428);
                sVar4 = local_428;
                if (iVar2 == -0x33) {
                  pcVar5 = malloc(local_428);
                  gnutls_x509_crt_get_dn(local_410,pcVar5,&local_428);
                  sVar6 = sVar4;
                }
                iVar2 = rsCStrAppendStrf(local_408,"DN: %s; ",pcVar5);
                if (iVar2 == 0) {
                  local_428 = sVar6;
                  iVar2 = gnutls_x509_crt_get_issuer_dn(local_410,pcVar5,&local_428);
                  sVar4 = local_428;
                  if (iVar2 == -0x33) {
                    if (pcVar5 == acStack_400) {
                      pcVar5 = (char *)0x0;
                    }
                    pcVar5 = realloc(pcVar5,local_428);
                    gnutls_x509_crt_get_issuer_dn(local_410,pcVar5,&local_428);
                    sVar6 = sVar4;
                  }
                  iVar2 = rsCStrAppendStrf(local_408,"Issuer DN: %s; ",pcVar5);
                  if (iVar2 == 0) {
                    iVar7 = 0;
                    while( true ) {
                      while( true ) {
                        local_428 = sVar6;
                        iVar2 = gnutls_x509_crt_get_subject_alt_name
                                          (local_410,iVar7,pcVar5,&local_428,0);
                        sVar4 = local_428;
                        if (iVar2 != -0x33) break;
                        if (pcVar5 == acStack_400) {
                          pcVar5 = (char *)0x0;
                        }
                        pcVar5 = realloc(pcVar5,local_428);
                        sVar6 = sVar4;
                      }
                      if (iVar2 < 0) {
                        gnutls_x509_crt_deinit(local_410);
                        goto LAB_00103ad8;
                      }
                      if ((iVar2 == 1) &&
                         (iVar2 = rsCStrAppendStrf(local_408,"SAN:DNSname: %s; ",pcVar5), iVar2 != 0
                         )) break;
                      iVar7 = iVar7 + 1;
                    }
                  }
                }
              }
            }
          }
          goto LAB_00103abc;
        }
        __ptr = (void *)gtlsStrerror();
        uVar3 = 0x12d;
      }
      else {
        __ptr = (void *)gtlsStrerror();
        uVar3 = 300;
      }
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar2,"nsd_gtls.c",
                      uVar3,__ptr);
      free(__ptr);
    }
    iVar2 = -0x81e;
  }
LAB_00103abc:
  if (local_408 != (long *)0x0) {
    rsCStrDestruct(&local_408);
  }
LAB_00103af8:
  if (pcVar5 != acStack_400) {
    free(pcVar5);
  }
  return iVar2;
}

