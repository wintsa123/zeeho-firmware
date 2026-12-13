// 功能：功能未能确认；可见对 X509_get_pubkey、OBJ_obj2nid 的调用。
// rea decompile_all
// name: X509_certificate_type
// address: 0x262028
// body: available
// range: 0x262028-0x2621d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_certificate_type(X509 *x,EVP_PKEY *pubkey)

{
  int iVar1;
  int iVar2;
  EVP_PKEY *pkey;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  if ((x == (X509 *)0x0) ||
     ((pkey = pubkey, pubkey == (EVP_PKEY *)0x0 &&
      (pkey = X509_get_pubkey(x), pkey == (EVP_PKEY *)0x0)))) {
    return 0;
  }
  iVar3 = pkey->type;
  if (iVar3 == 0x74) {
    iVar5 = 0x112;
    iVar6 = 0x212;
    iVar4 = 0x412;
    iVar3 = 0x12;
    goto LAB_00262088;
  }
  if (iVar3 < 0x75) {
    if (iVar3 == 6) {
      iVar5 = 0x131;
      iVar6 = 0x231;
      iVar4 = 0x431;
      iVar3 = 0x31;
      goto LAB_00262088;
    }
    if (iVar3 == 0x1c) {
      iVar5 = 0x144;
      iVar6 = 0x244;
      iVar4 = 0x444;
      iVar3 = 0x44;
      goto LAB_00262088;
    }
  }
  else {
    if (iVar3 == 0x198) {
      iVar5 = 0x158;
      iVar6 = 600;
      iVar4 = 0x458;
      iVar3 = 0x58;
      goto LAB_00262088;
    }
    if ((0x197 < iVar3) && (iVar3 - 0x32bU < 2)) {
      iVar5 = 0x150;
      iVar6 = 0x250;
      iVar4 = 0x450;
      iVar3 = 0x50;
      goto LAB_00262088;
    }
  }
  iVar5 = 0x100;
  iVar6 = 0x200;
  iVar4 = 0x400;
  iVar3 = 0;
LAB_00262088:
  local_4 = OBJ_obj2nid(x->sig_alg->algorithm);
  iVar1 = iVar3;
  if (((local_4 != 0) && (iVar2 = OBJ_find_sigid_algs(local_4,(int *)0x0,&local_4), iVar2 != 0)) &&
     (iVar1 = iVar6, local_4 != 0x43)) {
    if (local_4 < 0x44) {
      if ((local_4 == 6) || (iVar1 = iVar3, local_4 == 0x13)) {
        iVar1 = iVar5;
      }
    }
    else if ((local_4 != 0x74) && (iVar1 = iVar3, local_4 == 0x198)) {
      iVar1 = iVar4;
    }
  }
  if (pubkey == (EVP_PKEY *)0x0) {
    EVP_PKEY_free(pkey);
    return iVar1;
  }
  return iVar1;
}

