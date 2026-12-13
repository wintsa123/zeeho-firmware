// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013cae8
// address: 0x13cae8
// body: available
// range: 0x13cae8-0x13cc1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013cae8(long param_1,undefined1 param_2,undefined1 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  lVar3 = FUN_001e5738(param_2,param_3);
  if (lVar3 == 0) {
LAB_0013cb5c:
    iVar2 = FUN_001e5a90(param_1,param_2,param_3);
    if (iVar2 == 0) {
      uVar6 = 0xfffffff8;
      if (_gnutls_log_level < 3) {
        return 0xfffffff8;
      }
      uVar5 = 0x1c8;
    }
    else {
      lVar3 = FUN_001e58e8(param_1);
      if (lVar3 != 0) goto LAB_0013cb50;
      uVar6 = 0xffffffeb;
      if (_gnutls_log_level < 3) {
        return 0xffffffeb;
      }
      uVar5 = 0x1d1;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_negotiate_version",uVar5);
  }
  else {
    iVar2 = FUN_001e5c20(param_1,param_2,param_3);
    if (iVar2 == 0) {
      if ((*(int *)(lVar3 + 8) == 4) && (lVar4 = FUN_001e5850(param_1), 3 < *(uint *)(lVar4 + 8))) {
        *(long *)(param_1 + 0xf8) = lVar3;
        return 0;
      }
      goto LAB_0013cb5c;
    }
    cVar1 = *(char *)(lVar3 + 0x1e);
    *(long *)(param_1 + 0xf8) = lVar3;
    if ((cVar1 != '\0') && (param_4 == 0)) {
      lVar3 = FUN_001e58e8(param_1);
LAB_0013cb50:
      *(long *)(param_1 + 0xf8) = lVar3;
    }
    uVar6 = 0;
  }
  return uVar6;
}

