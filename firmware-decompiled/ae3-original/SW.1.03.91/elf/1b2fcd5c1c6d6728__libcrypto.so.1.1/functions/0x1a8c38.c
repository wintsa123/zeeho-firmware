// 功能：功能未能确认；可见对 BN_is_negative、BN_ucmp 的调用。
// rea decompile_all
// name: BN_nist_mod_521
// address: 0x1a8c38
// body: available
// range: 0x1a8c38-0x1a8dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_nist_mod_521(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong local_48 [9];
  
  iVar2 = a->top;
  puVar7 = a->d;
  iVar1 = BN_is_negative(a);
  if ((iVar1 == 0) && (iVar1 = BN_ucmp(a,(BIGNUM *)&PTR_LAB_002e77a0), iVar1 < 0)) {
    iVar1 = BN_ucmp((BIGNUM *)&PTR_DAT_002e7788,a);
    if (iVar1 == 0) {
      BN_set_word(r,0);
    }
    else if (iVar1 < 1) {
      if (a == r) {
        puVar6 = puVar7;
      }
      else {
        lVar4 = FUN_001a57d8(r,9);
        if (lVar4 == 0) {
          return 0;
        }
        puVar6 = r->d;
        FUN_001a7ee4(puVar6,puVar7,9);
      }
      FUN_001a7ea4(local_48,puVar7 + 8,iVar2 + -8,9);
      lVar4 = 0;
      do {
        uVar5 = local_48[0] >> 9;
        local_48[0] = *(ulong *)((long)local_48 + lVar4 + 8);
        *(ulong *)((long)local_48 + lVar4) = uVar5 | local_48[0] << 0x37;
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0x40);
      local_48[8] = local_48[0] >> 9;
      puVar6[8] = puVar6[8] & 0x1ff;
      FUN_0019d4e8(puVar6,puVar6,local_48,9);
      lVar4 = FUN_0019d5e4(local_48,puVar6,&DAT_0029abe0,9);
      FUN_001a7ee4(puVar6,(ulong)local_48 & lVar4 - 1U | (ulong)puVar6 & -lVar4,9);
      r->top = 9;
      FUN_001a5950(r);
    }
    else if (a != r) {
      pBVar3 = BN_copy(r,a);
      return (uint)(pBVar3 != (BIGNUM *)0x0);
    }
    iVar2 = 1;
  }
  else {
    iVar2 = BN_nnmod(r,a,(BIGNUM *)&PTR_DAT_002e7788,ctx);
  }
  return iVar2;
}

