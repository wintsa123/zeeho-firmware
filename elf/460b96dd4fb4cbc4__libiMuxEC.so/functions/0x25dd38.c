// 功能：功能未能确认；可见对 __ctype_b_loc、X509_time_adj 的调用。
// rea decompile_all
// name: X509_cmp_time
// address: 0x25dd38
// body: available
// range: 0x25dd38-0x25de87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_cmp_time(ASN1_TIME *s,time_t *t)

{
  byte *pbVar1;
  int iVar2;
  ushort **ppuVar3;
  ASN1_TIME *a;
  long lVar4;
  int local_8;
  int local_4;
  
  if (s->type == 0x17) {
    iVar2 = s->length;
    if (iVar2 != 0xd) {
      return 0;
    }
  }
  else {
    if (s->type != 0x18) {
      return 0;
    }
    iVar2 = s->length;
    if (iVar2 != 0xf) {
      return 0;
    }
  }
  ppuVar3 = __ctype_b_loc();
  lVar4 = 0;
  do {
    pbVar1 = s->data + lVar4;
    lVar4 = lVar4 + 1;
    if (((*ppuVar3)[*pbVar1] >> 0xb & 1) == 0) {
      return 0;
    }
  } while ((int)lVar4 < iVar2 + -1);
  if (s->data[(long)iVar2 + -1] != 'Z') {
    return 0;
  }
  a = X509_time_adj((ASN1_TIME *)0x0,0,t);
  if ((a == (ASN1_TIME *)0x0) || (iVar2 = ASN1_TIME_diff(&local_8,&local_4,s,a), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    if ((-1 < local_8) && (iVar2 = 1, -1 < local_4)) {
      iVar2 = -1;
    }
  }
  ASN1_TIME_free(a);
  return iVar2;
}

