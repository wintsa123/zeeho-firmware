// 功能：功能未能确认；可见对 snprintf、gnutls_x509_crt_deinit 的调用。
// rea decompile_all
// name: gnutls_ocsp_resp_get_certs
// address: 0x1cae2c
// body: available
// range: 0x1cae2c-0x1cb0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_ocsp_resp_get_certs(long param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 local_d0;
  undefined4 local_c8;
  char acStack_c0 [192];
  
  local_d0 = 0;
  local_c8 = 0;
  if (param_1 == 0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0x775;
  }
  else {
    lVar3 = (*(code *)gnutls_malloc)(8);
    if (lVar3 != 0) {
      lVar7 = 0;
      lVar6 = 0;
      do {
        snprintf(acStack_c0,0xc0,"certs.?%u",(int)lVar6 + 1);
        iVar2 = FUN_00181070(*(undefined8 *)(param_1 + 0x18),acStack_c0,&local_d0,0);
        if (iVar2 == -0x43) {
          *(undefined8 *)(lVar3 + lVar6 * 8) = 0;
          if (param_3 != (long *)0x0) {
            *param_3 = lVar6;
          }
          if (param_2 != (long *)0x0) {
            *param_2 = lVar3;
            return 0;
          }
          iVar2 = 0;
LAB_001caf90:
          (*(code *)gnutls_free)(local_d0);
          for (lVar7 = 0; lVar6 != lVar7; lVar7 = lVar7 + 1) {
            gnutls_x509_crt_deinit(*(undefined8 *)(lVar3 + lVar7 * 8));
          }
          (*(code *)gnutls_free)(lVar3);
          return iVar2;
        }
        if (iVar2 != 0) {
          if (2 < _gnutls_log_level) {
            uVar5 = 0x789;
            lVar4 = lVar3;
LAB_001caf6c:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_get_certs",uVar5);
            lVar3 = lVar4;
          }
          goto LAB_001caf90;
        }
        lVar4 = FUN_00159fd4(lVar3,lVar7 + 0x10);
        if (lVar4 == 0) {
          iVar2 = -0x19;
          if (2 < _gnutls_log_level) {
            uVar5 = 0x791;
            lVar4 = lVar3;
            goto LAB_001caf6c;
          }
          goto LAB_001caf90;
        }
        iVar2 = gnutls_x509_crt_init(lVar4 + lVar7);
        lVar3 = lVar4;
        if (iVar2 != 0) {
          if (2 < _gnutls_log_level) {
            uVar5 = 0x799;
            goto LAB_001caf6c;
          }
          goto LAB_001caf90;
        }
        puVar1 = (undefined8 *)(lVar4 + lVar7);
        lVar6 = lVar6 + 1;
        lVar7 = lVar7 + 8;
        iVar2 = gnutls_x509_crt_import(*puVar1,&local_d0,0);
        if (iVar2 != 0) {
          if (2 < _gnutls_log_level) {
            uVar5 = 0x7a1;
            goto LAB_001caf6c;
          }
          goto LAB_001caf90;
        }
        (*(code *)gnutls_free)(local_d0);
        local_d0 = 0;
      } while( true );
    }
    iVar2 = -0x19;
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    uVar5 = 0x77b;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_get_certs",uVar5);
  return iVar2;
}

