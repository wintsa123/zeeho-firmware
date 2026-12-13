// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_002dd33c
// address: 0x2dd33c
// body: available
// range: 0x2dd33c-0x2dd33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002dd33c(BIO *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined8 *parg;
  BIO_METHOD *type;
  BIO *b;
  BIO *pBVar2;
  long lVar3;
  undefined8 auStack_28 [2];
  BIO *pBStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  lVar3 = *(long *)(param_3 + 0x20);
  auStack_28[0] = param_2;
  if ((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) {
    ERR_put_error(0xd,0xd0,0xca,"bio_ndef.c",0x6a);
    return 0;
  }
  parg = CRYPTO_malloc(0x30,"bio_ndef.c",0x6d);
  type = BIO_f_asn1();
  b = BIO_new(type);
  pBVar2 = BIO_push(b,param_1);
  if (parg == (undefined8 *)0x0 || b == (BIO *)0x0) {
    if (b == (BIO *)0x0) goto joined_r0x002dd440;
  }
  else if (pBVar2 != (BIO *)0x0) {
    BIO_asn1_set_prefix(b,&LAB_002dd2a8,FUN_002dd120);
    BIO_asn1_set_suffix(b,FUN_002dd1d0,FUN_002dd168);
    uStack_10 = 0;
    uStack_8 = 0;
    pBStack_18 = pBVar2;
    iVar1 = (**(code **)(lVar3 + 0x18))(10,auStack_28,param_3,&pBStack_18);
    if (0 < iVar1) {
      *parg = auStack_28[0];
      parg[1] = param_3;
      parg[2] = uStack_10;
      parg[3] = pBVar2;
      parg[4] = uStack_8;
      parg[5] = 0;
      BIO_ctrl(b,0x99,0,parg);
      return uStack_10;
    }
  }
  BIO_free(b);
joined_r0x002dd440:
  if (parg == (undefined8 *)0x0) {
    return 0;
  }
  CRYPTO_free(parg);
  return 0;
}

