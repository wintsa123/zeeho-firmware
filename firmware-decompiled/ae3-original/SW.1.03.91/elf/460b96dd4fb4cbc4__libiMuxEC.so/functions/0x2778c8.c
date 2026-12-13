// 功能：功能未能确认；可见对 OBJ_obj2nid、ASN1_OCTET_STRING_free 的调用。
// rea decompile_all
// name: PKCS7_ctrl
// address: 0x2778c8
// body: available
// range: 0x2778c8-0x2779f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long PKCS7_ctrl(PKCS7 *p7,int cmd,long larg,char *parg)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  iVar2 = OBJ_obj2nid(p7->type);
  if (cmd == 1) {
    if (iVar2 != 0x16) {
      iVar2 = 0x55;
      goto LAB_002779b4;
    }
    p7->detached = (int)larg;
    lVar4 = (long)(int)larg;
    if ((lVar4 != 0) && (iVar2 = OBJ_obj2nid(((p7->d).sign)->contents->type), iVar2 == 0x15)) {
      ASN1_OCTET_STRING_free((ASN1_OCTET_STRING *)(p7->d).enveloped[1].enc_data[1].content_type);
      (p7->d).enveloped[1].enc_data[1].content_type = (ASN1_OBJECT *)0x0;
    }
  }
  else {
    if (cmd == 2) {
      if (iVar2 == 0x16) {
        if ((p7->d).enveloped == (PKCS7_ENVELOPE *)0x0) {
          uVar3 = 1;
          p7->detached = 1;
        }
        else {
          bVar1 = (p7->d).enveloped[1].enc_data[1].content_type == (ASN1_OBJECT *)0x0;
          uVar3 = (ulong)bVar1;
          p7->detached = (uint)bVar1;
        }
        return uVar3;
      }
      iVar2 = 99;
LAB_002779b4:
      ERR_put_error(0x21,0x68,0x68,"pk7_lib.c",iVar2);
      return 0;
    }
    lVar4 = 0;
    ERR_put_error(0x21,0x68,0x6e,"pk7_lib.c",0x69);
  }
  return lVar4;
}

