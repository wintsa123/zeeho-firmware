// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// rea decompile_all
// name: CMS_add0_cert
// address: 0x2cddd0
// body: available
// range: 0x2cddd0-0x2cdefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_add0_cert(CMS_ContentInfo *cms,X509 *cert)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  CMS_CertificateChoices *pCVar4;
  undefined8 *puVar5;
  
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x16) {
    puVar5 = (undefined8 *)(*(long *)(cms + 8) + 0x18);
  }
  else {
    if (iVar1 != 0x17) {
      ERR_put_error(0x2e,0x80,0x98,"cms_lib.c",0x1a6);
      return 0;
    }
    puVar5 = *(undefined8 **)(*(long *)(cms + 8) + 8);
  }
  if (puVar5 != (undefined8 *)0x0) {
    iVar1 = 0;
    while (iVar2 = sk_num((_STACK *)*puVar5), iVar1 < iVar2) {
      iVar2 = iVar1 + 1;
      piVar3 = sk_value((_STACK *)*puVar5,iVar1);
      iVar1 = iVar2;
      if ((*piVar3 == 0) && (iVar2 = X509_cmp(*(X509 **)(piVar3 + 2),cert), iVar2 == 0)) {
        ERR_put_error(0x2e,0xa4,0xaf,"cms_lib.c",0x1ce);
        return 0;
      }
    }
    pCVar4 = CMS_add0_CertificateChoices(cms);
    if (pCVar4 != (CMS_CertificateChoices *)0x0) {
      *(undefined4 *)pCVar4 = 0;
      *(X509 **)(pCVar4 + 8) = cert;
      return 1;
    }
  }
  return 0;
}

