// 功能：功能未能确认；可见对 BN_is_zero、BN_set_word 的调用。
// rea decompile_all
// name: BN_rshift1
// address: 0x1aae8c
// body: available
// range: 0x1aae8c-0x1aaf73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_rshift1(BIGNUM *r,BIGNUM *a)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  
  iVar2 = BN_is_zero(a);
  if (iVar2 == 0) {
    iVar2 = a->top;
    puVar7 = a->d;
    iVar1 = iVar2 - (uint)(puVar7[(long)iVar2 + -1] == 1);
    if (a != r) {
      lVar3 = FUN_001a57d8(r,iVar1);
      if (lVar3 == 0) {
        return 0;
      }
      r->neg = a->neg;
    }
    puVar6 = r->d;
    lVar3 = (long)(iVar2 + -1);
    uVar5 = puVar7[lVar3] << 0x3f;
    uVar4 = puVar7[lVar3] >> 1;
    if (uVar4 != 0) {
      puVar6[lVar3] = uVar4;
    }
    while (lVar3 = lVar3 + -1, 0 < (int)lVar3 + 1) {
      uVar4 = puVar7[lVar3];
      puVar6[lVar3] = uVar5 | uVar4 >> 1;
      uVar5 = uVar4 << 0x3f;
    }
    r->top = iVar1;
    if (iVar1 == 0) {
      r->neg = 0;
    }
  }
  else {
    BN_set_word(r,0);
  }
  return 1;
}

