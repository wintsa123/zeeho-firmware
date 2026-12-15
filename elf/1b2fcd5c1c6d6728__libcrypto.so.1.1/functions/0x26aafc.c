// 功能：功能未能确认；可见对 OBJ_obj2nid、PKCS7_ctrl 的调用。
// rea decompile_all
// name: PKCS7_to_TS_TST_INFO
// address: 0x26aafc
// body: available
// range: 0x26aafc-0x26abd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 PKCS7_to_TS_TST_INFO(PKCS7 *param_1)

{
  int iVar1;
  long lVar2;
  ASN1_OBJECT *pAVar3;
  char **ppcVar4;
  undefined8 uVar5;
  int reason;
  PKCS7_ENC_CONTENT *pPVar6;
  char *local_8;
  
  iVar1 = OBJ_obj2nid(param_1->type);
  if (iVar1 == 0x16) {
    lVar2 = PKCS7_ctrl(param_1,2,0,(char *)0x0);
    if (lVar2 != 0) {
      iVar1 = 0x103;
      reason = 0x86;
      goto LAB_0026ab58;
    }
    pPVar6 = (param_1->d).enveloped[1].enc_data;
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)pPVar6->cipher);
    if (iVar1 == 0xcf) {
      pAVar3 = pPVar6[1].content_type;
      if (*(int *)&pAVar3->sn == 4) {
        ppcVar4 = pAVar3->ln;
        local_8 = ppcVar4[1];
        uVar5 = d2i_TS_TST_INFO(0,&local_8,(long)*(int *)ppcVar4);
        return uVar5;
      }
      iVar1 = 0x10e;
      reason = 0x85;
      goto LAB_0026ab58;
    }
    iVar1 = 0x109;
  }
  else {
    iVar1 = 0xff;
  }
  reason = 0x84;
LAB_0026ab58:
  ERR_put_error(0x2f,0x94,reason,"crypto/ts/ts_asn1.c",iVar1);
  return 0;
}

