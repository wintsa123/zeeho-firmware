// 功能：功能未能确认；可见对 BN_is_negative、BN_ucmp 的调用。
// rea decompile_all
// name: BN_nist_mod_192
// address: 0x1a7f00
// body: available
// range: 0x1a7f00-0x1a810f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_nist_mod_192(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  iVar2 = a->top;
  puVar8 = a->d;
  iVar1 = BN_is_negative(a);
  if ((iVar1 == 0) && (iVar1 = BN_ucmp(a,(BIGNUM *)&PTR_LAB_002e76e0), iVar1 < 0)) {
    iVar1 = BN_ucmp((BIGNUM *)&PTR_DAT_002e76c8,a);
    if (iVar1 == 0) {
      BN_set_word(r,0);
    }
    else if (iVar1 < 1) {
      if (a == r) {
        puVar7 = puVar8;
      }
      else {
        lVar5 = FUN_001a57d8(r,3);
        if (lVar5 == 0) {
          return 0;
        }
        puVar7 = r->d;
        FUN_001a7ee4(puVar7,puVar8,3);
      }
      FUN_001a7ea4(&local_30,puVar8 + 3,iVar2 + -3,3);
      local_18 = local_30;
      uStack_10 = local_30;
      local_8 = 0;
      iVar1 = FUN_0019d4e8(puVar7,puVar7,&local_18,3);
      local_18 = 0;
      uStack_10 = local_28;
      local_8 = local_28;
      iVar3 = FUN_0019d4e8(puVar7,puVar7,&local_18,3);
      local_18 = local_20;
      uStack_10 = local_20;
      local_8 = local_20;
      iVar2 = FUN_0019d4e8(puVar7,puVar7,&local_18,3);
      iVar2 = iVar3 + iVar1 + iVar2;
      if (iVar2 < 1) {
        lVar5 = 1;
      }
      else {
        iVar2 = FUN_0019d5e4(puVar7,puVar7,&DAT_0029a9c8 + (long)(iVar2 + -1) * 0x18,3);
        lVar5 = (long)iVar2;
      }
      lVar6 = FUN_0019d5e4(&local_18,puVar7,&DAT_0029a9c8,3);
      FUN_001a7ee4(puVar7,(ulong)&local_18 ^ ((ulong)puVar7 ^ (ulong)&local_18) & -lVar6 & -lVar5,3)
      ;
      r->top = 3;
      FUN_001a5950(r);
    }
    else if (a != r) {
      pBVar4 = BN_copy(r,a);
      return (uint)(pBVar4 != (BIGNUM *)0x0);
    }
    iVar2 = 1;
  }
  else {
    iVar2 = BN_nnmod(r,a,(BIGNUM *)&PTR_DAT_002e76c8,ctx);
  }
  return iVar2;
}

