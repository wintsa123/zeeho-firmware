// 功能：功能未能确认；可见对 RSA_size、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002d877c
// address: 0x2d877c
// body: available
// range: 0x2d877c-0x2d877f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002d877c(undefined8 param_1,void *param_2,uint param_3,uchar *param_4,uint param_5,RSA *param_6)

{
  uint num;
  int iVar1;
  uchar *to;
  ASN1_OCTET_STRING *a;
  undefined8 uVar2;
  uchar *puStack_8;
  
  num = RSA_size(param_6);
  if (num != param_5) {
    ERR_put_error(4,0x78,0x77,"rsa_saos.c",0x74);
    return 0;
  }
  to = CRYPTO_malloc(num,"rsa_saos.c",0x78);
  if (to == (uchar *)0x0) {
    ERR_put_error(4,0x78,0x41,"rsa_saos.c",0x7a);
    return 0;
  }
  iVar1 = RSA_public_decrypt(num,param_4,to,param_6,1);
  if (0 < iVar1) {
    puStack_8 = to;
    a = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&puStack_8,(long)iVar1);
    if (a != (ASN1_OCTET_STRING *)0x0) {
      if (a->length == param_3) {
        uVar2 = 1;
        iVar1 = memcmp(param_2,a->data,(ulong)(uint)a->length);
        if (iVar1 != 0) goto LAB_002d88a4;
      }
      else {
LAB_002d88a4:
        uVar2 = 0;
        ERR_put_error(4,0x78,0x68,"rsa_saos.c",0x89);
      }
      ASN1_STRING_free(a);
      goto LAB_002d8834;
    }
  }
  uVar2 = 0;
LAB_002d8834:
  OPENSSL_cleanse(to,(ulong)num);
  CRYPTO_free(to);
  return uVar2;
}

