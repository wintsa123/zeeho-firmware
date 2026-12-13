// 功能：功能未能确认；可见对 d2i_ECParameters、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001d6f44
// address: 0x1d6f44
// body: available
// range: 0x1d6f44-0x1d704f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_KEY * FUN_001d6f44(int param_1,ASN1_OBJECT *param_2)

{
  int iVar1;
  EC_KEY *pEVar2;
  int line;
  EC_GROUP *group;
  char **local_8;
  
  if (param_1 == 0x10) {
    local_8 = param_2->ln;
    pEVar2 = d2i_ECParameters((EC_KEY **)0x0,(uchar **)&local_8,(long)*(int *)&param_2->sn);
    if (pEVar2 != (EC_KEY *)0x0) {
      return pEVar2;
    }
    line = 0x67;
    iVar1 = 0x8e;
    pEVar2 = (EC_KEY *)0x0;
  }
  else {
    if (param_1 != 6) {
      group = (EC_GROUP *)0x0;
      ERR_put_error(0x10,0xdc,0x8e,"crypto/ec/ec_ameth.c",0x7c);
      pEVar2 = (EC_KEY *)0x0;
      goto LAB_001d6fa0;
    }
    pEVar2 = EC_KEY_new();
    if (pEVar2 != (EC_KEY *)0x0) {
      iVar1 = OBJ_obj2nid(param_2);
      group = EC_GROUP_new_by_curve_name(iVar1);
      if (group != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(group,1);
        iVar1 = EC_KEY_set_group(pEVar2,group);
        if (iVar1 != 0) {
          EC_GROUP_free(group);
          return pEVar2;
        }
      }
      goto LAB_001d6fa0;
    }
    line = 0x71;
    iVar1 = 0x41;
  }
  group = (EC_GROUP *)0x0;
  ERR_put_error(0x10,0xdc,iVar1,"crypto/ec/ec_ameth.c",line);
LAB_001d6fa0:
  EC_KEY_free(pEVar2);
  EC_GROUP_free(group);
  return (EC_KEY *)0x0;
}

