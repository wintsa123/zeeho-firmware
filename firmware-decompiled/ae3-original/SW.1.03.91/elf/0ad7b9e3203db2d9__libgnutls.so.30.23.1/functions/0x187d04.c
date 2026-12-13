// 功能：功能未能确认；可见对 strlen、asn1_length_der 的调用。
// rea decompile_all
// name: FUN_00187d04
// address: 0x187d04
// body: available
// range: 0x187d04-0x187e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00187d04(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  int local_c8;
  undefined1 local_c4 [4];
  char acStack_c0 [64];
  undefined1 local_80 [128];
  
  iVar1 = FUN_001875d0(param_3,acStack_c0,local_c4);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x1b1;
  }
  else {
    sVar2 = strlen(acStack_c0);
    iVar1 = (int)sVar2;
    asn1_length_der((long)iVar1,local_80 + 1,&local_c8);
    if (0x7fU - (long)local_c8 < (sVar2 & 0xffffffff)) {
      iVar1 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar3 = 0x1b8;
    }
    else {
      memcpy(local_80 + (long)local_c8 + 1,acStack_c0,(long)iVar1);
      iVar1 = asn1_write_value(param_1,param_2,local_80,iVar1 + 1 + local_c8);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_00142d80();
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x1bf;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","time.c","_gnutls_x509_set_raw_time",uVar3);
  return iVar1;
}

