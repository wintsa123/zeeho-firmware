// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_cipher_to_entry 的调用。
// rea decompile_all
// name: FUN_001e4404
// address: 0x1e4404
// body: available
// range: 0x1e4404-0x1e495f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e4404(long param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long local_10;
  long local_8;
  
  lVar14 = *(long *)(param_1 + 0xf8);
  iVar1 = *(int *)(param_1 + 0x694);
  local_10 = 0;
  if (lVar14 == 0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffa9;
    }
    uVar12 = 0x5b9;
  }
  else {
    iVar6 = FUN_0014cd68(param_1,0xc,&local_8);
    bVar4 = -1 < iVar6 && local_8 != 0;
    if (((*(char *)(lVar14 + 0x1e) == '\0') && (*(long *)(param_1 + 0xcc8) == 0)) &&
       ((*(uint *)(param_1 + 0xcb8) >> 5 & 1) == 0)) {
      uVar12 = FUN_001e6758(2);
      *(undefined8 *)(param_1 + 0xcc8) = uVar12;
    }
    if (*(char *)(*(long *)(param_1 + 0x1a0) + 0x1441) == '\0') {
      bVar5 = false;
      iVar6 = 1;
      for (uVar15 = 0; uVar16 = uVar15 & 0xffffffff, (uint)uVar15 < *(uint *)(param_2 + 0x800);
          uVar15 = uVar15 + 1) {
        if (1 < _gnutls_log_level) {
          puVar8 = *(undefined8 **)(param_2 + uVar15 * 8);
          _gnutls_log(2,"checking %.2x.%.2x (%s) for compatibility\n",*(undefined1 *)(puVar8 + 1),
                      *(undefined1 *)((long)puVar8 + 9),*puVar8);
        }
        lVar9 = *(long *)(param_2 + uVar15 * 8);
        if (iVar1 == 1) {
          if ((*(uint *)(lVar9 + 0x20) != 0xff) &&
             (uVar10 = *(uint *)(lVar14 + 8), *(uint *)(lVar9 + 0x20) <= uVar10)) {
            uVar2 = *(uint *)(lVar9 + 0x24);
LAB_001e45d8:
            if ((uVar10 <= uVar2) &&
               (((uVar3 = *(undefined4 *)(lVar9 + 0x10),
                 *(char *)(*(long *)(param_1 + 0x1a0) + 0x1446) == '\0' || (bVar4)) ||
                ((lVar9 = _gnutls_cipher_to_entry(*(undefined4 *)(lVar9 + 0xc)), lVar9 != 0 &&
                 (*(int *)(lVar9 + 0x10) != 1)))))) {
              if (*(char *)(lVar14 + 0x1e) == '\0') {
                iVar6 = FUN_001e5258(uVar3,1);
              }
              uVar13 = 0;
              while( true ) {
                if (*(uint *)(*(long *)(param_1 + 0x1a0) + 0x1430) <= (uint)uVar13) break;
                if (*(long *)(*(long *)(param_1 + 0x1a0) + (uVar13 + 0x186) * 8) ==
                    *(long *)(param_2 + uVar15 * 8)) {
                  local_10 = 0;
                  iVar7 = FUN_001e4080(param_1,uVar3,iVar6,&local_10);
                  if (iVar7 != 0) {
                    if ((*(uint *)(param_1 + 0x768) >> 0xf & 1) == 0) {
                      if ((iVar6 != 1) ||
                         (iVar7 = FUN_001dae48(param_1,*(undefined8 *)(param_2 + uVar15 * 8)),
                         -1 < iVar7)) goto LAB_001e48ec;
                      bVar5 = true;
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ciphersuites.c",
                                    "_gnutls_figure_common_ciphersuite",0x5ea);
                      }
                      break;
                    }
                    if (*(int *)(*(long *)(param_1 + 0x1828) + 0x18) ==
                        *(int *)(*(long *)(*(long *)(param_1 + 0x1a0) + (uVar13 + 0x186) * 8) + 0x28
                                )) goto LAB_001e48ec;
                  }
                }
                uVar13 = (ulong)((uint)uVar13 + 1);
              }
            }
          }
        }
        else if ((*(uint *)(lVar9 + 0x18) != 0xff) &&
                (uVar10 = *(uint *)(lVar14 + 8), *(uint *)(lVar9 + 0x18) <= uVar10)) {
          uVar2 = *(uint *)(lVar9 + 0x1c);
          goto LAB_001e45d8;
        }
      }
    }
    else {
      bVar5 = false;
      iVar6 = 1;
      uVar15 = 0;
      while( true ) {
        lVar9 = *(long *)(param_1 + 0x1a0);
        if (*(uint *)(lVar9 + 0x1430) <= (uint)uVar15) break;
        lVar11 = *(long *)(lVar9 + (uVar15 + 0x186) * 8);
        if (iVar1 == 1) {
          if ((*(uint *)(lVar11 + 0x20) != 0xff) &&
             (uVar10 = *(uint *)(lVar14 + 8), *(uint *)(lVar11 + 0x20) <= uVar10)) {
            uVar2 = *(uint *)(lVar11 + 0x24);
LAB_001e475c:
            if ((uVar10 <= uVar2) &&
               (((*(char *)(lVar9 + 0x1446) == '\0' || (bVar4)) ||
                ((lVar9 = _gnutls_cipher_to_entry(*(undefined4 *)(lVar11 + 0xc)), lVar9 != 0 &&
                 (*(int *)(lVar9 + 0x10) != 1)))))) {
              uVar13 = 0;
              do {
                uVar16 = uVar13 & 0xffffffff;
                if (*(uint *)(param_2 + 0x800) <= (uint)uVar13) goto LAB_001e478c;
                if (1 < _gnutls_log_level) {
                  puVar8 = *(undefined8 **)(param_2 + uVar13 * 8);
                  _gnutls_log(2,"checking %.2x.%.2x (%s) for compatibility\n",
                              *(undefined1 *)(puVar8 + 1),*(undefined1 *)((long)puVar8 + 9),*puVar8)
                  ;
                }
                uVar13 = uVar13 + 1;
                lVar9 = *(long *)(*(long *)(param_1 + 0x1a0) + (uVar15 + 0x186) * 8);
              } while (lVar9 != *(long *)(param_2 + uVar13 * 8 + -8));
              uVar3 = *(undefined4 *)(lVar9 + 0x10);
              local_10 = 0;
              if (*(char *)(lVar14 + 0x1e) == '\0') {
                iVar6 = FUN_001e5258(uVar3,1);
              }
              iVar7 = FUN_001e4080(param_1,uVar3,iVar6,&local_10);
              if (iVar7 != 0) {
                if ((*(uint *)(param_1 + 0x768) >> 0xf & 1) == 0) {
                  if ((iVar6 != 1) ||
                     (iVar7 = FUN_001dae48(param_1,*(undefined8 *)(param_2 + uVar16 * 8)),
                     -1 < iVar7)) {
LAB_001e48ec:
                    if (local_10 != 0) {
                      FUN_001e402c(param_1);
                    }
                    *param_3 = *(undefined8 *)(param_2 + uVar16 * 8);
                    return 0;
                  }
                  bVar5 = true;
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ciphersuites.c",
                                "_gnutls_figure_common_ciphersuite",0x617);
                  }
                }
                else if (*(int *)(*(long *)(param_1 + 0x1828) + 0x18) ==
                         *(int *)(*(long *)(*(long *)(param_1 + 0x1a0) + (uVar15 + 0x186) * 8) +
                                 0x28)) goto LAB_001e48ec;
              }
            }
          }
        }
        else if ((*(uint *)(lVar11 + 0x18) != 0xff) &&
                (uVar10 = *(uint *)(lVar14 + 8), *(uint *)(lVar11 + 0x18) <= uVar10)) {
          uVar2 = *(uint *)(lVar11 + 0x1c);
          goto LAB_001e475c;
        }
LAB_001e478c:
        uVar15 = (ulong)((uint)uVar15 + 1);
      }
    }
    if ((((!bVar5) && ((*(uint *)(param_1 + 0x768) >> 9 & 1) != 0)) &&
        (*(char *)(*(long *)(param_1 + 0x1a0) + 0xa24) != '\0')) &&
       (*(char *)(lVar14 + 0x1e) == '\0')) {
      if (_gnutls_log_level < 3) {
        return 0xffffff27;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ciphersuites.c","_gnutls_figure_common_ciphersuite",0x631
                 );
      return 0xffffff27;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffa9;
    }
    uVar12 = 0x633;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ciphersuites.c","_gnutls_figure_common_ciphersuite",uVar12);
  return 0xffffffa9;
}

