// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d66b4
// address: 0x1d66b4
// body: available
// range: 0x1d66b4-0x1d67e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d66b4(long param_1,ushort *param_2,long param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_3 + -2 < 0) {
    uVar3 = 0xfffffff7;
    if (_gnutls_log_level < 3) {
      return 0xfffffff7;
    }
    uVar2 = 0x38;
  }
  else if (param_3 == 2) {
    uVar1 = *param_2 >> 8 | *param_2 << 8;
    if (0x3f < uVar1) {
      if (0x1ff < uVar1) {
        *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 0x1000000;
        if (uVar1 < 0x4001) {
          *(ushort *)(param_1 + 0xc2) = uVar1;
          *(ushort *)(param_1 + 0xc4) = uVar1;
        }
        else if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record_size_limit.c",
                      "_gnutls_record_size_limit_recv_params",0x4a);
        }
      }
      return 0;
    }
    uVar3 = 0xffffffc9;
    if (_gnutls_log_level < 3) {
      return 0xffffffc9;
    }
    uVar2 = 0x3f;
  }
  else {
    uVar3 = 0xfffffff7;
    if (_gnutls_log_level < 3) {
      return 0xfffffff7;
    }
    uVar2 = 0x3a;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record_size_limit.c","_gnutls_record_size_limit_recv_params",
              uVar2);
  return uVar3;
}

