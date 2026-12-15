// 功能：功能未能确认；可见对 ERR_put_error、RSA_size 的调用。
// rea decompile_all
// name: RSA_sign
// address: 0x2325b8
// body: available
// range: 0x2325b8-0x232837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_sign(int type,uchar *m,uint m_length,uchar *sigret,uint *siglen,RSA *rsa)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uchar *from;
  _func_1626 *p_Var4;
  uchar *local_50;
  X509_SIG local_48;
  ASN1_TYPE local_38;
  X509_ALGOR local_28;
  ASN1_OCTET_STRING local_18;
  
  if ((((uint)rsa->meth->flags >> 6 & 1) != 0) &&
     (p_Var4 = rsa->meth->rsa_sign, p_Var4 != (_func_1626 *)0x0)) {
    iVar1 = (*p_Var4)(type,m,m_length,sigret,siglen,rsa);
    return iVar1;
  }
  if (type == 0x72) {
    if (m_length != 0x24) {
      ERR_put_error(4,0x75,0x83,"rsa_sign.c",0x5d);
      return 0;
    }
    iVar1 = RSA_size(rsa);
    if (0x2e < iVar1) {
      uVar2 = RSA_private_encrypt(0x24,m,sigret,rsa,1);
      if ((int)uVar2 < 1) {
        return 0;
      }
      *siglen = uVar2;
      return 1;
    }
  }
  else {
    local_48.algor = &local_28;
    local_28.algorithm = OBJ_nid2obj(type);
    if ((local_48.algor)->algorithm == (ASN1_OBJECT *)0x0) {
      ERR_put_error(4,0x75,0x75,"rsa_sign.c",0x66);
      return 0;
    }
    if ((local_48.algor)->algorithm->length == 0) {
      ERR_put_error(4,0x75,0x74,"rsa_sign.c",0x6b);
      return 0;
    }
    local_38.value.ptr = (char *)0x0;
    (local_48.algor)->parameter = &local_38;
    local_48.digest = &local_18;
    local_38.type = 5;
    local_18.length = m_length;
    local_18.data = m;
    iVar1 = i2d_X509_SIG(&local_48,(uchar **)0x0);
    iVar3 = RSA_size(rsa);
    if (iVar1 < iVar3 + -10) {
      from = CRYPTO_malloc(iVar3 + 1U,"rsa_sign.c",0x7e);
      if (from == (uchar *)0x0) {
        ERR_put_error(4,0x75,0x41,"rsa_sign.c",0x80);
        return 0;
      }
      local_50 = from;
      i2d_X509_SIG(&local_48,&local_50);
      uVar2 = RSA_private_encrypt(iVar1,from,sigret,rsa,1);
      if (0 < (int)uVar2) {
        *siglen = uVar2;
      }
      OPENSSL_cleanse(from,(ulong)(iVar3 + 1U));
      CRYPTO_free(from);
      return (uint)(0 < (int)uVar2);
    }
  }
  ERR_put_error(4,0x75,0x70,"rsa_sign.c",0x7a);
  return 0;
}

