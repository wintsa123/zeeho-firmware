// 功能：功能未能确认；可见对 asn1_read_value、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001b1400
// address: 0x1b1400
// body: available
// range: 0x1b1400-0x1b1757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b14ac to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001b1400(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  int local_128;
  int local_124;
  void *local_120;
  uint local_118;
  void *local_110;
  uint local_108;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  local_128 = 0x80;
  local_120 = (void *)0x0;
  local_118 = 0;
  local_110 = (void *)0x0;
  local_108 = 0;
  iVar1 = asn1_read_value(*param_1,"signatureAlgorithm.algorithm",auStack_100,&local_128);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","compare_sig_algorithm",0x13a);
    }
LAB_001b1498:
    uVar4 = FUN_00142d80(iVar1);
    return uVar4;
  }
  local_124 = 0x80;
  iVar1 = asn1_read_value(*param_1,"tbsCertificate.signature.algorithm",auStack_80,&local_124);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","compare_sig_algorithm",0x141);
    }
    goto LAB_001b1498;
  }
  if ((local_128 != local_124) ||
     (iVar1 = memcmp(auStack_100,auStack_80,(long)local_128), iVar1 != 0)) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,
                  "signatureAlgorithm.algorithm differs from tbsCertificate.signature.algorithm: %s, %s\n"
                  ,auStack_100,auStack_80);
    }
    uVar4 = 0xffffffd5;
    if (_gnutls_log_level < 3) {
      return 0xffffffd5;
    }
    uVar5 = 0x148;
LAB_001b1588:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","compare_sig_algorithm",uVar5);
    return uVar4;
  }
  uVar2 = FUN_00180694(*param_1,"signatureAlgorithm.parameters",&local_120);
  uVar4 = (ulong)uVar2;
  if (uVar2 == 0xffffffbd) {
    iVar1 = 1;
  }
  else {
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar4;
      }
      uVar5 = 0x151;
      goto LAB_001b1588;
    }
    iVar1 = 0;
  }
  uVar2 = FUN_00180694(*param_1,"signatureAlgorithm.parameters",&local_110);
  uVar4 = (ulong)uVar2;
  if (uVar2 == 0xffffffbd) {
    iVar6 = 1;
  }
  else {
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar4;
      }
      uVar5 = 0x159;
      goto LAB_001b1588;
    }
    iVar6 = 0;
  }
  if ((local_118 == 2) && (iVar3 = memcmp(local_120,&DAT_002152bf,2), iVar3 == 0)) {
    iVar1 = 1;
    FUN_001b0fd0(&local_120);
  }
  if ((local_108 == 2) && (iVar3 = memcmp(local_110,&DAT_002152bf,2), iVar3 == 0)) {
    iVar6 = 1;
    FUN_001b0fd0(&local_110);
  }
  if ((iVar1 == iVar6) && (local_118 == local_108)) {
    uVar2 = 0;
    if ((ulong)local_118 == 0) goto LAB_001b1738;
    iVar1 = memcmp(local_120,local_110,(ulong)local_118);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_001b1738;
  }
  uVar2 = 0xffffffd5;
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","compare_sig_algorithm",0x16a);
  }
LAB_001b1738:
  FUN_001b0fd0(&local_120);
  FUN_001b0fd0(&local_110);
  return (ulong)uVar2;
}

