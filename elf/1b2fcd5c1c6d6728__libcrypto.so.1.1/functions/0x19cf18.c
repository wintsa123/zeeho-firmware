// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: BN_usub
// address: 0x19cf18
// body: available
// range: 0x19cf18-0x19d00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_usub(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  
  iVar8 = a->top;
  uVar1 = b->top;
  uVar2 = iVar8 - uVar1;
  if ((int)uVar2 < 0) {
    ERR_put_error(3,0x73,100,"crypto/bn/bn_add.c",0x8b);
  }
  else {
    lVar3 = FUN_001a57d8(r,iVar8);
    if (lVar3 != 0) {
      puVar10 = a->d;
      uVar9 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      puVar6 = r->d;
      uVar4 = FUN_0019d5e4(puVar6,puVar10,b->d,uVar1);
      for (uVar5 = 0; uVar5 != (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
          uVar5 = uVar5 + 8) {
        lVar3 = *(long *)((long)puVar10 + uVar5 + uVar9);
        *(ulong *)((long)puVar6 + uVar5 + uVar9) = lVar3 - uVar4;
        uVar4 = uVar4 & lVar3 == 0;
      }
      plVar7 = (long *)((long)puVar6 + uVar5 + uVar9);
      while ((iVar8 != 0 && (plVar7 = plVar7 + -1, *plVar7 == 0))) {
        iVar8 = iVar8 + -1;
      }
      r->top = iVar8;
      r->neg = 0;
      return 1;
    }
  }
  return 0;
}

