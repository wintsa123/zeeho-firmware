// 功能：功能未能确认；可见对 _gnutls_log、memcmp 的调用。
// rea decompile_all
// name: FUN_0014adb8
// address: 0x14adb8
// body: available
// range: 0x14adb8-0x14af67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014adb8(long param_1,void *param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  if (param_2 == (void *)0x0 || (uint)param_3 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x14e;
LAB_0014adf0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00204b5a,"_gnutls_server_restore_session",uVar3);
  }
  else {
    if (((*(char *)(param_1 + 0x6e5) != '\0') && ((uint)*(byte *)(param_1 + 0x268) == (uint)param_3)
        ) && (iVar1 = memcmp(param_2,(void *)(param_1 + 0x248),param_3 & 0xff), iVar1 == 0)) {
      return 0;
    }
    if ((*(long *)(param_1 + 0x608) == 0) || (*(code **)(param_1 + 0x610) == (code *)0x0)) {
      if (2 < _gnutls_log_level) {
        uVar3 = 0x161;
LAB_0014aecc:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00204b5a,"_gnutls_server_restore_session",uVar3);
      }
    }
    else {
      auVar4 = (**(code **)(param_1 + 0x610))
                         (*(undefined8 *)(param_1 + 0x620),param_2,param_3 & 0xffffffff);
      lVar2 = auVar4._0_8_;
      if (lVar2 != 0) {
        iVar1 = gnutls_session_set_data(param_1,lVar2,auVar4._8_8_ & 0xffffffff);
        (*(code *)gnutls_free)(lVar2);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar3 = 0x172;
        }
        else {
          iVar1 = FUN_0014ac90(param_1);
          if (-1 < iVar1) {
            return 0;
          }
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar3 = 0x179;
        }
        goto LAB_0014adf0;
      }
      if (2 < _gnutls_log_level) {
        uVar3 = 0x16a;
        goto LAB_0014aecc;
      }
    }
    iVar1 = -10;
  }
  return iVar1;
}

