// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00145450
// address: 0x145450
// body: available
// range: 0x145450-0x1455db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00145450(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  long local_8;
  
  if ((*(long *)(*(long *)(param_1 + 0x5b8) + 0x40) == 0) ||
     (iVar1 = *(int *)(param_1 + 0x5c4), iVar1 == 0)) {
    return 0;
  }
  uVar2 = FUN_0013df3c(param_1,0xb,iVar1 != 2,auStack_20);
  if ((int)uVar2 < 0) {
    if ((uVar2 & 0xfffffffb) != 0xfffffff0) {
      return uVar2;
    }
    if (iVar1 != 2) {
      return uVar2;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffcf;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa7,"_gnutls_recv_client_certificate",0x27a);
    return 0xffffffcf;
  }
  if (((uVar2 == 0) && (local_8 == 0)) && (iVar1 != 2)) {
    if (2 < _gnutls_log_level) {
      uVar3 = 0x286;
      uVar2 = 0;
LAB_0014554c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa7,"_gnutls_recv_client_certificate",uVar3);
      goto LAB_0014553c;
    }
  }
  else {
    uVar2 = (**(code **)(*(long *)(param_1 + 0x5b8) + 0x40))(param_1,local_18);
    if ((int)uVar2 < 0 && uVar2 != 0xffffffcf) {
      if (_gnutls_log_level < 3) goto LAB_0014553c;
      uVar3 = 0x290;
      goto LAB_0014554c;
    }
    if (iVar1 == 2 || uVar2 != 0xffffffcf) {
      *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 1;
      goto LAB_0014553c;
    }
  }
  uVar2 = 0;
LAB_0014553c:
  FUN_0015ce04(auStack_20);
  return uVar2;
}

