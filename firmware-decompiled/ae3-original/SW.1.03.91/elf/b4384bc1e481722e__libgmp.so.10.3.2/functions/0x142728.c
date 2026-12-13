// 功能：功能未能确认；可见对 __gmpn_mul_1、__gmpn_powlo 的调用。
// rea decompile_all
// name: __gmpn_brootinv
// address: 0x142728
// body: available
// range: 0x142728-0x14290f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_brootinv(long *param_1,ulong *param_2,long param_3,ulong param_4,long param_5)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong local_210;
  long local_208 [65];
  
  uVar3 = param_4 + 1;
  uVar5 = (ulong)(byte)__gmp_binvert_limb_table[param_4 >> 1 & 0x7f];
  lVar6 = uVar5 * 2 - uVar5 * uVar5 * param_4;
  lVar6 = lVar6 * 2 - lVar6 * lVar6 * param_4;
  lVar7 = lVar6 * 2 - lVar6 * lVar6 * param_4;
  uVar2 = *param_2;
  uVar5 = (uVar2 << 2 ^ uVar2 << 1) & 8 & uVar3 * 4 ^ uVar2;
  lVar4 = uVar3 * uVar5;
  local_210 = uVar3;
  lVar6 = FUN_00142704(uVar5,uVar3 & 0x7f);
  lVar6 = (lVar4 - lVar6 * uVar2) * lVar7;
  lVar4 = uVar3 * lVar6;
  lVar6 = FUN_00142704(lVar6,uVar3 & 0x7fff);
  lVar6 = (lVar4 - lVar6 * uVar2) * lVar7;
  lVar4 = uVar3 * lVar6;
  lVar6 = FUN_00142704(lVar6,uVar3);
  lVar6 = (lVar4 - uVar2 * lVar6) * lVar7;
  lVar4 = uVar3 * lVar6;
  lVar6 = FUN_00142704(lVar6,uVar3);
  *param_1 = (lVar4 - lVar6 * uVar2) * lVar7;
  if (param_3 != 1) {
    lVar6 = param_3 + -1;
    plVar1 = param_1;
    do {
      plVar1 = plVar1 + 1;
      *plVar1 = 0;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    lVar6 = 0;
    for (lVar4 = param_3; 1 < lVar4; lVar4 = lVar4 + 1 >> 1) {
      local_208[lVar6] = lVar4;
      lVar6 = lVar6 + 1;
    }
    lVar4 = param_5 + param_3 * 8;
    for (lVar6 = (long)((int)lVar6 + -1); (int)lVar6 != -1; lVar6 = lVar6 + -1) {
      lVar8 = local_208[lVar6];
      __gmpn_mul_1(param_5,param_1,lVar8,local_210);
      __gmpn_powlo(lVar4,param_1,&local_210,1,lVar8,param_5 + param_3 * 0x10);
      __gmpn_mullo_n(param_1,param_2,lVar4,lVar8);
      __gmpn_sub_n(lVar4,param_5,param_1,lVar8);
      __gmpn_pi1_bdiv_q_1(param_1,lVar4,lVar8,param_4,lVar7,0);
    }
  }
  return;
}

