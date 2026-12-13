// 功能：功能未能确认；可见对 _gnutls_log、gnutls_dtls_get_data_mtu 的调用。
// rea decompile_all
// name: gnutls_range_split
// address: 0x131f94
// body: available
// range: 0x131f94-0x13229f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_range_split(long param_1,ulong *param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auStack_10 [8];
  long local_8;
  
  uVar9 = *param_2;
  uVar10 = param_2[1];
  uVar1 = FUN_00158348(param_1,0x11171,auStack_10);
  if ((int)uVar1 < 0) {
    uVar7 = (ulong)uVar1;
    if (_gnutls_log_level < 3) {
      return uVar7;
    }
    uVar5 = 0xb7;
LAB_00131ff0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","range.c","gnutls_range_split",uVar5);
  }
  else {
    if (*(int *)(param_1 + 0x694) == 1) {
      uVar1 = gnutls_dtls_get_data_mtu(param_1);
      uVar7 = (ulong)*(ushort *)(param_1 + 0xc2);
      if (uVar1 < *(ushort *)(param_1 + 0xc2)) {
        uVar7 = gnutls_dtls_get_data_mtu(param_1);
        uVar7 = uVar7 & 0xffffffff;
      }
    }
    else {
      uVar7 = (ulong)*(ushort *)(param_1 + 0xc2);
    }
    if (uVar9 == uVar10) {
      uVar10 = uVar9;
      if ((long)uVar7 < (long)uVar9) {
        uVar10 = uVar7;
      }
      iVar2 = (int)uVar10;
      *param_3 = (long)iVar2;
      param_3[1] = (long)iVar2;
      lVar8 = (long)((int)uVar9 - iVar2);
      *param_4 = lVar8;
    }
    else if ((long)uVar9 < (long)uVar7) {
      lVar8 = *(long *)(param_1 + 0xf8);
      if (lVar8 == 0) {
        if (2 < _gnutls_log_level) {
          uVar5 = 0x38;
LAB_001320e0:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","range.c","_gnutls_range_max_lh_pad",uVar5);
        }
LAB_001320d4:
        uVar6 = 0xffffffffffffffc5;
      }
      else {
        iVar2 = FUN_00158348(param_1,0x11171,&local_8);
        if (iVar2 < 0) {
          uVar6 = 0xffffffffffffffce;
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","range.c","_gnutls_range_max_lh_pad",0x3e);
          }
        }
        else {
          if (*(char *)(lVar8 + 0x1e) == '\0') {
            if (*(int *)(local_8 + 0x27c) != 0) {
              if (2 < _gnutls_log_level) {
                uVar5 = 0x42;
                goto LAB_001320e0;
              }
              goto LAB_001320d4;
            }
            lVar8 = 1;
            uVar4 = 0xff;
          }
          else {
            if (*(int *)(param_1 + 0x694) == 1) {
              uVar1 = gnutls_dtls_get_data_mtu(param_1);
              uVar4 = (ulong)*(ushort *)(param_1 + 0xc2);
              if (uVar1 < *(ushort *)(param_1 + 0xc2)) {
                uVar4 = gnutls_dtls_get_data_mtu(param_1);
                uVar4 = uVar4 & 0xffffffff;
              }
            }
            else {
              uVar4 = (ulong)*(ushort *)(param_1 + 0xc2);
            }
            lVar8 = 2;
          }
          uVar6 = uVar7 - uVar9;
          if ((long)uVar4 < (long)(uVar7 - uVar9)) {
            uVar6 = uVar4;
          }
          lVar3 = *(long *)(local_8 + 8);
          if (lVar3 != 0) {
            uVar7 = (ulong)*(ushort *)(lVar3 + 0xc);
            iVar2 = *(int *)(lVar3 + 0x10);
            if (iVar2 == 1) {
              lVar8 = uVar9 + uVar6 + *(long *)(local_8 + 0x270) + lVar8;
              lVar3 = 0;
              if (uVar7 != 0) {
                lVar3 = lVar8 / (long)uVar7;
              }
              lVar8 = lVar8 - lVar3 * uVar7;
              if (lVar8 <= (long)uVar6) {
                uVar6 = uVar6 - lVar8;
              }
            }
            else if ((iVar2 != 0) && (iVar2 != 2)) {
              if (2 < _gnutls_log_level) {
                uVar5 = 0x61;
                goto LAB_001320e0;
              }
              goto LAB_001320d4;
            }
          }
        }
      }
      uVar7 = uVar6 & 0xffffffff;
      iVar2 = (int)uVar6;
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar7;
        }
        uVar5 = 0xcc;
        goto LAB_00131ff0;
      }
      lVar8 = uVar10 - uVar9;
      if ((long)iVar2 < (long)(uVar10 - uVar9)) {
        lVar8 = (long)iVar2;
      }
      *param_3 = uVar9;
      param_3[1] = lVar8 + uVar9;
      lVar8 = uVar10 - (lVar8 + uVar9);
      *param_4 = 0;
    }
    else {
      *param_3 = uVar7;
      param_3[1] = uVar7;
      lVar8 = uVar10 - uVar7;
      *param_4 = uVar9 - uVar7;
    }
    param_4[1] = lVar8;
    uVar7 = 0;
  }
  return uVar7;
}

