// 功能：功能未能确认；可见对 X509_get_subject_name、X509_get_issuer_name 的调用。
// rea decompile_all
// name: X509_check_issued
// address: 0x270948
// body: available
// range: 0x270948-0x270adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_check_issued(X509 *issuer,X509 *subject)

{
  int iVar1;
  uint uVar2;
  X509_NAME *a;
  X509_NAME *b;
  ulong uVar3;
  
  a = X509_get_subject_name(issuer);
  b = X509_get_issuer_name(subject);
  iVar1 = X509_NAME_cmp(a,b);
  if (iVar1 != 0) {
    return 0x1d;
  }
  CRYPTO_lock(9,3,"v3_purp.c",0x191);
  if (((uint)issuer->ex_flags >> 8 & 1) == 0) {
    FUN_002701f8(issuer);
    CRYPTO_lock(9,3,"v3_purp.c",0x191);
    uVar2 = (uint)subject->ex_flags;
  }
  else {
    CRYPTO_lock(10,3,"v3_purp.c",0x193);
    CRYPTO_lock(9,3,"v3_purp.c",0x191);
    uVar2 = (uint)subject->ex_flags;
  }
  if ((uVar2 >> 8 & 1) == 0) {
    FUN_002701f8(subject);
  }
  else {
    CRYPTO_lock(10,3,"v3_purp.c",0x193);
  }
  if ((subject->akid != (AUTHORITY_KEYID *)0x0) &&
     (iVar1 = X509_check_akid(issuer,subject->akid), iVar1 != 0)) {
    return iVar1;
  }
  uVar3 = issuer->ex_flags & 2;
  if (((uint)subject->ex_flags >> 10 & 1) == 0) {
    if (uVar3 == 0) {
      return 0;
    }
    iVar1 = 0;
    if ((issuer->ex_kusage & 4) == 0) {
      iVar1 = 0x20;
    }
  }
  else {
    if (uVar3 == 0) {
      return 0;
    }
    iVar1 = 0;
    if ((issuer->ex_kusage & 0x80) == 0) {
      iVar1 = 0x27;
    }
  }
  return iVar1;
}

