// 功能：功能未能确认；可见对 vidputs_sp、_nc_putp_sp 的调用。
// rea decompile_all
// name: FUN_001220bc
// address: 0x1220bc
// body: available
// range: 0x1220bc-0x1222d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001220bc(long param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = *(long *)(cur_term + 0x20);
  if (((*(long *)(lVar2 + 0x350) == 0) && (*(long *)(lVar2 + 0xb0) == 0)) ||
     ((*(long *)(lVar2 + 0x370) == 0 && (*(long *)(lVar2 + 0x1a8) == 0)))) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00121380(param_1,param_3,0);
    if (((param_5 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
      vidputs_sp(param_1,param_5 & 0xffffff00,_nc_outch_sp);
    }
    if ((param_2 == 1) && (*(long *)(*(long *)(cur_term + 0x20) + 0xb0) != 0)) {
      _nc_putp_sp(param_1,"delete_line");
    }
    else {
      lVar2 = *(long *)(*(long *)(cur_term + 0x20) + 0x350);
      if (lVar2 == 0) {
        for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
          _nc_putp_sp(param_1,"delete_line",*(undefined8 *)(*(long *)(cur_term + 0x20) + 0xb0));
        }
      }
      else {
        uVar1 = tparm(lVar2,(long)param_2,0);
        tputs_sp(param_1,uVar1,param_2,_nc_outch_sp);
      }
    }
    FUN_00121380(param_1,param_4,0);
    if (((param_5 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
      vidputs_sp(param_1,param_5 & 0xffffff00,_nc_outch_sp);
    }
    if ((param_2 == 1) && (*(long *)(*(long *)(cur_term + 0x20) + 0x1a8) != 0)) {
      _nc_putp_sp(param_1,"insert_line");
    }
    else {
      lVar2 = *(long *)(*(long *)(cur_term + 0x20) + 0x370);
      if (lVar2 == 0) {
        for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
          _nc_putp_sp(param_1,"insert_line",*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x1a8));
        }
      }
      else {
        uVar1 = tparm(lVar2,(long)param_2,0);
        tputs_sp(param_1,uVar1,param_2,_nc_outch_sp);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}

