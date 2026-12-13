// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d4258
// address: 0x1d4258
// body: available
// range: 0x1d4258-0x1d45df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d4258(int *param_1,byte *param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  
  if (*param_1 == 2) {
    if (_gnutls_log_level < 3) {
      return 0xffffffc6;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk_ke_modes.c","psk_ke_modes_recv_params",0x7b);
    return 0xffffffc6;
  }
  if ((*(long *)(param_1 + 0x3e) == 0) || (*(char *)(*(long *)(param_1 + 0x3e) + 0x1e) == '\0')) {
    param_1[0x1da] = param_1[0x1da] | 0x2000;
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar6 = 0x82;
    goto LAB_001d4320;
  }
  lVar4 = FUN_0014d620(param_1,4);
  if ((lVar4 == 0) && (((uint)*(undefined8 *)(param_1 + 0x208) >> 10 & 1) != 0)) {
    param_1[0x1da] = param_1[0x1da] | 0x2000;
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar6 = 0x88;
    goto LAB_001d4320;
  }
  if (param_3 < 1) {
    if (2 < _gnutls_log_level) {
      uVar6 = 0x8b;
LAB_001d43ac:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk_ke_modes.c","psk_ke_modes_recv_params",uVar6);
    }
    return 0xfffffff7;
  }
  lVar5 = *(long *)(param_1 + 0x68);
  uVar7 = 0x7fffffff;
  bVar2 = *param_2;
  uVar8 = 0x7fffffff;
  lVar4 = 0;
  do {
    uVar3 = (uint)lVar4;
    if (*(uint *)(lVar5 + 0x614) <= uVar3) break;
    uVar1 = *(uint *)(lVar5 + lVar4 * 4 + 0x514);
    if ((uVar1 == 9) && (uVar7 == 0x7fffffff)) {
      uVar7 = uVar3;
    }
    else if (((uVar1 & 0xfffffffb) == 10) && (uVar8 == 0x7fffffff)) {
      uVar8 = uVar3;
    }
    lVar4 = lVar4 + 1;
  } while (uVar8 == 0x7fffffff || uVar7 == 0x7fffffff);
  if (uVar7 == 0x7fffffff && uVar8 == 0x7fffffff) {
    if (((uint)*(undefined8 *)(param_1 + 0x208) >> 10 & 1) == 0) {
      uVar8 = 0;
    }
    else {
      if (*(int *)(lVar5 + 0xa20) == 0) {
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar6 = 0x9f;
        goto LAB_001d4320;
      }
      uVar8 = 0x7fffffff;
    }
  }
  uVar11 = 0x7fffffff;
  uVar3 = 0x7fffffff;
  uVar9 = 0;
  do {
    iVar10 = (int)uVar11;
    if ((uint)bVar2 <= (uint)uVar9) break;
    if (uVar9 == param_3 - 1U) {
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar6 = 0xa3;
      goto LAB_001d43ac;
    }
    if (param_2[uVar9 + 1] == 1) {
      uVar11 = uVar9 & 0xffffffff;
    }
    else if (param_2[uVar9 + 1] == 0) {
      uVar3 = (uint)uVar9;
    }
    iVar10 = (int)uVar11;
    if (3 < _gnutls_log_level) {
      _gnutls_log(4,"EXT[%p]: PSK KE mode %.2x received\n",param_1);
    }
    uVar9 = uVar9 + 1;
  } while (uVar3 == 0x7fffffff || iVar10 == 0x7fffffff);
  if (*(char *)(*(long *)(param_1 + 0x68) + 0x1441) == '\0') {
    if ((iVar10 != 0x7fffffff && uVar8 != 0x7fffffff) && (iVar10 < (int)uVar3)) goto LAB_001d4550;
    if ((uVar7 != 0x7fffffff && uVar3 != 0x7fffffff) && ((int)uVar3 < iVar10)) goto LAB_001d4580;
  }
  else {
    if ((iVar10 == 0x7fffffff || uVar8 == 0x7fffffff) || ((int)uVar7 <= (int)uVar8)) {
      if ((uVar7 == 0x7fffffff || uVar3 == 0x7fffffff) || ((int)uVar8 <= (int)uVar7))
      goto LAB_001d45ac;
LAB_001d4580:
      uVar8 = param_1[0x1da] | 0x1000;
    }
    else {
LAB_001d4550:
      uVar8 = param_1[0x1da] | 0x4000;
    }
    param_1[0x1da] = uVar8;
  }
LAB_001d45ac:
  if ((param_1[0x1da] & 0x5000U) != 0) {
    return 0;
  }
  param_1[0x1da] = param_1[0x1da] | 0x2000;
  if (_gnutls_log_level < 3) {
    return 0;
  }
  uVar6 = 0xc1;
LAB_001d4320:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk_ke_modes.c","psk_ke_modes_recv_params",uVar6);
  return 0;
}

