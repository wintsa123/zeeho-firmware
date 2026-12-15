// 功能：功能未能确认；可见对 X509_get_pubkey、EVP_PKEY_bits 的调用。
// rea decompile_all
// name: ssl_check_srvr_ecc_cert_and_alg
// address: 0x1f6600
// body: available
// range: 0x1f6600-0x1f67c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl_check_srvr_ecc_cert_and_alg(X509 *param_1,int *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  int iVar3;
  EVP_PKEY *pkey;
  ASN1_OBJECT *o;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  lVar5 = *(long *)(*(long *)(param_2 + 0x20) + 0x3a8);
  uVar1 = *(ulong *)(lVar5 + 0x18);
  uVar2 = *(undefined8 *)(lVar5 + 0x20);
  if (((uint)*(undefined8 *)(lVar5 + 0x40) >> 1 & 1) != 0) {
    pkey = X509_get_pubkey(param_1);
    if (pkey == (EVP_PKEY *)0x0) {
      return 0;
    }
    iVar3 = EVP_PKEY_bits(pkey);
    EVP_PKEY_free(pkey);
    if (0xa3 < iVar3) {
      return 0;
    }
  }
  X509_check_purpose(param_1,-1,0);
  if ((param_1->sig_alg != (X509_ALGOR *)0x0) &&
     (o = param_1->sig_alg->algorithm, o != (ASN1_OBJECT *)0x0)) {
    iVar3 = OBJ_obj2nid(o);
    OBJ_find_sigid_algs(iVar3,&local_8,&local_4);
  }
  if ((uVar1 & 0x60) != 0) {
    if ((((uint)param_1->ex_flags >> 1 & 1) != 0) && (((uint)param_1->ex_kusage >> 3 & 1) == 0)) {
      ERR_put_error(0x14,0x117,0x13d,"ssl_lib.c",0x9ca);
      return 0;
    }
    uVar6 = (uint)uVar1;
    if ((uVar6 >> 6 & 1) == 0) {
      if ((((uVar6 >> 5 & 1) != 0) && (*param_2 < 0x303 || *param_2 >> 8 != 3)) &&
         (local_4 != 6 && local_4 != 0x13)) {
LAB_001f66cc:
        ERR_put_error(0x14,0x117,0x142,"ssl_lib.c",0x9da);
        return 0;
      }
    }
    else if (*param_2 < 0x303 || *param_2 >> 8 != 3) {
      if (local_4 != 0x198) {
        ERR_put_error(0x14,0x117,0x143,"ssl_lib.c",0x9d1);
        return 0;
      }
      if ((uVar6 >> 5 & 1) != 0) goto LAB_001f66cc;
    }
  }
  uVar4 = 1;
  if (((((uint)uVar2 >> 6 & 1) != 0) && (((uint)param_1->ex_flags >> 1 & 1) != 0)) &&
     (((uint)param_1->ex_kusage >> 7 & 1) == 0)) {
    ERR_put_error(0x14,0x117,0x13e,"ssl_lib.c",0x9e3);
    uVar4 = 0;
  }
  return uVar4;
}

