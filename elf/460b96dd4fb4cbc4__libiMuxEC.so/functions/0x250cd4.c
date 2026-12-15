// 功能：功能未能确认；可见对 asn1_ex_i2c、ASN1_put_object 的调用。
// rea decompile_all
// name: FUN_00250cd4
// address: 0x250cd4
// body: available
// range: 0x250cd4-0x250cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00250cd4(ASN1_VALUE **param_1,uchar **param_2,ASN1_ITEM *param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int constructed;
  int iStack_4;
  
  iStack_4 = (int)param_3->utype;
  iVar3 = asn1_ex_i2c(param_1,(uchar *)0x0,&iStack_4,param_3);
  bVar1 = 1 < iStack_4 - 0x10U;
  bVar2 = iStack_4 != -3;
  if (iVar3 == -1) {
    return 0;
  }
  constructed = 0;
  if (iVar3 == -2) {
    constructed = 2;
    iVar3 = 0;
    if (param_4 == -1) {
      param_4 = iStack_4;
    }
  }
  else if (param_4 == -1) {
    param_4 = iStack_4;
  }
  if (param_2 != (uchar **)0x0) {
    if (bVar1 && bVar2) {
      ASN1_put_object(param_2,constructed,iVar3,param_4,param_5);
      asn1_ex_i2c(param_1,*param_2,&iStack_4,param_3);
    }
    else {
      asn1_ex_i2c(param_1,*param_2,&iStack_4,param_3);
    }
    if (constructed == 0) {
      *param_2 = *param_2 + iVar3;
    }
    else {
      ASN1_put_eoc(param_2);
    }
  }
  if (bVar1 && bVar2) {
    iVar3 = ASN1_object_size(constructed,iVar3,param_4);
    return iVar3;
  }
  return iVar3;
}

