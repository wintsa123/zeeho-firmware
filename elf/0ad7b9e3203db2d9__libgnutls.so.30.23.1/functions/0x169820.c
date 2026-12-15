// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_pubkey_import_dsa_raw
// address: 0x169820
// body: available
// range: 0x169820-0x169a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_pubkey_import_dsa_raw
          (undefined4 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
          undefined8 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar5 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar4 = 0x664;
  }
  else {
    puVar1 = param_1 + 2;
    FUN_00153b74(puVar1);
    FUN_00153b68(puVar1);
    iVar2 = FUN_00152248(puVar1,*param_2,*(undefined4 *)(param_2 + 1));
    if (iVar2 == 0) {
      iVar2 = FUN_00152248(param_1 + 4,*param_3,*(undefined4 *)(param_3 + 1));
      if (iVar2 == 0) {
        iVar2 = FUN_00152248(param_1 + 6,*param_4,*(undefined4 *)(param_4 + 1));
        if (iVar2 == 0) {
          iVar2 = FUN_00152248(param_1 + 8,*param_5,*(undefined4 *)(param_5 + 1));
          if (iVar2 == 0) {
            param_1[0x22] = 4;
            param_1[0x76] = 2;
            uVar3 = FUN_00167b58(puVar1);
            *param_1 = uVar3;
            return 0;
          }
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import_dsa_raw",0x682);
          }
          FUN_001677c8(param_1 + 6);
        }
        else if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import_dsa_raw",0x67a);
        }
        FUN_001677c8(param_1 + 4);
      }
      else if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import_dsa_raw",0x673);
      }
      FUN_001677c8(puVar1);
      return 0xffffffe9;
    }
    uVar5 = 0xffffffe9;
    if (_gnutls_log_level < 3) {
      return 0xffffffe9;
    }
    uVar4 = 0x66d;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import_dsa_raw",uVar4);
  return uVar5;
}

