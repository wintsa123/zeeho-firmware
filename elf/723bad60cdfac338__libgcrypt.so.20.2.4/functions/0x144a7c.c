// 功能：功能未能确认；函数体调用了 FUN_00168750、FUN_0016876c。
// rea decompile_all
// name: FUN_00144a7c
// address: 0x144a7c
// body: available
// range: 0x144a7c-0x144be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00144a7c(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar2 = FUN_00168750(param_2);
  uVar3 = FUN_00168750(param_2);
  uVar4 = FUN_00168750(param_2);
  uVar5 = FUN_00168750(param_2);
  local_10 = *param_1;
  local_8 = param_1[1];
  FUN_0016876c(uVar2,param_2,0);
  FUN_00143c54(uVar3,uVar2,&local_10);
  iVar1 = FUN_00162fe4(uVar3,uVar2);
  if (iVar1 != 0) {
    FUN_001440fc(uVar4,uVar3,param_1);
    iVar1 = FUN_00162fe4(uVar4,uVar2);
    if (iVar1 == 0) {
      FUN_0016876c(uVar2,param_2,0);
      FUN_001440fc(uVar5,uVar2,param_1);
      FUN_00143c54(uVar4,uVar5,&local_10);
      iVar1 = FUN_00162fe4(uVar4,uVar2);
      if (iVar1 == 0) {
        FUN_001620c4(uVar5,uVar5,1);
        FUN_00143c54(uVar4,uVar5,&local_10);
        iVar1 = FUN_00162fe4(uVar4,uVar2);
        iVar1 = -(uint)(iVar1 == 0);
        goto LAB_00144b14;
      }
    }
  }
  iVar1 = -1;
LAB_00144b14:
  FUN_00168768(uVar5);
  FUN_00168768(uVar4);
  FUN_00168768(uVar3);
  FUN_00168768(uVar2);
  return iVar1;
}

