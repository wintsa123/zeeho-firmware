// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: CMS_RecipientInfo_kekri_get0_id
// address: 0x1b2a5c
// body: available
// range: 0x1b2a5c-0x1b2b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_RecipientInfo_kekri_get0_id
              (CMS_RecipientInfo *ri,X509_ALGOR **palg,ASN1_OCTET_STRING **pid,
              ASN1_GENERALIZEDTIME **pdate,ASN1_OBJECT **potherid,ASN1_TYPE **pothertype)

{
  undefined8 *puVar1;
  
  if (*(int *)ri != 2) {
    ERR_put_error(0x2e,0x89,0x7b,"crypto/cms/cms_env.c",0x23b);
    return 0;
  }
  puVar1 = *(undefined8 **)(*(long *)(ri + 8) + 8);
  if (palg != (X509_ALGOR **)0x0) {
    *palg = *(X509_ALGOR **)(*(long *)(ri + 8) + 0x10);
  }
  if (pid != (ASN1_OCTET_STRING **)0x0) {
    *pid = (ASN1_OCTET_STRING *)*puVar1;
  }
  if (pdate != (ASN1_GENERALIZEDTIME **)0x0) {
    *pdate = (ASN1_GENERALIZEDTIME *)puVar1[1];
  }
  if (potherid == (ASN1_OBJECT **)0x0) {
    if (pothertype == (ASN1_TYPE **)0x0) {
      return 1;
    }
    puVar1 = (undefined8 *)puVar1[2];
    if (puVar1 == (undefined8 *)0x0) goto LAB_001b2aec;
  }
  else {
    puVar1 = (undefined8 *)puVar1[2];
    if (puVar1 == (undefined8 *)0x0) {
      *potherid = (ASN1_OBJECT *)0x0;
      if (pothertype == (ASN1_TYPE **)0x0) {
        return 1;
      }
LAB_001b2aec:
      *pothertype = (ASN1_TYPE *)0x0;
      return 1;
    }
    *potherid = (ASN1_OBJECT *)*puVar1;
    if (pothertype == (ASN1_TYPE **)0x0) {
      return 1;
    }
  }
  *pothertype = (ASN1_TYPE *)puVar1[1];
  return 1;
}

