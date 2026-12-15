// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00173bd4
// address: 0x173bd4
// body: available
// range: 0x173bd4-0x173dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00173bd4(undefined8 param_1,code *param_2,ushort *param_3,int param_4)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_4 == 0) {
    return 0;
  }
  uVar3 = param_4 - 2;
  if ((int)uVar3 < 0) {
    if (_gnutls_log_level < 3) {
      return -0x15e;
    }
    uVar5 = 0x2b;
  }
  else {
    uVar6 = (uint)(*param_3 >> 8) | (*param_3 & 0xff00ff) << 8;
    if ((int)(uVar3 - uVar6) < 0) {
      if (_gnutls_log_level < 3) {
        return -0x15e;
      }
      uVar5 = 0x2f;
    }
    else {
      if (uVar6 == 0 && uVar3 == uVar6) {
        return 0;
      }
      if (uVar3 == uVar6) {
        iVar7 = 2;
        do {
          if ((int)uVar6 < 2) {
            if (_gnutls_log_level < 3) {
              return -0x15e;
            }
            uVar5 = 0x37;
            goto LAB_00173c3c;
          }
          lVar1 = (long)iVar7;
          if ((int)(uVar6 - 4) < 0) {
            if (_gnutls_log_level < 3) {
              return -0x15e;
            }
            uVar5 = 0x3b;
            goto LAB_00173c3c;
          }
          uVar2 = *(ushort *)((long)param_3 + (long)(iVar7 + 2));
          iVar4 = iVar7 + 4;
          uVar3 = (uint)(uVar2 >> 8) | (uVar2 & 0xff00ff) << 8;
          uVar6 = (uVar6 - 4) - uVar3;
          if ((int)uVar6 < 0) {
            if (_gnutls_log_level < 3) {
              return -0x15e;
            }
            uVar5 = 0x3f;
            goto LAB_00173c3c;
          }
          iVar7 = iVar4 + uVar3;
          iVar4 = (*param_2)(param_1,*(ushort *)((long)param_3 + lVar1) >> 8 |
                                     *(ushort *)((long)param_3 + lVar1) << 8,
                             (long)param_3 + (long)iVar4);
          if (iVar4 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar4;
            }
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extv.c","_gnutls_extv_parse",0x45);
            return iVar4;
          }
        } while (2 < (int)uVar6);
        if (uVar6 == 0) {
          return 0;
        }
        if (_gnutls_log_level < 3) {
          return -0x15e;
        }
        uVar5 = 0x4b;
      }
      else {
        if (_gnutls_log_level < 3) {
          return -0x15e;
        }
        uVar5 = 0x34;
      }
    }
  }
LAB_00173c3c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extv.c","_gnutls_extv_parse",uVar5);
  return -0x15e;
}

