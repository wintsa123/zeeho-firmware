// 功能：功能未能确认；函数体调用了 FUN_001a57d8。
// rea decompile_all
// name: BN_lshift1
// address: 0x1aadc8
// body: available
// range: 0x1aadc8-0x1aae8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_lshift1(BIGNUM *r,BIGNUM *a)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  
  if (r == a) {
    lVar2 = FUN_001a57d8(r,r->top + 1);
    if (lVar2 != 0) goto LAB_001aae14;
  }
  else {
    r->neg = a->neg;
    lVar2 = FUN_001a57d8(r,a->top + 1);
    if (lVar2 != 0) {
      r->top = a->top;
LAB_001aae14:
      uVar1 = a->top;
      puVar4 = r->d;
      uVar3 = 0;
      puVar6 = a->d;
      for (lVar2 = 0; (int)lVar2 < (int)uVar1; lVar2 = lVar2 + 1) {
        uVar5 = puVar6[lVar2];
        puVar4[lVar2] = uVar3 | uVar5 << 1;
        uVar3 = uVar5 >> 0x3f;
      }
      if ((int)uVar1 < 0) {
        uVar1 = 0;
      }
      if (uVar3 == 0) {
        return 1;
      }
      *(undefined8 *)
       ((long)puVar4 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) = 1;
      r->top = r->top + 1;
      return 1;
    }
  }
  return 0;
}

