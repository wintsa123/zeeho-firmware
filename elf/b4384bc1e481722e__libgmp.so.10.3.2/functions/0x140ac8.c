// 功能：功能未能确认；可见对 __gmpn_addmul_1、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_sbpi1_bdiv_qr
// address: 0x140ac8
// body: available
// range: 0x140ac8-0x140ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_sbpi1_bdiv_qr
               (ulong *param_1,long *param_2,long param_3,undefined8 param_4,long param_5,
               long param_6)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  param_3 = param_3 - param_5;
  uVar7 = 1;
  lVar5 = 0;
  do {
    if (param_3 <= param_5) {
      plVar4 = param_2;
      for (lVar3 = 0; lVar3 < param_3; lVar3 = lVar3 + 1) {
        lVar6 = *plVar4;
        lVar2 = __gmpn_addmul_1(plVar4,param_4,param_5,param_6 * lVar6);
        *plVar4 = lVar2;
        param_1[lVar3] = ~(param_6 * lVar6);
        plVar4 = plVar4 + 1;
      }
      lVar3 = __gmpn_add_n(param_2 + param_5,param_2 + param_5,param_2,param_3);
      uVar1 = *param_1;
      *param_1 = uVar7 + uVar1;
      if (uVar7 + uVar1 < uVar7) {
        lVar2 = 1;
        do {
          if (param_3 <= lVar2) {
            return 0;
          }
          uVar7 = param_1[lVar2];
          param_1[lVar2] = uVar7 + 1;
          lVar2 = lVar2 + 1;
        } while (uVar7 + 1 == 0);
      }
      lVar2 = __gmpn_sub_n(param_2 + param_3,param_2 + param_3,param_4,param_5);
      return lVar2 - (lVar5 + lVar3);
    }
    for (lVar3 = 0; lVar3 < param_5; lVar3 = lVar3 + 1) {
      lVar6 = param_2[lVar3];
      lVar2 = __gmpn_addmul_1(param_2 + lVar3,param_4,param_5,param_6 * lVar6);
      param_2[lVar3] = lVar2;
      param_1[lVar3] = ~(param_6 * lVar6);
    }
    plVar4 = param_2 + param_5;
    if ((param_5 == 0) || (lVar3 = __gmpn_add_n(plVar4,plVar4,param_2,param_5), lVar3 == 0)) {
LAB_00140bac:
      lVar3 = 0;
    }
    else {
      lVar3 = param_5;
      do {
        lVar2 = plVar4[lVar3];
        plVar4[lVar3] = lVar2 + 1;
        if (lVar2 + 1 != 0) goto LAB_00140bac;
        lVar3 = lVar3 + 1;
      } while (param_3 != lVar3);
      lVar3 = 1;
    }
    lVar5 = lVar5 + lVar3;
    uVar1 = *param_1;
    *param_1 = uVar7 + uVar1;
    if (uVar7 + uVar1 < uVar7) {
      lVar3 = 1;
      do {
        if (param_5 <= lVar3) {
          uVar7 = 1;
          goto LAB_00140bcc;
        }
        uVar7 = param_1[lVar3];
        param_1[lVar3] = uVar7 + 1;
        lVar3 = lVar3 + 1;
      } while (uVar7 + 1 == 0);
    }
    uVar7 = 0;
LAB_00140bcc:
    param_1 = param_1 + param_5;
    param_3 = param_3 - param_5;
    param_2 = plVar4;
  } while( true );
}

