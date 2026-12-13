// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags 的调用。
// rea decompile_all
// name: EVP_CIPHER_param_to_asn1
// address: 0x221e1c
// body: available
// range: 0x221e1c-0x221f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_CIPHER_param_to_asn1(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  int iVar1;
  int iVar2;
  EVP_CIPHER *cipher;
  ulong uVar3;
  _func_1092 *p_Var4;
  
  p_Var4 = c->cipher->set_asn1_parameters;
  if (p_Var4 == (_func_1092 *)0x0) {
    if (((uint)c->cipher->flags >> 0xc & 1) == 0) {
      iVar1 = -1;
      iVar2 = 0x7a;
      goto LAB_00221e54;
    }
    cipher = EVP_CIPHER_CTX_cipher(c);
    uVar3 = EVP_CIPHER_flags(cipher);
    uVar3 = uVar3 & 0xf0007;
    if (uVar3 != 0x10001) {
      if (uVar3 < 0x10002) {
        if (1 < uVar3 - 6) goto LAB_00221ee8;
      }
      else {
        if (uVar3 == 0x10002) {
          iVar2 = EVP_CIPHER_CTX_nid(c);
          if (iVar2 == 0xf6) {
            ASN1_TYPE_set(type,5,(void *)0x0);
          }
          return 1;
        }
        if (uVar3 != 0x10003) {
LAB_00221ee8:
          iVar1 = EVP_CIPHER_set_asn1_iv(c,type);
          goto LAB_00221e38;
        }
      }
    }
    iVar1 = -2;
    iVar2 = 0xe4;
  }
  else {
    iVar1 = (*p_Var4)(c,type);
LAB_00221e38:
    if (0 < iVar1) {
      return iVar1;
    }
    iVar2 = 0x7a;
    if (iVar1 == -2) {
      iVar2 = 0xe4;
    }
  }
LAB_00221e54:
  ERR_put_error(6,0xcd,iVar2,"crypto/evp/evp_lib.c",0x2e);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

