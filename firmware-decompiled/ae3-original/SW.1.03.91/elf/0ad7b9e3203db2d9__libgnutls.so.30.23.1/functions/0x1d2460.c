// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d2460
// address: 0x1d2460
// body: available
// range: 0x1d2460-0x1d2773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d2460(int *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  byte *pbVar8;
  
  if (*param_1 == 1) {
    lVar5 = FUN_001e5850();
    if ((lVar5 != 0) && (*(char *)(lVar5 + 0x1e) == '\0')) {
      return 0;
    }
    uVar3 = param_3 - 1;
    if ((long)uVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar7 = 0x4a;
    }
    else {
      uVar6 = (ulong)*param_2;
      if ((*param_2 & 1) == 0) {
        if ((long)(uVar3 - uVar6) < 0) {
          if (_gnutls_log_level < 3) {
            return -9;
          }
          uVar7 = 0x51;
        }
        else {
          if (uVar3 == uVar6) {
            pbVar8 = param_2 + 1;
            while (pbVar8 != param_2 + (uVar6 + 1 & 0x1fe) + 1) {
              bVar1 = *pbVar8;
              bVar2 = pbVar8[1];
              pbVar8 = pbVar8 + 2;
              if (3 < _gnutls_log_level) {
                _gnutls_log(4,"EXT[%p]: Found version: %d.%d\n",param_1,bVar1,bVar2);
              }
              iVar4 = FUN_001e5c20(param_1,bVar1,bVar2);
              if (iVar4 != 0) {
                uVar7 = FUN_001e5738(bVar1,bVar2);
                *(undefined8 *)(param_1 + 0x3e) = uVar7;
                if (_gnutls_log_level < 4) {
                  return 0;
                }
                _gnutls_log(4,"EXT[%p]: Negotiated version: %d.%d\n",param_1,bVar1,bVar2);
                return 0;
              }
            }
            if (_gnutls_log_level < 3) {
              return -8;
            }
            uVar7 = 0x69;
            goto LAB_001d261c;
          }
          if (_gnutls_log_level < 3) {
            return -9;
          }
          uVar7 = 0x54;
        }
      }
      else {
        if (_gnutls_log_level < 3) {
          return -9;
        }
        uVar7 = 0x4f;
      }
    }
  }
  else {
    iVar4 = FUN_001d2270();
    if (iVar4 == 0) {
      return 0;
    }
    if (param_3 + -2 < 0) {
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar7 = 0x74;
    }
    else {
      if (param_3 == 2) {
        bVar1 = *param_2;
        bVar2 = param_2[1];
        lVar5 = FUN_001e5738(bVar1,bVar2);
        if (lVar5 != 0) {
          *(byte *)(param_1 + 0x170) = bVar1;
          *(byte *)((long)param_1 + 0x5c1) = bVar2;
          if (3 < _gnutls_log_level) {
            _gnutls_log(4,"EXT[%p]: Negotiated version: %d.%d\n",param_1,bVar1,bVar2);
          }
          if (*(char *)(lVar5 + 0x1e) == '\0') {
            iVar4 = -0x37;
            if (_gnutls_log_level < 3) {
              return -0x37;
            }
            uVar7 = 0x86;
          }
          else {
            iVar4 = FUN_0013cae8(param_1,bVar1,bVar2,1);
            if (-1 < iVar4) {
              return 0;
            }
            if (_gnutls_log_level < 3) {
              return iVar4;
            }
            uVar7 = 0x8a;
          }
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supported_versions.c",
                      "supported_versions_recv_params",uVar7);
          return iVar4;
        }
        if (_gnutls_log_level < 3) {
          return -8;
        }
        uVar7 = 0x7e;
LAB_001d261c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supported_versions.c","supported_versions_recv_params",
                    uVar7);
        return -8;
      }
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar7 = 0x77;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supported_versions.c","supported_versions_recv_params",uVar7)
  ;
  return -9;
}

