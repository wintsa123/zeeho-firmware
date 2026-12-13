// 功能：功能未能确认；可见对 BN_new、BN_free 的调用。
// rea decompile_all
// name: BN_lebin2bn
// address: 0x1a5ba8
// body: available
// range: 0x1a5ba8-0x1a5ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * BN_lebin2bn(long param_1,uint param_2,BIGNUM *param_3)

{
  long lVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  BIGNUM *a;
  
  if (param_3 == (BIGNUM *)0x0) {
    param_3 = BN_new();
    if (param_3 == (BIGNUM *)0x0) {
      return (BIGNUM *)0x0;
    }
    a = param_3;
  }
  else {
    a = (BIGNUM *)0x0;
  }
  for (pbVar4 = (byte *)(param_1 + (int)param_2); (0 < (int)param_2 && (pbVar4[-1] == 0));
      pbVar4 = pbVar4 + -1) {
    param_2 = param_2 - 1;
  }
  if (param_2 == 0) {
    param_3->top = 0;
  }
  else {
    uVar6 = param_2 - 1 & 7;
    uVar5 = (param_2 - 1 >> 3) + 1;
    lVar1 = FUN_001a57d8(param_3,uVar5);
    if (lVar1 == 0) {
      param_3 = (BIGNUM *)0x0;
      BN_free(a);
    }
    else {
      pbVar3 = pbVar4 + -(ulong)param_2;
      uVar2 = 0;
      param_3->top = uVar5;
      param_3->neg = 0;
      while (pbVar4 != pbVar3) {
        pbVar4 = pbVar4 + -1;
        uVar2 = (ulong)*pbVar4 | uVar2 << 8;
        if (uVar6 == 0) {
          uVar5 = uVar5 - 1;
          uVar6 = 7;
          param_3->d[uVar5] = uVar2;
          uVar2 = 0;
        }
        else {
          uVar6 = uVar6 - 1;
        }
      }
      FUN_001a5950(param_3);
    }
  }
  return param_3;
}

