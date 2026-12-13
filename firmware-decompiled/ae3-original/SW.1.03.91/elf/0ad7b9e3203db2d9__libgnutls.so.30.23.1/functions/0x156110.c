// 功能：功能未能确认；可见对 _gnutls_log、gnutls_privkey_init 的调用。
// rea decompile_all
// name: FUN_00156110
// address: 0x156110
// body: available
// range: 0x156110-0x1564eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00156110(undefined8 param_1,long param_2,long *param_3,undefined4 *param_4,
                undefined8 param_5,undefined4 *param_6,long *param_7,uint *param_8)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long local_30;
  undefined8 local_28;
  long local_20;
  ulong local_18;
  long local_10;
  undefined8 local_8;
  
  uVar7 = *(undefined8 *)(param_2 + 0x20);
  pcVar8 = *(code **)(*(long *)(param_2 + 8) + 0x48);
  *param_6 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  iVar4 = (*pcVar8)(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x18),uVar7,
                    *(undefined4 *)(param_2 + 0x28),&local_28);
  lVar10 = local_20;
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","call_legacy_cert_cb1",0x24b);
    return iVar4;
  }
  uVar3 = (uint)local_18;
  if ((uint)local_18 == 0) {
    *param_4 = 0;
    *param_6 = 0;
    *param_7 = 0;
    return 0;
  }
  if ((int)local_28 == 1) {
    if (local_20 != 0) {
      lVar6 = (*(code *)gnutls_malloc)((local_18 & 0xffffffff) << 5);
      if (lVar6 == 0) {
        iVar4 = -0x19;
        if (_gnutls_log_level < 3) goto LAB_00156234;
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","alloc_and_load_x509_certs",0x1c9);
      }
      else {
        lVar11 = 0;
        do {
          lVar1 = local_10;
          uVar9 = (uint)lVar11;
          if (uVar3 <= uVar9) {
            if (local_28._4_4_ != 0) {
              iVar4 = -0x32;
              if (_gnutls_log_level < 3) goto LAB_00156234;
              uVar7 = 0x27e;
              goto LAB_00156214;
            }
            if (local_10 == 0) {
              local_30 = 0;
LAB_00156490:
              *param_7 = local_30;
              iVar4 = 0;
              *param_3 = lVar6;
              *param_4 = (uint)local_18;
              *param_8 = *param_8 | 1;
              goto LAB_00156234;
            }
            iVar4 = (int)local_8;
            iVar5 = gnutls_privkey_init(&local_30);
            if (iVar5 < 0) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","alloc_and_load_x509_key",0x1ed);
              }
            }
            else {
              iVar4 = gnutls_privkey_import_x509(local_30,lVar1,iVar4 != 0);
              if (iVar4 < 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","alloc_and_load_x509_key",0x1f6)
                  ;
                }
                gnutls_privkey_deinit(local_30);
              }
              else if (local_30 != 0) goto LAB_00156490;
            }
            iVar4 = -0x3b;
            if (_gnutls_log_level < 3) goto LAB_00156234;
            uVar7 = 0x277;
            goto LAB_00156214;
          }
          lVar2 = lVar11 * 8;
          lVar1 = lVar11 * 0x20;
          lVar11 = lVar11 + 1;
          iVar4 = gnutls_pcert_import_x509(lVar6 + lVar1,*(undefined8 *)(lVar10 + lVar2),0);
        } while (-1 < iVar4);
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","alloc_and_load_x509_certs",0x1d4);
        }
        for (lVar10 = 0; (uint)lVar10 < uVar9; lVar10 = lVar10 + 1) {
          gnutls_pcert_deinit(lVar6 + lVar10 * 0x20);
        }
        (*(code *)gnutls_free)(lVar6);
      }
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","call_legacy_cert_cb1",0x25d);
    }
    iVar4 = -0x19;
  }
  else {
    iVar4 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar7 = 0x255;
LAB_00156214:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","call_legacy_cert_cb1",uVar7);
  }
LAB_00156234:
  if (((int)local_28 == 1) && ((int)local_8 != 0)) {
    uVar12 = 0;
    while( true ) {
      if ((uint)local_18 <= (uint)uVar12) break;
      lVar10 = uVar12 * 8;
      uVar12 = (ulong)((uint)uVar12 + 1);
      gnutls_x509_crt_deinit(*(undefined8 *)(local_20 + lVar10));
    }
    (*(code *)gnutls_free)();
  }
  return iVar4;
}

