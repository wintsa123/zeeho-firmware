// 功能：功能未能确认；可见对 gnutls_sec_param_to_pk_bits、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d5de4
// address: 0x1d5de4
// body: available
// range: 0x1d5de4-0x1d615f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d5de4(int *param_1,ushort *param_2,long param_3)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined8 uVar13;
  int iVar14;
  undefined8 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  
  if (*param_1 == 2) {
LAB_001d5e0c:
    uVar15 = 0;
  }
  else {
    if (param_3 < 2) {
      uVar15 = 0xffffffc6;
      if (_gnutls_log_level < 3) {
        return 0xffffffc6;
      }
      uVar13 = 0x78;
    }
    else {
      uVar2 = *param_2 >> 8;
      uVar3 = (uint)uVar2 | (*param_2 & 0xff00ff) << 8;
      if ((uVar2 & 1) == 0) {
        if (-1 < (long)((param_3 + -2) - (ulong)(ushort)uVar3)) {
          lVar8 = FUN_0014d620(param_1,1);
          lVar9 = FUN_0014d620(param_1,4);
          lVar10 = FUN_0014d620(param_1,2);
          if (lVar8 == 0) {
            if (lVar9 != 0) {
              iVar19 = *(int *)(lVar9 + 0x1c);
              goto LAB_001d5f14;
            }
            if (lVar10 != 0) {
              iVar19 = *(int *)(lVar10 + 0xc);
              goto LAB_001d5f14;
            }
            uVar6 = 0;
          }
          else {
            iVar19 = *(int *)(lVar8 + 0xc);
LAB_001d5f14:
            uVar6 = 0;
            if (iVar19 != 0) {
              uVar6 = gnutls_sec_param_to_pk_bits(3,iVar19);
            }
          }
          iVar16 = -1;
          iVar19 = -1;
          uVar17 = 0xffffffff;
          uVar18 = 0xffffffff;
          bVar5 = false;
          for (lVar8 = 0; iVar14 = (int)lVar8, iVar14 < (int)uVar3; lVar8 = lVar8 + 2) {
            if (!bVar5) {
              bVar5 = *(char *)((long)param_2 + lVar8 + 2) == '\x01';
            }
            uVar2 = *(ushort *)((long)param_2 + lVar8 + 2);
            uVar2 = uVar2 >> 8 | uVar2 << 8;
            puVar11 = (undefined8 *)FUN_001e66e0(uVar2);
            if (3 < _gnutls_log_level) {
              if (puVar11 == (undefined8 *)0x0) {
                pcVar12 = "unknown";
              }
              else {
                pcVar12 = (char *)*puVar11;
              }
              _gnutls_log(4,"EXT[%p]: Received group %s (0x%x)\n",param_1,pcVar12,uVar2);
            }
            if (puVar11 != (undefined8 *)0x0) {
              if ((uVar6 != 0) && (puVar11[2] != 0)) {
                if ((uint)(*(int *)(puVar11[2] + 8) * 8) < uVar6) goto LAB_001d60fc;
              }
              lVar10 = *(long *)(param_1 + 0x68);
              lVar9 = 0;
              do {
                uVar7 = (uint)lVar9;
                if (*(uint *)(lVar10 + 0xa20) <= uVar7) goto LAB_001d60fc;
                lVar1 = lVar9 * 8;
                lVar9 = lVar9 + 1;
              } while (*(int *)(*(long *)(lVar10 + lVar1 + 0x820) + 8) != *(int *)(puVar11 + 1));
              bVar4 = *(int *)((long)puVar11 + 0x2c) != 3;
              if (*(char *)(lVar10 + 0x1441) == '\0') {
                if (bVar4) {
                  if (iVar19 == -1) {
                    iVar19 = iVar14;
                    uVar18 = uVar7;
                  }
                }
                else if (iVar16 == -1) {
                  uVar17 = uVar7;
                  iVar16 = iVar14;
                }
              }
              else if (bVar4) {
                if (!((int)uVar18 < (int)uVar7 && uVar18 != 0xffffffff)) {
                  uVar18 = uVar7;
                  iVar19 = iVar14;
                }
              }
              else {
                if (!((int)uVar17 < (int)uVar7 && uVar17 != 0xffffffff)) {
                  uVar17 = uVar7;
                  iVar16 = iVar14;
                }
              }
            }
LAB_001d60fc:
          }
          if (uVar17 != 0xffffffff) {
            uVar15 = *(undefined8 *)(*(long *)(param_1 + 0x68) + (long)(int)uVar17 * 8 + 0x820);
            *(undefined8 *)(param_1 + 0x334) = uVar15;
            *(undefined8 *)(param_1 + 0x336) = uVar15;
          }
          if (uVar18 == 0xffffffff) {
LAB_001d5fb8:
            puVar11 = *(undefined8 **)(param_1 + 0x336);
            if (puVar11 != (undefined8 *)0x0) goto LAB_001d5fc0;
          }
          else {
            puVar11 = *(undefined8 **)(param_1 + 0x336);
            uVar15 = *(undefined8 *)(*(long *)(param_1 + 0x68) + (long)(int)uVar18 * 8 + 0x820);
            *(undefined8 *)(param_1 + 0x332) = uVar15;
            if (puVar11 == (undefined8 *)0x0) {
LAB_001d5fb4:
              *(undefined8 *)(param_1 + 0x336) = uVar15;
              goto LAB_001d5fb8;
            }
            if (*(char *)(*(long *)(param_1 + 0x68) + 0x1441) == '\0') {
              bVar4 = SBORROW4(iVar19,iVar16);
              iVar19 = iVar19 - iVar16;
            }
            else {
              bVar4 = SBORROW4(uVar18,uVar17);
              iVar19 = uVar18 - uVar17;
            }
            if (iVar19 < 0 != bVar4) goto LAB_001d5fb4;
LAB_001d5fc0:
            if (3 < _gnutls_log_level) {
              _gnutls_log(4,"EXT[%p]: Selected group %s\n",param_1,*puVar11);
            }
          }
          if (bVar5) {
            param_1[0x1da] = param_1[0x1da] | 0x200;
          }
          goto LAB_001d5e0c;
        }
        uVar15 = 0xfffffff7;
        if (_gnutls_log_level < 3) {
          return 0xfffffff7;
        }
        uVar13 = 0x81;
      }
      else {
        uVar15 = 0xfffffff7;
        if (_gnutls_log_level < 3) {
          return 0xfffffff7;
        }
        uVar13 = 0x7f;
      }
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supported_groups.c","_gnutls_supported_groups_recv_params",
                uVar13);
  }
  return uVar15;
}

