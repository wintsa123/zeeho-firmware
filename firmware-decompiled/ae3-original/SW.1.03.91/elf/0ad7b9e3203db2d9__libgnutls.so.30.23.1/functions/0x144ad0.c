// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00144ad0
// address: 0x144ad0
// body: available
// range: 0x144ad0-0x144c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00144ad0(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_20 [32];
  
  if (*(long *)(*(long *)(param_1 + 0x5b8) + 0x18) == 0) {
    return 0;
  }
  if (param_2 == 0) {
    uVar2 = 0xc;
    if (*(int *)(param_1 + 0x694) != 1) {
      uVar2 = 4;
    }
    iVar1 = FUN_0014457c(auStack_20,uVar2);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa7,"_gnutls_send_server_kx_message",0xde);
      return iVar1;
    }
    iVar1 = (**(code **)(*(long *)(param_1 + 0x5b8) + 0x18))(param_1,auStack_20);
    if (iVar1 == -0x4e3) {
      iVar1 = 0;
      if (2 < _gnutls_log_level) {
        uVar2 = 0xe5;
LAB_00144ba8:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa7,"_gnutls_send_server_kx_message",uVar2);
      }
    }
    else {
      if (-1 < iVar1) {
        uVar2 = FUN_00144610(auStack_20);
        goto LAB_00144c00;
      }
      if (2 < _gnutls_log_level) {
        uVar2 = 0xeb;
        goto LAB_00144ba8;
      }
    }
    FUN_0015ce04(auStack_20);
  }
  else {
    uVar2 = 0;
LAB_00144c00:
    iVar1 = FUN_0013d558(param_1,uVar2,0xc);
  }
  return iVar1;
}

