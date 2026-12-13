// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_mac_self_test
// address: 0x171b58
// body: available
// range: 0x171b58-0x171d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_mac_self_test(ulong param_1,uint param_2)

{
  int iVar1;
  
  if ((param_1 & 1) == 0) {
    if (param_2 == 8) goto LAB_00171bfc;
    if (param_2 < 9) {
      if (param_2 == 3) goto LAB_00171d04;
      if (param_2 < 4) {
        if ((param_2 != 0) && (param_2 != 2)) {
LAB_00171b90:
          if (_gnutls_log_level < 3) {
            return -0x191;
          }
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests.c","gnutls_mac_self_test",0x678);
          return -0x191;
        }
        goto LAB_00171ce8;
      }
      if (param_2 == 6) goto LAB_00171d3c;
      if (param_2 != 7) goto LAB_00171b90;
      goto LAB_00171be0;
    }
    if (param_2 == 0x10) goto LAB_00171c8c;
    if (param_2 < 0x11) {
      if (param_2 == 9) goto LAB_00171d20;
      if (param_2 != 0xf) goto LAB_00171b90;
      goto LAB_00171c38;
    }
    if (param_2 != 0xcb) {
      if (param_2 == 0xcc) goto LAB_00171cc4;
      if (param_2 != 0x11) goto LAB_00171b90;
      goto LAB_00171c70;
    }
  }
  else {
LAB_00171ce8:
    iVar1 = FUN_00171688(2,&PTR_DAT_00278670);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
LAB_00171d04:
    iVar1 = FUN_00171688(3,&PTR_DAT_00278640);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
LAB_00171d20:
    iVar1 = FUN_00171688(9,&PTR_DAT_00278610);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
LAB_00171d3c:
    iVar1 = FUN_00171688(6,&PTR_DAT_002785e0);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
LAB_00171be0:
    iVar1 = FUN_00171688(7,&PTR_DAT_002785b0);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
LAB_00171bfc:
    iVar1 = FUN_00171688(8,&PTR_DAT_00278580);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
LAB_00171c38:
    iVar1 = FUN_00171688(0xf,&PTR_DAT_00278550);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
LAB_00171c70:
    iVar1 = FUN_00171688(0x11,&PTR_DAT_00278520);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
LAB_00171c8c:
    iVar1 = FUN_00171688(0x10,&PTR_DAT_002784f0);
    if ((param_1 & 1) == 0) {
      return iVar1;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_00171688(0xcb,&PTR_DAT_002784c0);
  if ((param_1 & 1) == 0) {
    return iVar1;
  }
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_00171cc4:
  iVar1 = FUN_00171688(0xcc,&PTR_DAT_00278490);
  if (((param_1 & 1) != 0) && (0 < iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}

