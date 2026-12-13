// 功能：功能未能确认；函数体调用了 FUN_001a57d8、FUN_0019d4e8。
// rea decompile_all
// name: BN_uadd
// address: 0x19ce30
// body: available
// range: 0x19ce30-0x19cf17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_uadd(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  BIGNUM *pBVar8;
  ulong *puVar9;
  ulong *puVar10;
  
  pBVar8 = a;
  if (a->top < b->top) {
    pBVar8 = b;
    b = a;
  }
  iVar3 = pBVar8->top;
  uVar2 = b->top;
  lVar4 = FUN_001a57d8(r,iVar3 + 1);
  if (lVar4 == 0) {
    iVar3 = 0;
  }
  else {
    puVar6 = b->d;
    r->top = iVar3;
    puVar10 = pBVar8->d;
    uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    puVar9 = r->d;
    uVar5 = FUN_0019d4e8(puVar9,puVar10,puVar6,uVar2);
    for (lVar4 = 0; lVar4 != (ulong)(iVar3 - uVar2) * 8; lVar4 = lVar4 + 8) {
      lVar1 = uVar5 + *(long *)((long)puVar10 + lVar4 + uVar7);
      *(long *)((long)puVar9 + lVar4 + uVar7) = lVar1;
      uVar5 = uVar5 & lVar1 == 0;
    }
    iVar3 = r->top;
    *(ulong *)((long)puVar9 + lVar4 + uVar7) = uVar5;
    r->top = iVar3 + (int)uVar5;
    r->neg = 0;
    iVar3 = 1;
  }
  return iVar3;
}

