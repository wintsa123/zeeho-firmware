// 功能：功能未能确认；可见对 __gmpn_bc_set_str、__gmpn_dc_set_str 的调用。
// rea decompile_all
// name: __gmpn_dc_set_str
// address: 0x128e88
// body: available
// range: 0x128e88-0x129067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128ee4 to 0x10ac50 __gmpn_bc_set_str (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_dc_set_str(long param_1,long param_2,ulong param_3,long *param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  
  while( true ) {
    uVar9 = param_4[3];
    if (uVar9 < param_3) {
      param_3 = param_3 - uVar9;
      if (param_3 < 0x451) {
        lVar2 = __gmpn_bc_set_str(param_5,param_2,param_3,(int)param_4[4]);
      }
      else {
        lVar2 = __gmpn_dc_set_str(param_5,param_2,param_3,param_4 + 5,param_1);
      }
      lVar4 = param_4[1];
      lVar1 = param_4[2];
      if (lVar2 == 0) {
        if (lVar1 + lVar4 != -1) {
          lVar3 = 0;
          do {
            *(undefined8 *)(param_1 + lVar3 * 8) = 0;
            lVar3 = lVar3 + 1;
          } while (lVar1 + lVar4 + 1 != lVar3);
        }
      }
      else {
        lVar3 = *param_4;
        if (lVar2 < lVar4) {
          lVar6 = lVar3;
          lVar8 = lVar4;
          lVar3 = param_5;
          lVar4 = lVar2;
        }
        else {
          lVar6 = param_5;
          lVar8 = lVar2;
        }
        __gmpn_mul(param_1 + lVar1 * 8,lVar6,lVar8,lVar3,lVar4);
        if (lVar1 != 0) {
          lVar4 = 0;
          do {
            *(undefined8 *)(param_1 + lVar4 * 8) = 0;
            lVar4 = lVar4 + 1;
          } while (lVar1 != lVar4);
        }
      }
      if (uVar9 < 0x451) {
        lVar4 = __gmpn_bc_set_str(param_5,param_2 + param_3,uVar9,(int)param_4[4]);
      }
      else {
        lVar4 = __gmpn_dc_set_str(param_5,param_2 + param_3,uVar9,param_4 + 5,
                                  param_5 + (lVar1 + param_4[1] + 1) * 8);
      }
      if (lVar4 != 0) {
        lVar3 = lVar4 * 8;
        uVar5 = __gmpn_add_n(param_1,param_1,param_5,lVar4);
        plVar7 = (long *)(param_1 + lVar3);
        uVar9 = uVar5 + *(long *)(param_1 + lVar3);
        *(ulong *)(param_1 + lVar3) = uVar9;
        if (uVar9 < uVar5) {
          do {
            plVar7 = plVar7 + 1;
            lVar4 = *plVar7;
            *plVar7 = lVar4 + 1;
          } while (lVar4 + 1 == 0);
        }
      }
      lVar1 = lVar2 + param_4[1] + lVar1;
      return lVar1 - (ulong)(*(long *)(param_1 + lVar1 * 8 + -8) == 0);
    }
    if (param_3 < 0x451) break;
    param_4 = param_4 + 5;
  }
  lVar2 = __gmpn_bc_set_str(param_1,param_2,param_3,(int)param_4[4]);
  return lVar2;
}

