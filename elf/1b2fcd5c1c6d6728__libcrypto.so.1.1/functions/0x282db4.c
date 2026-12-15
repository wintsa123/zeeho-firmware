// 功能：功能未能确认；可见对 IPAddressOrRange_new、ASN1_BIT_STRING_new 的调用。
// rea decompile_all
// name: FUN_00282db4
// address: 0x282db4
// body: available
// range: 0x282db4-0x282ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00282db4(undefined8 *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int len;
  int iVar2;
  IPAddressOrRange *a;
  ASN1_BIT_STRING *pAVar3;
  long lVar4;
  
  a = IPAddressOrRange_new();
  if (a == (IPAddressOrRange *)0x0) {
    return 0;
  }
  a->type = 0;
  if ((a->u).addressPrefix == (ASN1_BIT_STRING *)0x0) {
    pAVar3 = ASN1_BIT_STRING_new();
    (a->u).addressPrefix = pAVar3;
    if (pAVar3 == (ASN1_BIT_STRING *)0x0) goto LAB_00282e98;
  }
  len = (int)(param_3 + 7) / 8;
  iVar2 = ASN1_BIT_STRING_set((a->u).addressPrefix,param_2,len);
  if (iVar2 != 0) {
    pAVar3 = (a->u).addressPrefix;
    uVar1 = param_3 & 7;
    if (-1 < (int)-param_3) {
      uVar1 = -(-param_3 & 7);
    }
    pAVar3->flags = pAVar3->flags & 0xfffffffffffffff8U | 8;
    if (0 < (int)uVar1) {
      lVar4 = (long)len + -1;
      pAVar3->data[lVar4] = pAVar3->data[lVar4] & ((byte)(0xff >> (uVar1 & 0x1f)) ^ 0xff);
      ((a->u).addressPrefix)->flags = ((a->u).addressPrefix)->flags | (long)(int)(8 - uVar1);
    }
    *param_1 = a;
    return 1;
  }
LAB_00282e98:
  IPAddressOrRange_free(a);
  return 0;
}

