// 功能：功能未能确认；可见对 BN_new、BN_free 的调用。
// rea decompile_all
// name: BN_bin2bn
// address: 0x1a5988
// body: available
// range: 0x1a5988-0x1a5a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
  long lVar1;
  ulong uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  BIGNUM *a;
  
  if (ret == (BIGNUM *)0x0) {
    ret = BN_new();
    if (ret == (BIGNUM *)0x0) {
      return (BIGNUM *)0x0;
    }
    a = ret;
  }
  else {
    a = (BIGNUM *)0x0;
  }
  for (; (0 < len && (*s == 0)); s = s + 1) {
    len = len - 1;
  }
  if (len == 0) {
    ret->top = 0;
  }
  else {
    uVar5 = len - 1U & 7;
    uVar4 = (len - 1U >> 3) + 1;
    lVar1 = FUN_001a57d8(ret,uVar4);
    if (lVar1 == 0) {
      ret = (BIGNUM *)0x0;
      BN_free(a);
    }
    else {
      uVar2 = 0;
      ret->top = uVar4;
      ret->neg = 0;
      pbVar3 = s;
      while (s + (uint)len != pbVar3) {
        uVar2 = (ulong)*pbVar3 | uVar2 << 8;
        if (uVar5 == 0) {
          uVar4 = uVar4 - 1;
          uVar5 = 7;
          ret->d[uVar4] = uVar2;
          uVar2 = 0;
          pbVar3 = pbVar3 + 1;
        }
        else {
          uVar5 = uVar5 - 1;
          pbVar3 = pbVar3 + 1;
        }
      }
      FUN_001a5950(ret);
    }
  }
  return ret;
}

