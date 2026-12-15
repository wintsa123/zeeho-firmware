// 功能：功能未能确认；可见对 _gnutls_log、memcmp 的调用。
// rea decompile_all
// name: FUN_001d7558
// address: 0x1d7558
// body: available
// range: 0x1d7558-0x1d7813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d7558(int *param_1,ushort *param_2,long param_3)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ulong __n;
  uint uVar13;
  long local_8;
  
  iVar6 = FUN_0014cd68(param_1,0xb,&local_8);
  if (iVar6 < 0) {
LAB_001d7590:
    uVar8 = 0;
  }
  else {
    uVar10 = param_3 - 2;
    if ((long)uVar10 < 0) {
      if (2 < _gnutls_log_level) {
        uVar7 = 0x49;
LAB_001d75dc:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","alpn.c","_gnutls_alpn_recv_params",uVar7);
      }
    }
    else {
      uVar5 = *param_2 >> 8 | *param_2 << 8;
      if ((uVar5 == 0) || (uVar10 < uVar5)) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x4f;
          goto LAB_001d75dc;
        }
      }
      else {
        if (*param_1 == 1) {
          param_2 = param_2 + 1;
          uVar13 = 9;
          while (uVar10 != 0) {
            bVar4 = (byte)*param_2;
            __n = (ulong)bVar4;
            uVar10 = (uVar10 - 1) - __n;
            if ((long)uVar10 < 0) {
              if (_gnutls_log_level < 3) goto LAB_001d75d0;
              uVar7 = 0x58;
              goto LAB_001d75dc;
            }
            if (bVar4 == 0) {
              if (_gnutls_log_level < 3) goto LAB_001d75d0;
              uVar7 = 0x5b;
              goto LAB_001d75dc;
            }
            uVar3 = *(uint *)(local_8 + 0x120);
            for (lVar12 = 0; uVar11 = (uint)lVar12, uVar11 < uVar3; lVar12 = lVar12 + 1) {
              if (*(uint *)(local_8 + lVar12 * 4 + 0x100) == (uint)bVar4) {
                pvVar2 = (void *)(local_8 + lVar12 * 0x20);
                iVar6 = memcmp((byte *)((long)param_2 + 1),pvVar2,__n);
                if (iVar6 == 0) {
                  if ((*(uint *)(local_8 + 0x134) >> 1 & 1) == 0) {
                    *(void **)(local_8 + 0x128) = pvVar2;
                    *(uint *)(local_8 + 0x130) = (uint)bVar4;
                    return 0;
                  }
                  if ((int)uVar11 < (int)uVar13) {
                    *(void **)(local_8 + 0x128) = pvVar2;
                    *(uint *)(local_8 + 0x130) = (uint)bVar4;
                    uVar13 = uVar11;
                    break;
                  }
                }
              }
            }
            param_2 = (ushort *)((byte *)((long)param_2 + 1) + __n);
          }
LAB_001d7654:
          if ((*(long *)(local_8 + 0x128) == 0) && ((*(uint *)(local_8 + 0x134) & 1) != 0)) {
            if (_gnutls_log_level < 3) {
              return 0xfffffea8;
            }
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","alpn.c","_gnutls_alpn_recv_params",0x8b);
            return 0xfffffea8;
          }
          goto LAB_001d7590;
        }
        if (param_3 + -3 < 0) {
          if (2 < _gnutls_log_level) {
            uVar7 = 0x77;
            goto LAB_001d75dc;
          }
        }
        else {
          bVar4 = (byte)param_2[1];
          if (-1 < (long)((param_3 + -3) - (ulong)bVar4)) {
            puVar9 = (uint *)(local_8 + 0x100);
            puVar1 = puVar9 + *(uint *)(local_8 + 0x120);
            for (; puVar9 != puVar1; puVar9 = puVar9 + 1) {
              if (*puVar9 == (uint)bVar4) {
                pvVar2 = (void *)(local_8 * -7 + -0x800 + (long)puVar9 * 8);
                iVar6 = memcmp((void *)((long)param_2 + 3),pvVar2,(ulong)bVar4);
                if (iVar6 == 0) {
                  *(void **)(local_8 + 0x128) = pvVar2;
                  *(uint *)(local_8 + 0x130) = (uint)bVar4;
                  break;
                }
              }
            }
            goto LAB_001d7654;
          }
          if (2 < _gnutls_log_level) {
            uVar7 = 0x7a;
            goto LAB_001d75dc;
          }
        }
      }
    }
LAB_001d75d0:
    uVar8 = 0xfffffff7;
  }
  return uVar8;
}

