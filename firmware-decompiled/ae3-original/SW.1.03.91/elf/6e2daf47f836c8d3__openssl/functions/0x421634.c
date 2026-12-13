// 功能：功能未能确认；可见对 X509_REVOKED_set_revocationDate、ASN1_ENUMERATED_new 的调用。
// rea decompile_all
// name: FUN_00421634
// address: 0x421634
// body: available
// range: 0x421634-0x42178b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00421634(X509_REVOKED *param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  ASN1_ENUMERATED *a;
  int local_1c;
  ASN1_OBJECT *local_18;
  ASN1_GENERALIZEDTIME *local_10;
  ASN1_TIME *local_8;
  
  local_1c = -1;
  local_18 = (ASN1_OBJECT *)0x0;
  local_10 = (ASN1_GENERALIZEDTIME *)0x0;
  local_8 = (ASN1_TIME *)0x0;
  iVar1 = FUN_004213b4(&local_8,&local_1c,&local_18,&local_10,param_2);
  if (iVar1 == 0) {
LAB_00421674:
    a = (ASN1_ENUMERATED *)0x0;
    cVar2 = '\0';
  }
  else {
    if (param_1 == (X509_REVOKED *)0x0) {
      a = (ASN1_ENUMERATED *)0x0;
    }
    else {
      iVar1 = X509_REVOKED_set_revocationDate(param_1,local_8);
      if (iVar1 == 0) goto LAB_00421674;
      if (local_1c == -1) {
        a = (ASN1_ENUMERATED *)0x0;
      }
      else {
        a = ASN1_ENUMERATED_new();
        if (a == (ASN1_ENUMERATED *)0x0) goto LAB_00421674;
        iVar1 = ASN1_ENUMERATED_set(a,(long)local_1c);
        cVar2 = '\0';
        if (iVar1 == 0) goto LAB_0042167c;
        iVar1 = X509_REVOKED_add1_ext_i2d(param_1,0x8d,a,0,0);
        cVar2 = '\0';
        if (iVar1 == 0) goto LAB_0042167c;
      }
      if (local_10 != (ASN1_GENERALIZEDTIME *)0x0) {
        iVar1 = X509_REVOKED_add1_ext_i2d(param_1,0x8e,local_10,0,0);
        cVar2 = '\0';
        if (iVar1 == 0) goto LAB_0042167c;
      }
      if (local_18 != (ASN1_OBJECT *)0x0) {
        iVar1 = X509_REVOKED_add1_ext_i2d(param_1,0x1ae,local_18,0,0);
        cVar2 = '\0';
        if (iVar1 == 0) goto LAB_0042167c;
      }
    }
    cVar2 = (local_1c != -1) + '\x01';
  }
LAB_0042167c:
  CRYPTO_free((void *)0x0);
  ASN1_OBJECT_free(local_18);
  ASN1_GENERALIZEDTIME_free(local_10);
  ASN1_ENUMERATED_free(a);
  ASN1_TIME_free(local_8);
  return cVar2;
}

