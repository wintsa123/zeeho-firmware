// 功能：功能未能确认；可见对 ERR_put_error、ENGINE_init 的调用。
// rea decompile_all
// name: EVP_CIPHER_CTX_copy
// address: 0x221504
// body: available
// range: 0x221504-0x22164b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_CIPHER_CTX_copy(EVP_CIPHER_CTX *out,EVP_CIPHER_CTX *in)

{
  int iVar1;
  void *__dest;
  int iVar2;
  
  if ((in == (EVP_CIPHER_CTX *)0x0) || (in->cipher == (EVP_CIPHER *)0x0)) {
    iVar2 = 0x265;
    iVar1 = 0x6f;
LAB_00221538:
    ERR_put_error(6,0xa3,iVar1,"crypto/evp/evp_enc.c",iVar2);
  }
  else {
    if ((in->engine == (ENGINE *)0x0) || (iVar1 = ENGINE_init(in->engine), iVar1 != 0)) {
      EVP_CIPHER_CTX_reset(out);
      memcpy(out,in,0xa8);
      if ((in->cipher_data != (void *)0x0) && (iVar1 = in->cipher->ctx_size, iVar1 != 0)) {
        __dest = CRYPTO_malloc(iVar1,"crypto/evp/evp_enc.c",0x274);
        out->cipher_data = __dest;
        if (__dest == (void *)0x0) {
          iVar2 = 0x277;
          iVar1 = 0x41;
          out->cipher = (EVP_CIPHER *)0x0;
          goto LAB_00221538;
        }
        memcpy(__dest,in->cipher_data,(long)in->cipher->ctx_size);
      }
      if ((((uint)in->cipher->flags >> 10 & 1) == 0) ||
         (iVar1 = (*in->cipher->ctrl)(in,8,0,out), iVar1 != 0)) {
        return 1;
      }
      iVar2 = 0x280;
      iVar1 = 0x86;
      out->cipher = (EVP_CIPHER *)0x0;
    }
    else {
      iVar2 = 0x26b;
      iVar1 = 0x26;
    }
    ERR_put_error(6,0xa3,iVar1,"crypto/evp/evp_enc.c",iVar2);
  }
  return 0;
}

