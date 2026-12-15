// 功能：功能未能确认；可见对 EC_KEY_get0_group、BN_new 的调用。
// rea decompile_all
// name: FUN_002b01ec
// address: 0x2b01ec
// body: available
// range: 0x2b01ec-0x2b01ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b01ec(EC_KEY *param_1)

{
  int iVar1;
  int iVar2;
  EC_GROUP *group;
  BIGNUM *order;
  uchar auStack_20 [8];
  ASN1_INTEGER AStack_18;
  
  if (((param_1 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_1), group == (EC_GROUP *)0x0))
     || (order = BN_new(), order == (BIGNUM *)0x0)) {
    return 0;
  }
  iVar1 = EC_GROUP_get_order(group,order,(BN_CTX *)0x0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = BN_num_bits(order);
    AStack_18.length = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      AStack_18.length = iVar2 + 7;
    }
    AStack_18.data = auStack_20;
    AStack_18.length = AStack_18.length >> 3;
    AStack_18.type = 2;
    auStack_20[0] = 0xff;
    iVar2 = i2d_ASN1_INTEGER(&AStack_18,(uchar **)0x0);
    iVar2 = ASN1_object_size(1,iVar2 << 1,0x10);
  }
  BN_clear_free(order);
  return iVar2;
}

