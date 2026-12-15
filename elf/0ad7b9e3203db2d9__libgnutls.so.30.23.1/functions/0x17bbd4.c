// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: _gnutls13_psk_ext_parser_init
// address: 0x17bbd4
// body: available
// range: 0x17bbd4-0x17bd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _gnutls13_psk_ext_parser_init(long *param_1,ushort *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  if ((param_1 == (long *)0x0 || param_2 == (ushort *)0x0) || (param_3 == 0)) {
    uVar6 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar4 = 0x24;
LAB_0017bc0c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/psk_ext_parser.c","_gnutls13_psk_ext_parser_init",
                uVar4);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (param_3 + -2 < 0) {
      if (2 < _gnutls_log_level) {
        uVar6 = 0x28;
        goto LAB_0017bc6c;
      }
    }
    else {
      uVar1 = (uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8;
      uVar5 = (ulong)uVar1;
      param_1[1] = uVar5;
      if (uVar1 == 0) {
        uVar6 = 0xffffffc8;
        if (_gnutls_log_level < 3) {
          return 0xffffffc8;
        }
        uVar4 = 0x2d;
        goto LAB_0017bc0c;
      }
      param_2 = param_2 + 1;
      *param_1 = (long)param_2;
      lVar2 = (param_3 + -2) - uVar5;
      if (lVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar6 = 0x31;
          goto LAB_0017bc6c;
        }
      }
      else {
        lVar2 = lVar2 + -2;
        if (lVar2 < 0) {
          if (2 < _gnutls_log_level) {
            uVar6 = 0x34;
LAB_0017bc6c:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/psk_ext_parser.c",
                        "_gnutls13_psk_ext_parser_init",uVar6);
          }
        }
        else {
          uVar3 = (ulong)((uint)(*(ushort *)((long)param_2 + uVar5) >> 8) |
                         (*(ushort *)((long)param_2 + uVar5) & 0xff00ff) << 8);
          param_1[2] = (long)param_2 + uVar5 + 2;
          param_1[3] = uVar3;
          if (-1 < (long)(lVar2 - uVar3)) {
            return 0;
          }
          if (2 < _gnutls_log_level) {
            uVar6 = 0x39;
            goto LAB_0017bc6c;
          }
        }
      }
    }
    uVar6 = 0xfffffff7;
  }
  return uVar6;
}

