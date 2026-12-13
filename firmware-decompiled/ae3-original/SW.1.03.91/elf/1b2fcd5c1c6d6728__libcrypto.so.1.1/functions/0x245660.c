// 功能：功能未能确认；可见对 OBJ_obj2nid、ASN1_OCTET_STRING_free 的调用。
// rea decompile_all
// name: PKCS7_ctrl
// address: 0x245660
// body: available
// range: 0x245660-0x24575f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long PKCS7_ctrl(PKCS7 *p7,int cmd,long larg,char *parg)

{
  int iVar1;
  int reason;
  long lVar2;
  ulong uVar3;
  
  iVar1 = OBJ_obj2nid(p7->type);
  if (cmd == 1) {
    if (iVar1 == 0x16) {
      p7->detached = (int)larg;
      lVar2 = (long)(int)larg;
      if (lVar2 == 0) {
        return 0;
      }
      iVar1 = OBJ_obj2nid(((p7->d).sign)->contents->type);
      if (iVar1 == 0x15) {
        ASN1_OCTET_STRING_free((ASN1_STRING *)(p7->d).enveloped[1].enc_data[1].content_type);
        (p7->d).enveloped[1].enc_data[1].content_type = (ASN1_OBJECT *)0x0;
        return lVar2;
      }
      return lVar2;
    }
    iVar1 = 0x25;
  }
  else {
    if (cmd != 2) {
      iVar1 = 0x39;
      reason = 0x6e;
      goto LAB_00245714;
    }
    if (iVar1 == 0x16) {
      if ((p7->d).enveloped == (PKCS7_ENVELOPE *)0x0) {
        uVar3 = 1;
      }
      else {
        uVar3 = (ulong)((p7->d).enveloped[1].enc_data[1].content_type == (ASN1_OBJECT *)0x0);
      }
      p7->detached = (int)uVar3;
      return uVar3;
    }
    iVar1 = 0x33;
  }
  reason = 0x68;
LAB_00245714:
  ERR_put_error(0x21,0x68,reason,"crypto/pkcs7/pk7_lib.c",iVar1);
  return 0;
}

