// 功能：功能未能确认；可见对 BN_num_bits、OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_001a5a80
// address: 0x1a5a80
// body: available
// range: 0x1a5a80-0x1a5b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a5a80(BIGNUM *param_1,void *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong len;
  ulong uVar5;
  ulong uVar6;
  BIGNUM local_18;
  
  iVar2 = BN_num_bits(param_1);
  iVar2 = (iVar2 + 7) / 8;
  if ((param_3 != -1) && (bVar1 = param_3 < iVar2, iVar2 = param_3, bVar1)) {
    local_18.d = param_1->d;
    local_18.top = param_1->top;
    local_18.dmax = param_1->dmax;
    local_18.neg = param_1->neg;
    local_18.flags = param_1->flags;
    FUN_001a5950(&local_18);
    iVar3 = BN_num_bits(&local_18);
    if (param_3 < (iVar3 + 7) / 8) {
      return -1;
    }
  }
  len = (ulong)iVar2;
  lVar4 = (long)(param_1->dmax << 3);
  if (lVar4 == 0) {
    OPENSSL_cleanse(param_2,len);
  }
  else {
    iVar3 = param_1->top;
    uVar6 = 0;
    for (uVar5 = 0; uVar5 < len; uVar5 = uVar5 + 1) {
      *(byte *)((long)param_2 + (len - uVar5) + -1) =
           (byte)(*(ulong *)((long)param_1->d + (uVar6 & 0xfffffffffffffff8)) >>
                 (((uint)uVar6 & 7) << 3)) & (byte)((long)(uVar5 - (long)(iVar3 << 3)) >> 0x3f);
      uVar6 = uVar6 - ((long)(uVar6 - (lVar4 + -1)) >> 0x3f);
    }
  }
  return iVar2;
}

