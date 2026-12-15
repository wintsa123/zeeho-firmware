// 功能：功能未能确认；可见对 BN_is_negative、BN_ucmp 的调用。
// rea decompile_all
// name: BN_nist_mod_224
// address: 0x1a8110
// body: available
// range: 0x1a8110-0x1a83e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_nist_mod_224(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  BIGNUM *pBVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  code *pcVar9;
  undefined1 auStack_40 [4];
  uint local_3c;
  ulong local_38;
  ulong uStack_30;
  ulong local_28;
  ulong local_20;
  ulong uStack_18;
  ulong local_10;
  ulong local_8;
  
  iVar2 = a->top;
  puVar8 = a->d;
  iVar1 = BN_is_negative(a);
  if ((iVar1 == 0) && (iVar1 = BN_ucmp(a,(BIGNUM *)&PTR_LAB_002e7710), iVar1 < 0)) {
    iVar1 = BN_ucmp((BIGNUM *)&PTR_DAT_002e76f8,a);
    if (iVar1 == 0) {
      BN_set_word(r,0);
    }
    else if (iVar1 < 1) {
      if (a == r) {
        puVar6 = puVar8;
      }
      else {
        lVar5 = FUN_001a57d8(r,4);
        if (lVar5 == 0) {
          return 0;
        }
        puVar6 = r->d;
        FUN_001a7ee4(puVar6,puVar8,4);
      }
      FUN_001a7ea4(auStack_40,puVar8 + 3,iVar2 + -3,4);
      puVar6[3] = (ulong)(uint)puVar6[3];
      uStack_18 = (ulong)local_3c << 0x20;
      local_20 = 0;
      local_10 = local_38 & 0xffffffff | (local_38 >> 0x20) << 0x20;
      uVar7 = uStack_30 >> 0x20 | local_28 << 0x20;
      local_8 = uStack_30 & 0xffffffff;
      FUN_0019d4e8(puVar6,puVar6,&local_20,4);
      uStack_18 = (uStack_30 >> 0x20) << 0x20;
      local_20 = 0;
      local_10 = local_28;
      local_8 = 0;
      FUN_0019d4e8(puVar6,puVar6,&local_20,4);
      local_20 = (ulong)local_3c | local_38 << 0x20;
      uStack_18 = local_38 >> 0x20 | uStack_30 << 0x20;
      local_10 = uVar7;
      local_8 = local_28 >> 0x20;
      FUN_0019d5e4(puVar6,puVar6,&local_20,4);
      local_10 = 0;
      local_8 = 0;
      local_20 = uVar7;
      uStack_18 = local_28 >> 0x20;
      FUN_0019d5e4(puVar6,puVar6,&local_20,4);
      uVar3 = *(uint *)((long)puVar6 + 0x1c);
      pcVar9 = FUN_0019d5e4;
      if ((int)uVar3 < 1) {
        if (uVar3 == 0) {
          uVar3 = 1;
        }
        else {
          uVar3 = FUN_0019d4e8(puVar6,puVar6,
                               &DAT_0029aa10 +
                               (-(ulong)(~uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)~uVar3 << 5),
                               4);
          pcVar9 = (code *)(-(long)(int)uVar3 & (ulong)FUN_0019d5e4 |
                           (long)(int)uVar3 - 1U & (ulong)FUN_0019d4e8);
        }
      }
      else {
        FUN_0019d5e4(puVar6,puVar6,
                     &DAT_0029aa10 +
                     (-(ulong)(uVar3 - 1 >> 0x1f) & 0xffffffe000000000 | (ulong)(uVar3 - 1) << 5),4)
        ;
        uVar3 = ~*(uint *)((long)puVar6 + 0x1c) & 1;
      }
      lVar5 = (*pcVar9)(auStack_40,puVar6,&DAT_0029aa10,4);
      FUN_001a7ee4(puVar6,(ulong)auStack_40 ^
                          ((ulong)puVar6 ^ (ulong)auStack_40) & -lVar5 & -(long)(int)uVar3,4);
      r->top = 4;
      FUN_001a5950(r);
    }
    else if (a != r) {
      pBVar4 = BN_copy(r,a);
      return (uint)(pBVar4 != (BIGNUM *)0x0);
    }
    iVar2 = 1;
  }
  else {
    iVar2 = BN_nnmod(r,a,(BIGNUM *)&PTR_DAT_002e76f8,ctx);
  }
  return iVar2;
}

