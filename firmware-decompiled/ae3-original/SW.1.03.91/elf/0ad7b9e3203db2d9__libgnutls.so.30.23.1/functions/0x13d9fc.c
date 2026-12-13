// 功能：功能未能确认；可见对 gnutls_auth_server_get_type、gnutls_auth_client_get_type 的调用。
// rea decompile_all
// name: FUN_0013d9fc
// address: 0x13d9fc
// body: available
// range: 0x13d9fc-0x13db3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013d9fc(int *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (((uint)param_1[0x1da] >> 0xf & 1) == 0) {
    lVar2 = FUN_0014d620(param_1,1);
    if (param_2 == 2) {
      iVar1 = gnutls_auth_server_get_type();
    }
    else {
      iVar1 = gnutls_auth_client_get_type(param_1);
    }
    if ((iVar1 == 1) && (lVar2 != 0)) {
      iVar1 = FUN_0016fabc(param_1,lVar2);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0xb41;
      }
      else {
        if ((*(code **)(lVar2 + 0x60) == (code *)0x0) && (*(long *)(param_1 + 0x20a) == 0)) {
          return 0;
        }
        if ((*param_1 != 2) && (param_1[0x171] == 0)) {
          return 0;
        }
        if (*(code **)(param_1 + 0x20a) == (code *)0x0) {
          iVar1 = (**(code **)(lVar2 + 0x60))(param_1);
        }
        else {
          iVar1 = (**(code **)(param_1 + 0x20a))();
        }
        if (iVar1 < -1) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar3 = 0xb4e;
        }
        else {
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = -0x2b;
          if (_gnutls_log_level < 3) {
            return -0x2b;
          }
          uVar3 = 0xb50;
        }
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_run_verify_callback",uVar3);
      return iVar1;
    }
  }
  return 0;
}

