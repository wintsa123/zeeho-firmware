// 功能：功能未能确认。
// rea decompile_all
// name: BN_cmp
// address: 0x1a4d94
// body: available
// range: 0x1a4d94-0x1a4e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_cmp(BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (a == (BIGNUM *)0x0 || b == (BIGNUM *)0x0) {
    if (a == (BIGNUM *)0x0) {
      uVar3 = (uint)(b != (BIGNUM *)0x0);
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    iVar1 = a->neg;
    if (iVar1 == b->neg) {
      iVar2 = a->top;
      uVar3 = 0xffffffff;
      if (iVar1 != 0) {
        uVar3 = 1;
      }
      uVar5 = 1;
      if (iVar1 != 0) {
        uVar5 = 0xffffffff;
      }
      if (b->top < iVar2) {
LAB_001a4e40:
        uVar3 = uVar5;
      }
      else if (b->top <= iVar2) {
        uVar4 = (ulong)(iVar2 - 1U);
        uVar6 = -(ulong)(iVar2 - 1U >> 0x1f) & 0xfffffff800000000 | uVar4 << 3;
        for (; -1 < (int)uVar4; uVar4 = (ulong)((int)uVar4 - 1)) {
          uVar8 = *(ulong *)((long)a->d + uVar6);
          uVar7 = *(ulong *)((long)b->d + uVar6);
          if (uVar7 < uVar8) goto LAB_001a4e40;
          uVar6 = uVar6 - 8;
          if (uVar8 < uVar7) {
            return uVar3;
          }
        }
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xffffffff;
      if (iVar1 == 0) {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}

