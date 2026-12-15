// 功能：功能未能确认；可见对 _gnutls_log、__assert_fail 的调用。
// rea decompile_all
// name: FUN_0014c910
// address: 0x14c910
// body: available
// range: 0x14c910-0x14cbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14cb38 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014c910(long param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  char *__assertion;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  undefined8 local_10;
  uint local_8 [2];
  
  iVar4 = FUN_0015de84(param_2,local_8,0);
  uVar6 = local_8[0];
  if (iVar4 < 0) {
    if (2 < _gnutls_log_level) {
      uVar7 = 0x25c;
LAB_0014c968:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","_gnutls_hello_ext_unpack",uVar7);
    }
  }
  else {
    for (iVar9 = 0; iVar9 < (int)uVar6; iVar9 = iVar9 + 1) {
      iVar4 = FUN_0015de84(param_2,local_8,0);
      uVar2 = local_8[0];
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar4;
        }
        uVar7 = 0x25e;
        goto LAB_0014c968;
      }
      iVar4 = FUN_0015de84(param_2,local_8,0);
      uVar3 = local_8[0];
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar4;
        }
        uVar7 = 0x25f;
        goto LAB_0014c968;
      }
      uVar7 = *(undefined8 *)(param_2 + 0x18);
      lVar5 = FUN_0014bde8(param_1,uVar2);
      if ((lVar5 == 0) || (*(code **)(lVar5 + 0x40) == (code *)0x0)) {
        if (_gnutls_log_level < 3) {
          return -0x12e;
        }
        uVar7 = 0x265;
LAB_0014ca88:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","_gnutls_hello_ext_unpack",uVar7);
        return -0x12e;
      }
      iVar4 = (**(code **)(lVar5 + 0x40))(param_2,&local_10);
      uVar1 = local_10;
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar4;
        }
        uVar7 = 0x26b;
        goto LAB_0014c968;
      }
      if (uVar3 != (int)uVar7 - (int)*(undefined8 *)(param_2 + 0x18)) {
        if (_gnutls_log_level < 3) {
          return -0x12e;
        }
        uVar7 = 0x272;
        goto LAB_0014ca88;
      }
      if (0x1f < uVar2) {
        __assertion = "id < MAX_EXT_TYPES";
        uVar6 = 0x246;
LAB_0014cb38:
                    /* WARNING: Subroutine does not return */
        __assert_fail(__assertion,"hello_ext.c",uVar6,"_gnutls_ext_set_resumed_session_data");
      }
      lVar5 = FUN_0014bde8(param_1,uVar2);
      if (lVar5 == 0) {
        __assertion = "ext != NULL";
        uVar6 = 0x249;
        goto LAB_0014cb38;
      }
      uVar8 = (ulong)uVar2;
      if (((*(char *)(param_1 + uVar8 * 0x18 + 0x9c9) != '\0') &&
          (*(code **)(lVar5 + 0x30) != (code *)0x0)) &&
         (*(long *)(param_1 + uVar8 * 0x18 + 0x9c0) != 0)) {
        (**(code **)(lVar5 + 0x30))();
      }
      lVar5 = param_1 + uVar8 * 0x18;
      *(undefined8 *)(lVar5 + 0x9c0) = uVar1;
      *(undefined1 *)(lVar5 + 0x9c9) = 1;
    }
    iVar4 = 0;
  }
  return iVar4;
}

