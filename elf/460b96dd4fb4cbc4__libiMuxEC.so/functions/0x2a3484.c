// 功能：功能未能确认；可见对 EC_KEY_get0_group、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002a3484
// address: 0x2a3484
// body: available
// range: 0x2a3484-0x2a3613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a3484(BIO *param_1,long param_2,int param_3)

{
  int iVar1;
  EC_GROUP *group;
  BN_CTX *c;
  BIGNUM *order;
  undefined8 uVar2;
  
  if ((*(EC_KEY **)(param_2 + 0x20) == (EC_KEY *)0x0) ||
     (group = EC_KEY_get0_group(*(EC_KEY **)(param_2 + 0x20)), group == (EC_GROUP *)0x0)) {
    ERR_put_error(0x10,0xdd,0x43,"ec_ameth.c",0x1eb);
    return 0;
  }
  c = BN_CTX_new();
  if (c == (BN_CTX *)0x0) {
    ERR_put_error(0x10,0xdd,0x41,"ec_ameth.c",0x1eb);
    return 0;
  }
  iVar1 = BIO_indent(param_1,param_3,0x80);
  if ((iVar1 == 0) || (order = BN_new(), order == (BIGNUM *)0x0)) {
    uVar2 = 0;
    ERR_put_error(0x10,0xdd,0x20,"ec_ameth.c",0x1eb);
    goto LAB_002a34f8;
  }
  iVar1 = EC_GROUP_get_order(group,order,(BN_CTX *)0x0);
  if (iVar1 == 0) {
LAB_002a356c:
    uVar2 = 0;
    ERR_put_error(0x10,0xdd,0x20,"ec_ameth.c",0x1eb);
  }
  else {
    iVar1 = BN_num_bits(order);
    iVar1 = BIO_printf(param_1,"%s: (%d bit)\n","ECDSA-Parameters",iVar1);
    if ((iVar1 < 1) || (iVar1 = ECPKParameters_print(param_1,group,param_3), iVar1 == 0))
    goto LAB_002a356c;
    uVar2 = 1;
  }
  BN_free(order);
LAB_002a34f8:
  BN_CTX_free(c);
  return uVar2;
}

