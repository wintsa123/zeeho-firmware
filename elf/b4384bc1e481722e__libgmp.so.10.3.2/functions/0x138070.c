// 功能：功能未能确认；可见对 __gmpn_lshift、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_toom_eval_pm2
// address: 0x138070
// body: available
// range: 0x138070-0x13835b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint __gmpn_toom_eval_pm2
               (long param_1,undefined8 param_2,uint param_3,long param_4,long param_5,long param_6,
               long param_7)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  
  lVar9 = (ulong)(param_3 - 2) * param_5;
  lVar3 = __gmpn_lshift(param_1,param_4 + (ulong)param_3 * param_5 * 8,param_6,2);
  lVar4 = __gmpn_add_n(param_1,param_1,param_4 + lVar9 * 8,param_6);
  uVar5 = lVar3 + lVar4;
  if (param_5 != param_6) {
    lVar3 = param_1 + param_6 * 8;
    lVar8 = param_5 - param_6;
    lVar9 = (lVar9 + param_6) * 8;
    lVar4 = param_4 + lVar9;
    uVar6 = uVar5 + *(long *)(param_4 + lVar9);
    *(ulong *)(param_1 + param_6 * 8) = uVar6;
    if (uVar6 < uVar5) {
      lVar9 = 1;
      do {
        if (lVar8 <= lVar9) {
          uVar5 = 1;
          goto LAB_00138148;
        }
        lVar1 = *(long *)(lVar4 + lVar9 * 8) + 1;
        *(long *)(lVar3 + lVar9 * 8) = lVar1;
        lVar9 = lVar9 + 1;
      } while (lVar1 == 0);
      if (lVar3 != lVar4) {
        for (; lVar9 < lVar8; lVar9 = lVar9 + 1) {
          *(undefined8 *)(lVar3 + lVar9 * 8) = *(undefined8 *)(lVar4 + lVar9 * 8);
        }
      }
    }
    else if (lVar3 != lVar4) {
      for (lVar9 = 1; lVar9 < lVar8; lVar9 = lVar9 + 1) {
        *(undefined8 *)(lVar3 + lVar9 * 8) = *(undefined8 *)(lVar4 + lVar9 * 8);
      }
    }
    uVar5 = 0;
  }
LAB_00138148:
  iVar10 = param_3 - 4;
  lVar3 = param_4 + iVar10 * param_5 * 8;
  for (; -1 < iVar10; iVar10 = iVar10 + -2) {
    lVar4 = __gmpn_lshift(param_1,param_1,param_5,2);
    lVar9 = __gmpn_add_n(param_1,param_1,lVar3,param_5);
    lVar3 = lVar3 + param_5 * -0x10;
    uVar5 = lVar4 + lVar9 + uVar5 * 4;
  }
  uVar2 = param_3 - 1;
  *(ulong *)(param_1 + param_5 * 8) = uVar5;
  lVar3 = __gmpn_lshift(param_7,param_4 + (ulong)uVar2 * param_5 * 8,param_5,2);
  iVar10 = param_3 - 5;
  lVar4 = __gmpn_add_n(param_7,param_7,param_4 + (ulong)(param_3 - 3) * param_5 * 8,param_5);
  lVar3 = lVar3 + lVar4;
  param_4 = param_4 + iVar10 * param_5 * 8;
  for (; -1 < iVar10; iVar10 = iVar10 + -2) {
    lVar4 = __gmpn_lshift(param_7,param_7,param_5,2);
    lVar9 = __gmpn_add_n(param_7,param_7,param_4,param_5);
    param_4 = param_4 + param_5 * -0x10;
    lVar3 = lVar4 + lVar9 + lVar3 * 4;
  }
  *(long *)(param_7 + param_5 * 8) = lVar3;
  param_5 = param_5 + 1;
  if ((uVar2 & 1) == 0) {
    lVar3 = param_1;
  }
  else {
    lVar3 = param_7;
  }
  __gmpn_lshift(lVar3,lVar3,param_5,1);
  lVar3 = param_5;
  do {
    lVar3 = lVar3 + -1;
    if (lVar3 < 0) goto LAB_001381f4;
    uVar6 = *(ulong *)(param_1 + lVar3 * 8);
    uVar5 = *(ulong *)(param_7 + lVar3 * 8);
  } while (uVar6 == uVar5);
  if (uVar6 < uVar5) {
    uVar7 = 0xffffffff;
    __gmpn_sub_n(param_2,param_7,param_1,param_5);
  }
  else {
LAB_001381f4:
    uVar7 = 0;
    __gmpn_sub_n(param_2,param_1,param_7,param_5);
  }
  __gmpn_add_n(param_1,param_1,param_7,param_5);
  return (uVar2 & 1) - 1 ^ uVar7;
}

