// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: _gnutls13_psk_ext_iter_next_identity
// address: 0x17bd5c
// body: available
// range: 0x17bd5c-0x17beb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _gnutls13_psk_ext_iter_next_identity(long *param_1,long *param_2)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ushort *puVar6;
  
  if (param_1[1] == 0) {
    return 0xffffffc8;
  }
  lVar3 = param_1[1] + -2;
  param_1[1] = lVar3;
  if (lVar3 < 0) {
    if (_gnutls_log_level < 3) {
      return 0xfffffff7;
    }
    uVar5 = 0x49;
  }
  else {
    puVar6 = (ushort *)*param_1;
    uVar1 = *puVar6;
    uVar2 = (uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8;
    uVar4 = (ulong)uVar2;
    *(uint *)(param_2 + 1) = uVar2;
    if (uVar2 == 0) {
      if (_gnutls_log_level < 3) {
        return 0xffffffc9;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/psk_ext_parser.c",
                  "_gnutls13_psk_ext_iter_next_identity",0x4c);
      return 0xffffffc9;
    }
    puVar6 = puVar6 + 1;
    *param_1 = (long)puVar6;
    *param_2 = (long)puVar6;
    lVar3 = lVar3 - uVar4;
    param_1[1] = lVar3;
    if (lVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar5 = 0x51;
    }
    else {
      *param_1 = (long)puVar6 + uVar4;
      param_1[1] = lVar3 + -4;
      if (-1 < lVar3 + -4) {
        uVar2 = (*(uint *)((long)puVar6 + uVar4) & 0xff00ff00) >> 8 |
                (*(uint *)((long)puVar6 + uVar4) & 0xff00ff) << 8;
        *(uint *)(param_2 + 2) = uVar2 >> 0x10 | uVar2 << 0x10;
        *param_1 = (long)puVar6 + uVar4 + 4;
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar5 = 0x54;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/psk_ext_parser.c",
              "_gnutls13_psk_ext_iter_next_identity",uVar5);
  return 0xfffffff7;
}

