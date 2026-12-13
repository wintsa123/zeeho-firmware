// 功能：功能未能确认；可见对 EC_KEY_get0_group、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001d8098
// address: 0x1d8098
// body: available
// range: 0x1d8098-0x1d816f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d8098(undefined4 *param_1,undefined8 *param_2,EC_KEY *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  EC_GROUP *group;
  ASN1_OBJECT *pAVar4;
  ASN1_STRING *a;
  int line;
  
  if ((param_3 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_3), group == (EC_GROUP *)0x0))
  {
    line = 0x1f;
    iVar1 = 0x7c;
LAB_001d80bc:
    ERR_put_error(0x10,0xdf,iVar1,"crypto/ec/ec_ameth.c",line);
LAB_001d80c8:
    uVar3 = 0;
  }
  else {
    iVar1 = EC_GROUP_get_asn1_flag(group);
    if ((iVar1 == 0) || (iVar1 = EC_GROUP_get_curve_name(group), iVar1 == 0)) {
      a = ASN1_STRING_new();
      if (a == (ASN1_STRING *)0x0) goto LAB_001d80c8;
      iVar1 = i2d_ECParameters(param_3,&a->data);
      a->length = iVar1;
      if (iVar1 < 1) {
        ASN1_STRING_free(a);
        line = 0x31;
        iVar1 = 0x10;
        goto LAB_001d80bc;
      }
      uVar2 = 0x10;
      *param_2 = a;
    }
    else {
      pAVar4 = OBJ_nid2obj(iVar1);
      *param_2 = pAVar4;
      uVar2 = 6;
    }
    *param_1 = uVar2;
    uVar3 = 1;
  }
  return uVar3;
}

