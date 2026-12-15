// 功能：功能未能确认；可见对 vidputs_sp、_nc_putp_sp 的调用。
// rea decompile_all
// name: FUN_00121d34
// address: 0x121d34
// body: available
// range: 0x121d34-0x1220bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00121d34(long param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  lVar1 = *(long *)(cur_term + 0x20);
  if (param_2 == 1) {
    if ((*(long *)(lVar1 + 0x410) == 0) || (param_3 != param_5 || param_4 != param_6)) {
      if ((*(long *)(lVar1 + 0x1a8) == 0) || (param_4 != param_6)) goto LAB_00121e64;
      FUN_00121380(param_1,param_3,0);
      if (((param_7 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
        vidputs_sp(param_1,param_7 & 0xffffff00,_nc_outch_sp);
      }
      pcVar2 = "insert_line";
      uVar3 = *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x1a8);
    }
    else {
      FUN_00121380(param_1,param_3,0);
      if (((param_7 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
        vidputs_sp(param_1,param_7 & 0xffffff00,_nc_outch_sp);
      }
      pcVar2 = "scroll_reverse";
      uVar3 = *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x410);
    }
    _nc_putp_sp(param_1,pcVar2,uVar3);
  }
  else {
LAB_00121e64:
    if ((*(long *)(lVar1 + 0x388) == 0) || (param_3 != param_5 || param_4 != param_6)) {
      if ((*(long *)(lVar1 + 0x370) == 0) || (param_4 != param_6)) {
        if ((*(long *)(lVar1 + 0x410) == 0) || (param_3 != param_5 || param_4 != param_6)) {
          if ((*(long *)(lVar1 + 0x1a8) == 0) || (param_4 != param_6)) {
            return 0xffffffff;
          }
          FUN_00121380(param_1,param_3,0);
          if (((param_7 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
            vidputs_sp(param_1,param_7 & 0xffffff00,_nc_outch_sp);
          }
          for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
            _nc_putp_sp(param_1,"insert_line",*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x1a8));
          }
        }
        else {
          FUN_00121380(param_1,param_3,0);
          if (((param_7 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
            vidputs_sp(param_1,param_7 & 0xffffff00,_nc_outch_sp);
          }
          for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
            _nc_putp_sp(param_1,"scroll_reverse",*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x410)
                       );
          }
        }
        goto LAB_00121ddc;
      }
      FUN_00121380(param_1,param_3,0);
      if (((param_7 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
        vidputs_sp(param_1,param_7 & 0xffffff00,_nc_outch_sp);
      }
      uVar3 = *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x370);
    }
    else {
      FUN_00121380(param_1,param_3,0);
      if (((param_7 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
        vidputs_sp(param_1,param_7 & 0xffffff00,_nc_outch_sp);
      }
      uVar3 = *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x388);
    }
    uVar3 = tparm(uVar3,(long)param_2,0);
    tputs_sp(param_1,uVar3,param_2,_nc_outch_sp);
  }
LAB_00121ddc:
  if (((*(int *)(param_1 + 0x2e8) != 0) && (*(char *)(param_1 + 0x3dd) == '\0')) &&
     (*(char *)(*(long *)(cur_term + 0x10) + 0x1c) == '\0')) {
    for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
      FUN_00121380(param_1,param_3 + iVar4,0);
      for (iVar5 = 0; iVar5 < *(short *)(param_1 + 0x76); iVar5 = iVar5 + 1) {
        FUN_00121394(param_1,param_7);
      }
    }
  }
  return 0;
}

