// 功能：功能未能确认；可见对 _gnutls_version_to_entry、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001319f0
// address: 0x1319f0
// body: available
// range: 0x1319f0-0x131b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001319f0(undefined4 *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  *(undefined8 *)(param_1 + 0x8a) = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(param_1 + 0x1e);
  *(undefined8 *)(param_1 + 0x8e) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x22);
  *(undefined8 *)(param_1 + 0x82) = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)(param_1 + 0x84) = *(undefined8 *)(param_1 + 0x16);
  *(undefined8 *)(param_1 + 0x86) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x1a);
  iVar1 = FUN_00158474(param_1,*(undefined8 *)(param_1 + 0x72));
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0xb7;
  }
  else {
    *param_1 = param_1[0x6e];
    if (*(long *)(param_1 + 0xac) != 0) {
      lVar2 = _gnutls_version_to_entry(*(undefined4 *)(*(long *)(param_1 + 0xac) + 8));
      *(long *)(param_1 + 0x3e) = lVar2;
      if (lVar2 == 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","tls12_resume_copy_required_vals",200);
        }
        return -8;
      }
      param_1[0x33] = param_1[0xa1];
      param_1[0x34] = param_1[0xa2];
      if (param_2 == 0) {
        *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_1 + 0x92);
        *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_1 + 0x94);
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x96);
        *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_1 + 0x98);
        *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_1 + 0x9a);
      }
      return 0;
    }
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar3 = 0xc2;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","tls12_resume_copy_required_vals",uVar3);
  return iVar1;
}

