// 功能：功能未能确认；可见对 BN_num_bits、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_002af0bc
// address: 0x2af0bc
// body: available
// range: 0x2af0bc-0x2af0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002af0bc(BIO *param_1,long param_2,int param_3)

{
  BIGNUM *a;
  BIGNUM *a_00;
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uchar *buf;
  long lVar5;
  
  uVar4 = 0;
  lVar5 = *(long *)(param_2 + 0x20);
  a = *(BIGNUM **)(lVar5 + 0x30);
  a_00 = *(BIGNUM **)(lVar5 + 0x38);
  if (*(BIGNUM **)(lVar5 + 0x18) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x18));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    uVar4 = iVar3 >> 3;
  }
  if (*(BIGNUM **)(lVar5 + 0x20) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x20));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (*(BIGNUM **)(lVar5 + 0x28) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x28));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (a_00 != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(a_00);
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (a != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(a);
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  buf = CRYPTO_malloc(uVar4 + 10,"dsa_ameth.c",0x1c3);
  if (buf == (uchar *)0x0) {
    ERR_put_error(10,0x68,0x41,"dsa_ameth.c",0x1c5);
    return false;
  }
  if (a_00 == (BIGNUM *)0x0) {
LAB_002af22c:
    iVar3 = ASN1_bn_print(param_1,"priv:",a_00,buf,param_3);
    if ((((iVar3 != 0) && (iVar3 = ASN1_bn_print(param_1,"pub: ",a,buf,param_3), iVar3 != 0)) &&
        (iVar3 = ASN1_bn_print(param_1,"P:   ",*(BIGNUM **)(lVar5 + 0x18),buf,param_3), iVar3 != 0))
       && (iVar3 = ASN1_bn_print(param_1,"Q:   ",*(BIGNUM **)(lVar5 + 0x20),buf,param_3), iVar3 != 0
          )) {
      iVar3 = ASN1_bn_print(param_1,"G:   ",*(BIGNUM **)(lVar5 + 0x28),buf,param_3);
      bVar1 = iVar3 != 0;
      goto LAB_002af1e0;
    }
  }
  else {
    iVar3 = BIO_indent(param_1,param_3,0x80);
    if (iVar3 != 0) {
      uVar4 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x18));
      iVar3 = BIO_printf(param_1,"%s: (%d bit)\n","Private-Key",(ulong)uVar4);
      if (0 < iVar3) goto LAB_002af22c;
    }
  }
  bVar1 = false;
LAB_002af1e0:
  CRYPTO_free(buf);
  return bVar1;
}

