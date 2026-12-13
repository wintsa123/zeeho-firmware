// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: BN_rshift
// address: 0x1ab08c
// body: available
// range: 0x1ab08c-0x1ab1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_rshift(BIGNUM *r,BIGNUM *a,int n)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  
  if (n < 0) {
    ERR_put_error(3,0x92,0x77,"crypto/bn/bn_shift.c",0x84);
    return 0;
  }
  uVar3 = n >> 6;
  if ((int)uVar3 < a->top) {
    iVar5 = BN_num_bits(a);
    iVar5 = ((iVar5 - n) + 0x3f) / 0x40;
    if (a == r) {
      if (n == 0) {
        return 1;
      }
    }
    else {
      lVar6 = FUN_001a57d8(r,iVar5);
      if (lVar6 == 0) {
        return 0;
      }
      r->neg = a->neg;
    }
    iVar4 = a->top;
    uVar8 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
    puVar10 = a->d;
    uVar2 = n & 0x3f;
    r->top = iVar5;
    uVar3 = iVar4 - uVar3;
    puVar9 = r->d;
    if (uVar2 == 0) {
      for (lVar6 = 0; (ulong)uVar3 * 8 != lVar6; lVar6 = lVar6 + 8) {
        *(undefined8 *)((long)puVar9 + lVar6) = *(undefined8 *)((long)puVar10 + lVar6 + uVar8);
      }
    }
    else {
      uVar7 = (ulong)(uVar3 - 1);
      uVar12 = *(ulong *)((long)puVar10 + uVar8);
      lVar6 = 0;
      while( true ) {
        lVar1 = lVar6 + 8;
        uVar11 = uVar12 >> uVar2;
        if (lVar1 == (uVar7 + 1) * 8) break;
        uVar12 = *(ulong *)((long)puVar10 + lVar1 + uVar8);
        *(ulong *)((long)puVar9 + lVar6) = uVar12 << ((ulong)(0x40 - uVar2) & 0x3f) | uVar11;
        lVar6 = lVar1;
      }
      if (uVar11 != 0) {
        puVar9[uVar7] = uVar11;
      }
    }
    if (iVar5 == 0) {
      r->neg = 0;
    }
  }
  else {
    BN_set_word(r,0);
  }
  return 1;
}

