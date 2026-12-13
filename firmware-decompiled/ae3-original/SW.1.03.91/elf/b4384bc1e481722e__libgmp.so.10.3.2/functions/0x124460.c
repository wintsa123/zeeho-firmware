// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_add_n 的调用。
// rea decompile_all
// name: FUN_00124460
// address: 0x124460
// body: available
// range: 0x124460-0x124667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124460(long *param_1,long param_2,long *param_3,long param_4,long param_5,long param_6,
                 undefined8 param_7)

{
  long lVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  if (param_2 == 2) {
    lVar1 = param_5 + 1;
    __gmpn_copyi(param_7,*param_1,lVar1);
    __gmpn_add_n(*param_1,*param_1,param_1[param_6],lVar1);
    lVar1 = __gmpn_sub_n(param_1[param_6],param_7,param_1[param_6],lVar1);
    puVar2 = (ulong *)*param_1;
    if (1 < puVar2[param_5]) {
      uVar5 = *puVar2;
      uVar4 = puVar2[param_5] - 1;
      *puVar2 = uVar5 - uVar4;
      if (uVar5 < uVar4) {
        lVar6 = 1;
        do {
          if (param_5 <= lVar6) {
            lVar6 = 1;
            goto LAB_00124504;
          }
          uVar4 = puVar2[lVar6];
          puVar2[lVar6] = uVar4 - 1;
          lVar6 = lVar6 + 1;
        } while (uVar4 == 0);
      }
      lVar6 = 0;
LAB_00124504:
      puVar2[param_5] = 1 - lVar6;
    }
    if (lVar1 != 0) {
      puVar2 = (ulong *)param_1[param_6];
      uVar5 = puVar2[param_5];
      uVar4 = *puVar2 - uVar5;
      *puVar2 = uVar4;
      if (uVar4 <= -uVar5 && -uVar4 != uVar5) {
        lVar1 = 1;
        do {
          if (param_5 <= lVar1) {
            uVar4 = 1;
            goto LAB_00124538;
          }
          uVar4 = puVar2[lVar1];
          puVar2[lVar1] = uVar4 + 1;
          lVar1 = lVar1 + 1;
        } while (uVar4 + 1 == 0);
      }
      uVar4 = 0;
LAB_00124538:
      puVar2[param_5] = uVar4;
    }
  }
  else {
    param_2 = param_2 >> 1;
    lVar6 = *param_3;
    FUN_00124460(param_1,param_2,param_3 + -1,param_4 << 1,param_5,param_6 << 1);
    FUN_00124460(param_1 + param_6,param_2,param_3 + -1,param_4 << 1,param_5,param_6 << 1,param_7);
    for (lVar1 = 0; lVar1 < param_2; lVar1 = lVar1 + 1) {
      FUN_00123cb8(param_7,param_1[param_6],*(int *)(lVar6 + lVar1 * 8) * param_4,param_5);
      FUN_00124378(param_1[param_6],*param_1,param_7,param_5);
      lVar3 = *param_1;
      param_1 = param_1 + param_6 * 2;
      FUN_001243f0(lVar3,lVar3,param_7,param_5);
    }
  }
  return;
}

