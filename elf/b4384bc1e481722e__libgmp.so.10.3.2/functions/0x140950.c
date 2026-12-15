// 功能：功能未能确认；可见对 __gmpn_addmul_1 的调用。
// rea decompile_all
// name: __gmpn_sbpi1_bdiv_q
// address: 0x140950
// body: available
// range: 0x140950-0x140ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_sbpi1_bdiv_q(ulong *param_1,long *param_2,long param_3,undefined8 param_4,long param_5,
                        long param_6)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = param_3 - param_5;
  puVar4 = param_1;
  plVar6 = param_2;
  lVar8 = lVar5;
  do {
    lVar7 = *plVar6;
    if (lVar8 < 1) {
      if (lVar5 < 0) {
        lVar5 = 0;
      }
      puVar4 = param_1 + lVar5;
      plVar6 = param_2 + lVar5;
      for (; lVar5 = *plVar6, 1 < param_5; param_5 = param_5 + -1) {
        __gmpn_addmul_1(plVar6,param_4,param_5);
        *puVar4 = ~(param_6 * lVar5);
        puVar4 = puVar4 + 1;
        plVar6 = plVar6 + 1;
      }
      *puVar4 = ~(param_6 * lVar5);
      uVar1 = puVar4[1 - param_3];
      puVar4[1 - param_3] = uVar1 + 1;
      if (uVar1 + 1 == 0) {
        lVar5 = 1;
        do {
          if (param_3 <= lVar5) {
            return;
          }
          uVar1 = puVar4[(lVar5 + 1) - param_3];
          puVar4[(lVar5 + 1) - param_3] = uVar1 + 1;
          lVar5 = lVar5 + 1;
        } while (uVar1 + 1 == 0);
      }
      return;
    }
    uVar1 = __gmpn_addmul_1(plVar6,param_4,param_5,param_6 * lVar7);
    lVar2 = plVar6[param_5];
    plVar6[param_5] = uVar1 + lVar2;
    if (uVar1 + lVar2 < uVar1) {
      lVar2 = 1;
      do {
        if (lVar8 == lVar2) break;
        lVar3 = plVar6[param_5 + lVar2];
        plVar6[param_5 + lVar2] = lVar3 + 1;
        lVar2 = lVar2 + 1;
      } while (lVar3 + 1 == 0);
    }
    plVar6 = plVar6 + 1;
    *puVar4 = ~(param_6 * lVar7);
    lVar8 = lVar8 + -1;
    puVar4 = puVar4 + 1;
  } while( true );
}

