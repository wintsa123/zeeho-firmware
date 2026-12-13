// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: BN_lshift
// address: 0x1aaf74
// body: available
// range: 0x1aaf74-0x1ab08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_lshift(BIGNUM *r,BIGNUM *a,int n)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong *__s;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  
  if (n < 0) {
    ERR_put_error(3,0x91,0x77,"crypto/bn/bn_shift.c",0x5d);
  }
  else {
    iVar1 = n >> 6;
    lVar3 = FUN_001a57d8(r,iVar1 + a->top + 1);
    if (lVar3 != 0) {
      iVar2 = a->top;
      puVar7 = a->d;
      r->neg = a->neg;
      __s = r->d;
      lVar3 = (long)(iVar2 + -1);
      __s[iVar2 + iVar1] = 0;
      lVar4 = (long)iVar1;
      if ((n & 0x3fU) == 0) {
        for (; -1 < (int)lVar3; lVar3 = lVar3 + -1) {
          __s[lVar4 + lVar3] = puVar7[lVar3];
        }
      }
      else {
        puVar5 = __s + lVar3 + 1 + lVar4;
        for (; -1 < (int)lVar3; lVar3 = lVar3 + -1) {
          uVar6 = puVar7[lVar3];
          *puVar5 = *puVar5 | uVar6 >> ((ulong)(0x40 - (n & 0x3fU)) & 0x3f);
          puVar5 = puVar5 + -1;
          *puVar5 = uVar6 << (n & 0x3fU);
        }
      }
      memset(__s,0,lVar4 << 3);
      r->top = iVar1 + a->top + 1;
      FUN_001a5950(r);
      return 1;
    }
  }
  return 0;
}

