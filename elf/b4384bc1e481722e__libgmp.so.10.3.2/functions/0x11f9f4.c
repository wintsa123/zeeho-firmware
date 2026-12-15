// 功能：功能未能确认；可见对 __gmpz_realloc、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0011f9f4
// address: 0x11f9f4
// body: available
// range: 0x11f9f4-0x11fb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11fabc to 0x10b200 __gmpz_mul_2exp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11fb48 to 0x10af60 __gmpz_set (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f9f4(long param_1,int *param_2,long param_3,long param_4,ulong param_5)

{
  int iVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  
  lVar6 = (long)*(int *)(param_4 + 4);
  puVar2 = *(ulong **)(param_4 + 8);
  uVar4 = *puVar2;
  lVar3 = -lVar6;
  if (-1 < lVar6) {
    lVar3 = lVar6;
  }
  puVar7 = puVar2;
  for (; 0x3f < param_5 && uVar4 == 0; param_5 = param_5 - 0x40) {
    puVar7 = puVar7 + 1;
    uVar4 = *puVar7;
  }
  lVar3 = lVar3 - ((long)puVar7 - (long)puVar2 >> 3);
  if (*param_2 < lVar3) {
    puVar2 = (ulong *)__gmpz_realloc(param_2,lVar3);
  }
  else {
    puVar2 = *(ulong **)(param_2 + 2);
  }
  if (((uVar4 & 1) == 0) && (param_5 != 0)) {
    uVar5 = param_5;
    if (uVar4 != 0) {
      uVar4 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
      uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      uVar4 = LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
      if (uVar4 < param_5) {
        uVar5 = uVar4;
      }
    }
    __gmpn_rshift(puVar2,puVar7,lVar3,uVar5 & 0xffffffff);
    param_5 = param_5 - uVar5;
    lVar3 = lVar3 - (ulong)(puVar2[lVar3 + -1] == 0);
  }
  else if (puVar7 != puVar2) {
    __gmpn_copyi(puVar2,puVar7,lVar3);
  }
  iVar1 = -(int)lVar3;
  if (-1 < lVar6) {
    iVar1 = (int)lVar3;
  }
  param_2[1] = iVar1;
  if (param_5 != 0) {
    __gmpz_mul_2exp(param_1,param_3,param_5);
    return;
  }
  if (param_1 == param_3) {
    return;
  }
  __gmpz_set(param_1,param_3);
  return;
}

