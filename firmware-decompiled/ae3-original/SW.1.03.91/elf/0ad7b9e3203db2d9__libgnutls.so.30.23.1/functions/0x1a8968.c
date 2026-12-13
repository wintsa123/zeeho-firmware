// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_privkey_export2_pkcs8 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_export2
// address: 0x1a8968
// body: available
// range: 0x1a8968-0x1a8aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a8a00 to 0x12fbd0 gnutls_x509_privkey_export2_pkcs8 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a8aac to 0x181358 FUN_00181358 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_privkey_export2(long param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  
  if (param_1 == 0) {
    uVar5 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x5d1;
LAB_001a899c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_export2",uVar3);
    return uVar5;
  }
  if (*(long *)(param_1 + 0x1e0) == 0) {
    uVar5 = gnutls_x509_privkey_export2_pkcs8();
    return uVar5;
  }
  iVar1 = *(int *)(param_1 + 0x1d0);
  if (iVar1 == 1 || iVar1 == 6) {
    pcVar4 = "RSA PRIVATE KEY";
  }
  else if (iVar1 == 2) {
    pcVar4 = "DSA PRIVATE KEY";
  }
  else {
    pcVar4 = "EC PRIVATE KEY";
    if (iVar1 != 4) {
      pcVar4 = "UNKNOWN";
    }
  }
  if ((*(uint *)(param_1 + 0x1dc) >> 6 & 1) != 0) {
    uVar2 = gnutls_x509_privkey_fix(param_1);
    uVar5 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar5;
      }
      uVar3 = 0x5de;
      goto LAB_001a899c;
    }
  }
  uVar5 = FUN_00181358(*(undefined8 *)(param_1 + 0x1e0),&DAT_00200366,param_2,pcVar4,param_3);
  return uVar5;
}

