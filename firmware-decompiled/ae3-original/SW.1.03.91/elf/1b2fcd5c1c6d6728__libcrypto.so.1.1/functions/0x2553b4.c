// 功能：功能未能确认；可见对 EVP_MD_size、EVP_MD_type 的调用。
// rea decompile_all
// name: FUN_002553b4
// address: 0x2553b4
// body: available
// range: 0x2553b4-0x2555c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002553b4(long param_1,uchar *param_2,long *param_3,uchar *param_4,size_t param_5)

{
  uint m_length;
  int iVar1;
  int iVar2;
  long lVar3;
  RSA *rsa;
  size_t __n;
  uint local_4;
  
  lVar3 = *(long *)(param_1 + 0x28);
  rsa = *(RSA **)(*(long *)(param_1 + 0x10) + 0x28);
  if (*(EVP_MD **)(lVar3 + 0x20) == (EVP_MD *)0x0) {
    iVar2 = (int)param_5;
    iVar1 = *(int *)(lVar3 + 0x1c);
    goto LAB_00255528;
  }
  m_length = EVP_MD_size(*(EVP_MD **)(lVar3 + 0x20));
  __n = (size_t)(int)m_length;
  if (__n != param_5) {
    iVar1 = 0x84;
    iVar2 = 0x8f;
    goto LAB_00255418;
  }
  iVar1 = EVP_MD_type(*(EVP_MD **)(lVar3 + 0x20));
  iVar2 = *(int *)(lVar3 + 0x1c);
  if (iVar1 == 0x5f) {
    if (iVar2 != 1) {
      return -1;
    }
    iVar2 = RSA_sign_ASN1_OCTET_STRING(0,param_4,m_length,param_2,&local_4,rsa);
LAB_0025547c:
    if (iVar2 < 1) {
      return iVar2;
    }
  }
  else {
    if (iVar2 == 5) {
      iVar2 = EVP_PKEY_size(*(EVP_PKEY **)(param_1 + 0x10));
      if ((ulong)(long)iVar2 < __n + 1) {
        iVar1 = 0x94;
        iVar2 = 0x78;
LAB_00255418:
        ERR_put_error(4,0x8e,iVar2,"crypto/rsa/rsa_pmeth.c",iVar1);
        return -1;
      }
      iVar2 = FUN_00254e4c(lVar3 + 0x38,param_1 + 0x10);
      if (iVar2 == 0) {
        iVar1 = 0x98;
        iVar2 = 0x41;
        goto LAB_00255418;
      }
      memcpy(*(void **)(lVar3 + 0x38),param_4,__n);
      iVar2 = EVP_MD_type(*(EVP_MD **)(lVar3 + 0x20));
      iVar2 = RSA_X931_hash_id(iVar2);
      *(char *)(*(long *)(lVar3 + 0x38) + __n) = (char)iVar2;
      iVar2 = m_length + 1;
      param_4 = *(uchar **)(lVar3 + 0x38);
      iVar1 = 5;
    }
    else {
      if (iVar2 == 1) {
        iVar2 = EVP_MD_type(*(EVP_MD **)(lVar3 + 0x20));
        iVar2 = RSA_sign(iVar2,param_4,m_length,param_2,&local_4,rsa);
        goto LAB_0025547c;
      }
      if (iVar2 != 6) {
        return -1;
      }
      iVar2 = FUN_00254e4c(lVar3 + 0x38,param_1 + 0x10);
      if (iVar2 == 0) {
        return -1;
      }
      iVar2 = RSA_padding_add_PKCS1_PSS_mgf1
                        (rsa,*(uchar **)(lVar3 + 0x38),param_4,*(EVP_MD **)(lVar3 + 0x20),
                         *(EVP_MD **)(lVar3 + 0x28),*(int *)(lVar3 + 0x30));
      if (iVar2 == 0) {
        return -1;
      }
      iVar2 = RSA_size(rsa);
      iVar1 = 3;
      param_4 = *(uchar **)(lVar3 + 0x38);
    }
LAB_00255528:
    local_4 = RSA_private_encrypt(iVar2,param_4,param_2,rsa,iVar1);
  }
  if ((int)local_4 < 0) {
    return local_4;
  }
  *param_3 = (long)(int)local_4;
  return 1;
}

