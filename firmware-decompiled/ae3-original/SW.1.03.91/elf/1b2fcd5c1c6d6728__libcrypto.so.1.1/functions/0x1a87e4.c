// 功能：功能未能确认；可见对 BN_is_negative、BN_ucmp 的调用。
// rea decompile_all
// name: BN_nist_mod_384
// address: 0x1a87e4
// body: available
// range: 0x1a87e4-0x1a8c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_nist_mod_384(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  BIGNUM *pBVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  code *pcVar16;
  ulong *puVar17;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  uint local_40;
  uint uStack_3c;
  ulong local_38;
  ulong local_30 [6];
  
  iVar3 = a->top;
  puVar17 = a->d;
  iVar2 = BN_is_negative(a);
  if ((iVar2 == 0) && (iVar2 = BN_ucmp(a,(BIGNUM *)&PTR_LAB_002e7770), iVar2 < 0)) {
    iVar2 = BN_ucmp((BIGNUM *)&PTR_DAT_002e7758,a);
    if (iVar2 == 0) {
      BN_set_word(r,0);
    }
    else if (iVar2 < 1) {
      if (a == r) {
        puVar15 = puVar17;
      }
      else {
        lVar12 = FUN_001a57d8(r,6);
        if (lVar12 == 0) {
          return 0;
        }
        puVar15 = r->d;
        FUN_001a7ee4(puVar15,puVar17,6);
      }
      FUN_001a7ea4(&local_60,puVar17 + 6,iVar3 + -6,6);
      local_30[2] = 0;
      local_30[0] = (ulong)uStack_3c | local_38 << 0x20;
      local_30[1] = local_38 >> 0x20;
      lVar12 = 0;
      local_30[3] = 0;
      do {
        uVar14 = *(ulong *)(lVar12 + (long)local_30);
        *(ulong *)(lVar12 + (long)local_30) = local_30[3] | uVar14 << 1;
        lVar12 = lVar12 + 8;
        local_30[3] = uVar14 >> 0x3f;
      } while (lVar12 != 0x18);
      iVar3 = FUN_0019d4e8(puVar15 + 2,puVar15 + 2,local_30,4);
      iVar2 = FUN_0019d4e8(puVar15,puVar15,&local_60,6);
      local_30[0] = (ulong)uStack_3c | local_38 << 0x20;
      local_30[1] = local_38 >> 0x20 | local_60 << 0x20;
      local_30[2] = local_60 >> 0x20 | local_58 << 0x20;
      local_30[3] = local_58 >> 0x20 | local_50 << 0x20;
      local_30[4] = local_50 >> 0x20 | local_48 << 0x20;
      local_30[5] = local_48 >> 0x20 | CONCAT44(uStack_3c,local_40) << 0x20;
      iVar4 = FUN_0019d4e8(puVar15,puVar15,local_30,6);
      local_30[0] = local_38 & 0xffffffff00000000;
      local_30[1] = CONCAT44(uStack_3c,local_40) << 0x20;
      local_30[2] = local_60;
      local_30[3] = local_58;
      local_30[4] = local_50;
      local_30[5] = local_48;
      iVar5 = FUN_0019d4e8(puVar15,puVar15,local_30,6);
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[3] = local_38;
      local_30[4] = 0;
      local_30[5] = 0;
      iVar6 = FUN_0019d4e8(puVar15,puVar15,local_30,6);
      local_30[0] = (ulong)local_40;
      local_30[1] = (ulong)uStack_3c << 0x20;
      local_30[2] = local_38;
      local_30[3] = 0;
      local_30[4] = 0;
      local_30[5] = 0;
      iVar7 = FUN_0019d4e8(puVar15,puVar15,local_30,6);
      local_30[0] = local_38 >> 0x20 | local_60 << 0x20;
      local_30[1] = local_60 >> 0x20 | local_58 << 0x20;
      local_30[2] = local_58 >> 0x20 | local_50 << 0x20;
      local_30[3] = local_50 >> 0x20 | local_48 << 0x20;
      local_30[4] = local_48 >> 0x20 | CONCAT44(uStack_3c,local_40) << 0x20;
      local_30[5] = (ulong)uStack_3c | local_38 << 0x20;
      iVar8 = FUN_0019d5e4(puVar15,puVar15,local_30,6);
      local_30[3] = 0;
      local_30[4] = 0;
      local_30[5] = 0;
      local_30[0] = CONCAT44(uStack_3c,local_40) << 0x20;
      local_30[1] = (ulong)uStack_3c | local_38 << 0x20;
      local_30[2] = local_38 >> 0x20;
      iVar9 = FUN_0019d5e4(puVar15,puVar15,local_30,6);
      local_30[4] = 0;
      local_30[5] = 0;
      local_30[1] = local_38 & 0xffffffff00000000;
      local_30[0] = 0;
      local_30[2] = local_38 >> 0x20;
      local_30[3] = 0;
      iVar10 = FUN_0019d5e4(puVar15,puVar15,local_30,6);
      uVar1 = (((iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7) - iVar8) - iVar9) - iVar10;
      pcVar16 = FUN_0019d5e4;
      if ((int)uVar1 < 1) {
        if (uVar1 == 0) {
          lVar12 = 1;
        }
        else {
          iVar3 = FUN_0019d4e8(puVar15,puVar15,&DAT_0029aaf0 + (long)(int)~uVar1 * 0x30,6);
          lVar12 = (long)iVar3;
          pcVar16 = (code *)(-(long)iVar3 & (ulong)FUN_0019d5e4 |
                            (long)iVar3 - 1U & (ulong)FUN_0019d4e8);
        }
      }
      else {
        iVar3 = FUN_0019d5e4(puVar15,puVar15,&DAT_0029aaf0 + (long)(int)(uVar1 - 1) * 0x30,6);
        lVar12 = (long)iVar3;
      }
      lVar13 = (*pcVar16)(local_30,puVar15,&DAT_0029aaf0,6);
      FUN_001a7ee4(puVar15,(ulong)local_30 ^ ((ulong)puVar15 ^ (ulong)local_30) & -lVar13 & -lVar12,
                   6);
      r->top = 6;
      FUN_001a5950(r);
    }
    else if (a != r) {
      pBVar11 = BN_copy(r,a);
      return (uint)(pBVar11 != (BIGNUM *)0x0);
    }
    iVar3 = 1;
  }
  else {
    iVar3 = BN_nnmod(r,a,(BIGNUM *)&PTR_DAT_002e7758,ctx);
  }
  return iVar3;
}

