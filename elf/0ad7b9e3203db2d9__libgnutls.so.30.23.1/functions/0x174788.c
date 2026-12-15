// 功能：功能未能确认；可见对 gnutls_ocsp_resp_init、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_certificate_set_ocsp_status_request_mem
// address: 0x174788
// body: available
// range: 0x174788-0x174d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001749f8) */

int gnutls_certificate_set_ocsp_status_request_mem
              (long param_1,undefined8 *param_2,ulong param_3,int param_4)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  void *__haystack;
  ulong uVar11;
  long lVar12;
  undefined8 local_20;
  undefined4 local_18;
  void *local_10;
  uint local_8;
  
  param_3 = param_3 & 0xffffffff;
  local_20 = 0;
  local_18 = 0;
  iVar4 = gnutls_ocsp_resp_init();
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp-api.c",
                "gnutls_certificate_set_ocsp_status_request_mem",0x1b8);
    return iVar4;
  }
  if (param_4 != 1) {
    if ((*(uint *)(param_1 + 0x38) >> 2 & 1) == 0) {
      iVar4 = gnutls_ocsp_resp_import2(0,param_2,0);
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001749dc;
        uVar7 = 0x204;
      }
      else {
        bVar2 = false;
        lVar12 = param_3 * 0x238;
        iVar4 = 2;
        while( true ) {
          uVar10 = 0;
          while( true ) {
            uVar11 = uVar10 & 0xffffffff;
            lVar9 = *(long *)(param_1 + 0x18) + lVar12;
            uVar6 = *(uint *)(lVar9 + 8);
            if (8 < uVar6) {
              uVar6 = 8;
            }
            uVar8 = (uint)uVar10;
            if (uVar6 <= uVar8) break;
            if ((bVar2) || (*(long *)(lVar9 + uVar11 * 0x40 + 0x30) == 0)) {
              lVar9 = *(long *)(*(long *)(param_1 + 0x18) + lVar12);
              iVar5 = gnutls_x509_crt_init(&local_10);
              if (-1 < iVar5) {
                iVar5 = gnutls_x509_crt_import(local_10,lVar9 + uVar10 * 0x20 + 8,0);
                if (iVar5 < 0) {
                  bVar3 = false;
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp-api.c","resp_matches_pcert",0xcc);
                  }
                }
                else {
                  iVar5 = gnutls_ocsp_resp_check_crt(0,0,local_10);
                  bVar3 = iVar5 == 0;
                }
                gnutls_x509_crt_deinit(local_10);
                if (bVar3) {
                  lVar9 = FUN_001cbda0(0);
                  iVar4 = _gnutls_log_level;
                  if (lVar9 == -1) {
                    iVar4 = -0x1d;
                    if (1 < _gnutls_log_level) {
                      _gnutls_log(2,
                                  "the OCSP response associated with chain %d on pos %d, is invalid/expired\n"
                                  ,param_3,uVar11);
                    }
                    goto LAB_00174c18;
                  }
                  if (lVar9 == -2) {
                    if (1 < _gnutls_log_level) {
                      _gnutls_log(2,
                                  "the OCSP response associated with chain %d on pos %d, is too old (ignoring)\n"
                                  ,param_3,uVar11);
                    }
                  }
                  else {
                    lVar1 = *(long *)(param_1 + 0x18) + lVar12 + uVar11 * 0x40;
                    if (lVar9 < 0) {
                      *(undefined8 *)(lVar1 + 0x40) = 0;
                    }
                    else {
                      *(long *)(lVar1 + 0x40) = lVar9;
                    }
                    if (1 < iVar4) {
                      _gnutls_log(2,"associating OCSP response with chain %d on pos %d\n",param_3,
                                  uVar11);
                    }
                    (*(code *)gnutls_free)
                              (*(undefined8 *)
                                (*(long *)(param_1 + 0x18) + lVar12 + uVar11 * 0x40 + 0x30));
                    iVar4 = FUN_0014df1c(*(long *)(param_1 + 0x18) + lVar12 + uVar10 * 0x40 + 0x30,
                                         *param_2,*(undefined4 *)(param_2 + 1));
                    if (iVar4 < 0) {
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp-api.c","append_response",0x138);
                      }
                      lVar12 = *(long *)(param_1 + 0x18) + lVar12 + uVar11 * 0x40;
                      *(undefined8 *)(lVar12 + 0x30) = 0;
                      *(undefined4 *)(lVar12 + 0x38) = 0;
                      goto LAB_00174c18;
                    }
                    lVar12 = *(long *)(param_1 + 0x18) + lVar12;
                    if (*(uint *)(lVar12 + 0x228) <= uVar8) {
                      *(uint *)(lVar12 + 0x228) = uVar8 + 1;
                    }
                  }
                  iVar4 = 1;
                  goto LAB_001749dc;
                }
              }
            }
            uVar10 = uVar10 + 1;
          }
          bVar2 = true;
          if (iVar4 == 1) break;
          iVar4 = 1;
        }
        iVar4 = -0x1a6;
