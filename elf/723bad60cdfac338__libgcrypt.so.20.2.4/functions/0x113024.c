// 功能：功能未能确认；可见对 gpg_err_set_errno 的调用。
// rea decompile_all
// name: FUN_00113024
// address: 0x113024
// body: available
// range: 0x113024-0x1130d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00113024(undefined8 param_1,uint *param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 uVar3;
  undefined8 extraout_x8_01;
  
  do {
    iVar2 = FUN_00112f3c(param_1,param_2);
    if (iVar2 == 0) {
LAB_00113048:
      gpg_err_set_errno(0xc);
      return (uint *)0x0;
    }
    if ((param_2[1] & 1) == 0) {
      uVar1 = *param_2;
      if (param_3 <= uVar1) {
        param_2[1] = param_2[1] | 1;
        uVar3 = extraout_x8;
        if (8 < uVar1 - param_3) {
          *(uint *)((long)param_2 + param_3 + 8) = (uVar1 - (uint)param_3) + -8;
          *(undefined4 *)((long)param_2 + param_3 + 0xc) = 0;
          *param_2 = (uint)param_3;
          FUN_00112f90(extraout_x8);
          uVar3 = extraout_x8_00;
        }
        iVar2 = FUN_00112f3c(uVar3,param_2);
        if (iVar2 != 0) {
          return param_2;
        }
        goto LAB_00113048;
      }
    }
    param_2 = (uint *)FUN_00112f64(extraout_x8,param_2);
    param_1 = extraout_x8_01;
  } while( true );
}

