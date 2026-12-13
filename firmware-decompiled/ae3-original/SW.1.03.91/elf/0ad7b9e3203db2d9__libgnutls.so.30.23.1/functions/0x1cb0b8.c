// 功能：功能未能确认；可见对 gnutls_ocsp_resp_get_responder_raw_id、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001cb0b8
// address: 0x1cb0b8
// body: available
// range: 0x1cb0b8-0x1cb587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cb22c to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001cb0b8(undefined8 param_1)

{
  int iVar1;
  char *__assertion;
  uint __line;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  int local_8c;
  long local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  char *local_50;
  uint local_48;
  undefined8 local_40 [8];
  
  local_88 = 0;
  local_80 = 0;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
  iVar1 = gnutls_ocsp_resp_get_responder_raw_id(param_1,2,&local_70);
  if (iVar1 == -0x38) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","find_signercert",0x7cc);
    }
    iVar1 = gnutls_ocsp_resp_get_responder_raw_id(param_1,1,&local_60);
  }
  if (iVar1 != 0) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","find_signercert",2000);
    return 0;
  }
  iVar1 = gnutls_ocsp_resp_get_certs(param_1,&local_88,&local_80);
  if (iVar1 == 0) {
    for (uVar3 = 0; uVar3 < local_80; uVar3 = uVar3 + 1) {
      lVar4 = uVar3 * 8;
      if (*(long *)(local_88 + lVar4) == 0) {
        __assertion = "certs[i] != NULL";
        __line = 0x7dc;
LAB_001cb22c:
                    /* WARNING: Subroutine does not return */
        __assert_fail(__assertion,"ocsp.c",__line,"find_signercert");
      }
      if ((2 < _gnutls_log_level) &&
         (iVar1 = gnutls_x509_crt_print(*(long *)(local_88 + lVar4),1,local_40), -1 < iVar1)) {
        _gnutls_log(3,"%s: %s\n","checking whether signed against",local_40[0]);
        (*(code *)gnutls_free)(local_40[0]);
      }
      if (local_60 == (void *)0x0) {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"checking issuer DN\n");
        }
        if (local_70 == (void *)0x0) {
          __assertion = "riddn.data != NULL";
          __line = 0x821;
          goto LAB_001cb22c;
        }
        lVar4 = *(long *)(local_88 + lVar4);
        if ((*(uint *)(lVar4 + 0x30) == local_68) &&
           (iVar1 = memcmp(local_70,*(void **)(lVar4 + 0x28),(ulong)*(uint *)(lVar4 + 0x30)),
           iVar1 == 0)) goto LAB_001cb2f4;
        if (2 < _gnutls_log_level) {
          uVar2 = 0x827;
          goto LAB_001cb398;
        }
      }
      else {
        local_78 = 0x40;
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"checking key ID against SPK identifier\n");
        }
        iVar1 = gnutls_x509_crt_get_subject_key_id
                          (*(undefined8 *)(local_88 + lVar4),local_40,&local_78,0);
        if (((-1 < iVar1) && (local_58 == local_78)) &&
           (iVar1 = memcmp(local_60,local_40,(ulong)local_58), iVar1 == 0)) {
LAB_001cb2ec:
          lVar4 = *(long *)(local_88 + lVar4);
          goto LAB_001cb2f4;
        }
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"checking key ID against SPKI hash\n");
        }
        iVar1 = FUN_00182734(**(undefined8 **)(local_88 + lVar4),
                             *(undefined8 **)(local_88 + lVar4) + 0xb,
                             "tbsCertificate.subjectPublicKeyInfo.subjectPublicKey",&local_50);
        if ((iVar1 < 0) || (local_48 < 6)) {
          if (2 < _gnutls_log_level) {
            uVar2 = 0x7f6;
LAB_001cb398:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","find_signercert",uVar2);
          }
        }
        else if (*local_50 == '\x03') {
          iVar1 = asn1_get_length_der(local_50 + 1,local_48 - 1,&local_8c);
          if (iVar1 < 1) {
            if (2 < _gnutls_log_level) {
              uVar2 = 0x806;
              goto LAB_001cb398;
            }
          }
          else {
            local_8c = local_8c + 2;
            if (local_8c < (int)local_48) {
              iVar1 = gnutls_hash_fast(3,local_50 + local_8c,local_48 - local_8c,local_40);
              if (iVar1 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar2 = 0x813;
                  goto LAB_001cb398;
                }
              }
              else {
                if ((local_58 == 0x14) && (iVar1 = memcmp(local_60,local_40,0x14), iVar1 == 0))
                goto LAB_001cb2ec;
                if (2 < _gnutls_log_level) {
                  uVar2 = 0x81d;
                  goto LAB_001cb398;
                }
              }
            }
            else if (2 < _gnutls_log_level) {
              uVar2 = 0x80c;
              goto LAB_001cb398;
            }
          }
        }
        else if (2 < _gnutls_log_level) {
          uVar2 = 0x7ff;
          goto LAB_001cb398;
        }
      }
    }
    if (_gnutls_log_level < 3) goto LAB_001cb1c8;
    uVar2 = 0x82b;
  }
  else {
    if (_gnutls_log_level < 3) goto LAB_001cb1c8;
    uVar2 = 0x7d6;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","find_signercert",uVar2);
LAB_001cb1c8:
  lVar4 = 0;
LAB_001cb2f4:
  (*(code *)gnutls_free)(local_70);
  (*(code *)gnutls_free)(local_60);
  for (uVar3 = 0; uVar3 < local_80; uVar3 = uVar3 + 1) {
    if (*(long *)(local_88 + uVar3 * 8) != lVar4) {
      gnutls_x509_crt_deinit();
    }
  }
  (*(code *)gnutls_free)();
  return lVar4;
}

