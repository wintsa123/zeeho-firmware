// 功能：功能未能确认；可见对 ERR_put_error、EC_POINT_new 的调用。
// rea decompile_all
// name: FUN_0029fab4
// address: 0x29fab4
// body: available
// range: 0x29fab4-0x29fab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0029fab4(long *param_1,long *param_2,size_t param_3)

{
  int iVar1;
  EC_GROUP *group;
  byte *pbVar2;
  EC_POINT *p;
  int line;
  long lVar3;
  
  if (((param_1 == (long *)0x0) || (lVar3 = *param_1, lVar3 == 0)) ||
     (group = *(EC_GROUP **)(lVar3 + 8), group == (EC_GROUP *)0x0)) {
    ERR_put_error(0x10,0x98,0x43,"ec_asn1.c",0x54c);
    return 0;
  }
  p = *(EC_POINT **)(lVar3 + 0x10);
  if (p == (EC_POINT *)0x0) {
    p = EC_POINT_new(group);
    *(EC_POINT **)(lVar3 + 0x10) = p;
    if (p == (EC_POINT *)0x0) {
      line = 0x552;
      iVar1 = 0x41;
      goto LAB_0029fb74;
    }
    group = *(EC_GROUP **)(lVar3 + 8);
  }
  iVar1 = EC_POINT_oct2point(group,p,(uchar *)*param_2,param_3,(BN_CTX *)0x0);
  if (iVar1 != 0) {
    pbVar2 = (byte *)*param_2;
    *(uint *)(lVar3 + 0x24) = *pbVar2 & 0xfffffffe;
    *param_2 = (long)(pbVar2 + param_3);
    return lVar3;
  }
  iVar1 = 0x10;
  line = 0x556;
LAB_0029fb74:
  ERR_put_error(0x10,0x98,iVar1,"ec_asn1.c",line);
  return 0;
}

