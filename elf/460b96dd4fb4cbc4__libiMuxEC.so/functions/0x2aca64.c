// 功能：功能未能确认；可见对 RSA_size、EVP_PKEY_size 的调用。
// rea decompile_all
// name: FUN_002aca64
// address: 0x2aca64
// body: available
// range: 0x2aca64-0x2acb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002aca64(long param_1,uchar *param_2,long *param_3,uchar *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  RSA *rsa;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x28);
  rsa = *(RSA **)(*(long *)(param_1 + 0x10) + 0x20);
  if (*(int *)(lVar4 + 0x18) == 4) {
    iVar1 = RSA_size(rsa);
    pvVar3 = *(void **)(lVar4 + 0x38);
    if (pvVar3 == (void *)0x0) {
      iVar2 = EVP_PKEY_size(*(EVP_PKEY **)(param_1 + 0x10));
      pvVar3 = CRYPTO_malloc(iVar2,"rsa_pmeth.c",0x9c);
      *(void **)(lVar4 + 0x38) = pvVar3;
      if (pvVar3 != (void *)0x0) goto LAB_002acaf0;
    }
    else {
LAB_002acaf0:
      iVar2 = RSA_padding_add_PKCS1_OAEP_mgf1
                        (pvVar3,iVar1,param_4,param_5,*(undefined8 *)(lVar4 + 0x40),
                         *(undefined4 *)(lVar4 + 0x48),*(undefined8 *)(lVar4 + 0x20),
                         *(undefined8 *)(lVar4 + 0x28));
      if (iVar2 != 0) {
        iVar1 = RSA_public_encrypt(iVar1,*(uchar **)(lVar4 + 0x38),param_2,
                                   *(RSA **)(*(long *)(param_1 + 0x10) + 0x20),3);
        goto LAB_002acab4;
      }
    }
    iVar1 = -1;
  }
  else {
    iVar1 = RSA_public_encrypt(param_5,param_4,param_2,rsa,*(int *)(lVar4 + 0x18));
LAB_002acab4:
    if (-1 < iVar1) {
      lVar4 = (long)iVar1;
      iVar1 = 1;
      *param_3 = lVar4;
    }
  }
  return iVar1;
}