LAB_00174c18:
        if (_gnutls_log_level < 3) goto LAB_001749dc;
        uVar7 = 0x20a;
      }
    }
    else {
      iVar4 = gnutls_ocsp_resp_import2(0,param_2,0);
      lVar12 = param_3 * 0x238;
      if (-1 < iVar4) {
        lVar9 = *(long *)(param_1 + 0x18);
        uVar7 = FUN_001cbda0(0);
        *(undefined8 *)(lVar9 + lVar12 + 0x40) = uVar7;
        lVar9 = *(long *)(param_1 + 0x18) + lVar12;
        if (*(long *)(lVar9 + 0x40) < 1) {
          *(undefined8 *)(lVar9 + 0x40) = 0;
        }
      }
      (*(code *)gnutls_free)(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar12 + 0x30));
      iVar4 = FUN_0014df1c(*(long *)(param_1 + 0x18) + lVar12 + 0x30,*param_2,
                           *(undefined4 *)(param_2 + 1));
      if (-1 < iVar4) {
        *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar12 + 0x228) = 1;
        goto LAB_001749dc;
      }
      if (_gnutls_log_level < 3) goto LAB_001749dc;
      uVar7 = 0x1fa;
    }
LAB_00174920:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp-api.c",
                "gnutls_certificate_set_ocsp_status_request_mem",uVar7);
    goto LAB_001749dc;
  }
  uVar6 = *(uint *)(param_2 + 1);
  __haystack = (void *)*param_2;
  local_10 = __haystack;
  local_8 = uVar6;
  local_10 = memmem(__haystack,(ulong)uVar6,"-----BEGIN OCSP RESPONSE",0x18);
  if (local_10 == (void *)0x0) {
    if (2 < _gnutls_log_level) {
      uVar7 = 0x1c2;
LAB_0017487c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp-api.c",
                  "gnutls_certificate_set_ocsp_status_request_mem",uVar7);
    }
  }
  else {
    local_8 = uVar6 - ((int)local_10 - (int)__haystack);
    if (local_8 != 0) {
      iVar4 = 0;
      while( true ) {
        iVar5 = gnutls_pem_base64_decode2("OCSP RESPONSE",&local_10,&local_20);
        if (iVar5 < 0) {
          iVar4 = iVar5;
          if (2 < _gnutls_log_level) {
            uVar7 = 0x1cf;
            goto LAB_00174920;
          }
          goto LAB_001749dc;
        }
        iVar5 = gnutls_certificate_set_ocsp_status_request_mem(param_1,&local_20,param_3,0);
        if (iVar5 < 0) break;
        iVar4 = iVar4 + 1;
        (*(code *)gnutls_free)(local_20);
        local_20 = 0;
        local_10 = (void *)((long)local_10 + 1);
        local_8 = local_8 - 1;
        local_10 = memmem(local_10,(ulong)local_8,"-----BEGIN OCSP RESPONSE",0x18);
        if ((local_10 == (void *)0x0) ||
           (local_8 = *(int *)(param_2 + 1) - ((int)local_10 - (int)*param_2), local_8 == 0))
        goto LAB_001749dc;
      }
      iVar4 = iVar5;
      if (2 < _gnutls_log_level) {
        uVar7 = 0x1d6;
        goto LAB_00174920;
      }
      goto LAB_001749dc;
    }
    if (2 < _gnutls_log_level) {
      uVar7 = 0x1c8;
      goto LAB_0017487c;
    }
  }
  iVar4 = -0x38;
LAB_001749dc:
  (*(code *)gnutls_free)(local_20);
  return iVar4;
}

