// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001ebcd4
// address: 0x1ebcd4
// body: available
// range: 0x1ebcd4-0x1ebdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ebcd4(long param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  
  if (((param_3 & 0xfffffffffffffff7) == 0x10) || (param_3 == 0x20)) {
    uVar4 = param_1 + 0xfU & 0xfffffffffffffff0;
    iVar2 = FUN_001ea3e0(param_2,(int)param_3 << 3,uVar4);
    if (iVar2 == 0) {
      lVar1 = param_1 + 0x158;
      FUN_001ea680(lVar1,lVar1,uVar4);
      uVar4 = (*(ulong *)(param_1 + 0x158) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_1 + 0x158) & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      *(ulong *)(param_1 + 0x158) = uVar4 >> 0x20 | uVar4 << 0x20;
      uVar4 = (*(ulong *)(param_1 + 0x160) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_1 + 0x160) & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      *(ulong *)(param_1 + 0x160) = uVar4 >> 0x20 | uVar4 << 0x20;
      FUN_001ebdc0(param_1 + 0x168,lVar1);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffd8;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aes-gcm-aarch64.c","aes_gcm_cipher_setkey",0x6e);
      }
    }
  }
  else {
    uVar3 = 0xffffffce;
  }
  return uVar3;
}

