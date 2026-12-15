// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0027158c
// address: 0x27158c
// body: available
// range: 0x27158c-0x271743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_STACK * FUN_0027158c(undefined8 param_1,undefined8 param_2,_STACK *param_3)

{
  int iVar1;
  _STACK *st;
  undefined8 *puVar2;
  ASN1_OBJECT *pAVar3;
  ASN1_OBJECT *pAVar4;
  POLICY_MAPPING *data;
  int iVar5;
  
  st = sk_new_null();
  if (st == (_STACK *)0x0) {
    ERR_put_error(0x22,0x91,0x41,"v3_pmaps.c",0x7b);
  }
  else {
    iVar5 = 0;
    while( true ) {
      iVar1 = sk_num(param_3);
      if (iVar1 <= iVar5) break;
      puVar2 = sk_value(param_3,iVar5);
      if ((puVar2[2] == 0) || ((char *)puVar2[1] == (char *)0x0)) {
        sk_pop_free(st,POLICY_MAPPING_free);
        iVar5 = 0x84;
LAB_00271668:
        ERR_put_error(0x22,0x91,0x6e,"v3_pmaps.c",iVar5);
        ERR_add_error_data(6,"section:",*puVar2,",name:",puVar2[1],",value:",puVar2[2]);
        return (_STACK *)0x0;
      }
      pAVar3 = OBJ_txt2obj((char *)puVar2[1],0);
      pAVar4 = OBJ_txt2obj((char *)puVar2[2],0);
      if (pAVar3 == (ASN1_OBJECT *)0x0 || pAVar4 == (ASN1_OBJECT *)0x0) {
        sk_pop_free(st,POLICY_MAPPING_free);
        iVar5 = 0x8d;
        goto LAB_00271668;
      }
      data = POLICY_MAPPING_new();
      if (data == (POLICY_MAPPING *)0x0) {
        sk_pop_free(st,POLICY_MAPPING_free);
        ERR_put_error(0x22,0x91,0x41,"v3_pmaps.c",0x94);
        return (_STACK *)0x0;
      }
      data->issuerDomainPolicy = pAVar3;
      data->subjectDomainPolicy = pAVar4;
      sk_push(st,data);
      iVar5 = iVar5 + 1;
    }
  }
  return st;
}

