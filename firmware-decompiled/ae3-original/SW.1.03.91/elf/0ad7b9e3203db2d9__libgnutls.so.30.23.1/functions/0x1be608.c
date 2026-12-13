// 功能：功能未能确认；可见对 gnutls_x509_crl_verify、memcmp 的调用。
// rea decompile_all
// name: gnutls_x509_trust_list_add_crls
// address: 0x1be608
// body: available
// range: 0x1be608-0x1be8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_trust_list_add_crls
                (uint *param_1,long param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  int local_4;
  
  local_4 = 0;
  if (param_3 == 0 || param_2 == 0) {
    uVar12 = 0;
  }
  else {
    uVar13 = 0;
    for (uVar12 = 0; uVar14 = uVar12 & 0xffffffff, uVar12 != param_3; uVar12 = uVar12 + 1) {
      lVar15 = *(long *)(param_2 + uVar12 * 8);
      uVar1 = param_4 & 4;
      uVar4 = FUN_0017e098(*(undefined8 *)(lVar15 + 0x30),*(undefined4 *)(lVar15 + 0x38));
      uVar2 = *param_1;
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar4 / uVar2;
      }
      uVar4 = uVar4 - uVar3 * uVar2;
      if (((param_4 & 1) == 0) ||
         ((lVar6 = (ulong)uVar4 * 0x30,
          iVar5 = gnutls_x509_crl_verify
                            (lVar15,*(undefined8 *)(*(long *)(param_1 + 2) + lVar6),
                             *(undefined4 *)(*(long *)(param_1 + 2) + lVar6 + 8),param_5,&local_4),
          -1 < iVar5 && (local_4 == 0)))) {
        lVar6 = (ulong)uVar4 * 0x30;
        lVar15 = *(long *)(param_1 + 2) + lVar6;
        uVar2 = *(uint *)(lVar15 + 0x28);
        if (uVar1 != 0) {
          lVar11 = *(long *)(lVar15 + 0x20);
          for (lVar9 = 0; (uint)lVar9 < uVar2; lVar9 = lVar9 + 1) {
            lVar16 = lVar9 * 8;
            lVar10 = *(long *)(param_2 + uVar12 * 8);
            lVar7 = *(long *)(lVar11 + lVar16);
            if ((*(uint *)(lVar10 + 0x38) == *(uint *)(lVar7 + 0x38)) &&
               (iVar5 = memcmp(*(void **)(lVar10 + 0x30),*(void **)(lVar7 + 0x30),
                               (ulong)*(uint *)(lVar10 + 0x38)), iVar5 == 0)) {
              lVar15 = gnutls_x509_crl_get_this_update(lVar10);
              lVar9 = gnutls_x509_crl_get_this_update
                                (*(undefined8 *)
                                  (*(long *)(*(long *)(param_1 + 2) + lVar6 + 0x20) + lVar16));
              if (lVar15 < lVar9) {
                gnutls_x509_crl_deinit(*(undefined8 *)(param_2 + uVar12 * 8));
              }
              else {
                gnutls_x509_crl_deinit
                          (*(undefined8 *)
                            (*(long *)(*(long *)(param_1 + 2) + lVar6 + 0x20) + lVar16));
                *(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar6 + 0x20) + lVar16) =
                     *(undefined8 *)(param_2 + uVar12 * 8);
              }
              goto LAB_001be8b0;
            }
          }
        }
        lVar15 = (*(code *)gnutls_realloc)(*(undefined8 *)(lVar15 + 0x20),(ulong)(uVar2 + 1) << 3);
        if (lVar15 == 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_add_crls",
                        0x313);
          }
          if (uVar1 != 0) {
            do {
              lVar15 = uVar14 * 8;
              uVar1 = (int)uVar14 + 1;
              uVar14 = (ulong)uVar1;
              gnutls_x509_crl_deinit(*(undefined8 *)(param_2 + lVar15));
            } while (uVar1 < param_3);
          }
          goto LAB_001be758;
        }
        uVar8 = *(undefined8 *)(param_2 + uVar12 * 8);
        lVar6 = *(long *)(param_1 + 2) + lVar6;
        uVar1 = *(uint *)(lVar6 + 0x28);
        *(long *)(lVar6 + 0x20) = lVar15;
        *(undefined8 *)(lVar15 + (ulong)uVar1 * 8) = uVar8;
        *(uint *)(lVar6 + 0x28) = uVar1 + 1;
LAB_001be8b0:
        uVar13 = (ulong)((int)uVar13 + 1);
      }
      else {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"CRL verification failed, not adding it\n");
        }
        if (uVar1 != 0) {
          gnutls_x509_crl_deinit(*(undefined8 *)(param_2 + uVar12 * 8));
        }
        if ((param_4 >> 5 & 1) != 0) {
          uVar12 = 0xfffffe56;
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_add_crls",
                        0x2f1);
          }
          goto LAB_001be758;
        }
      }
    }
    uVar12 = uVar13;
  }
LAB_001be758:
  return uVar12 & 0xffffffff;
}

