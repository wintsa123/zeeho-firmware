// 功能：功能未能确认；通过 lVar2 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00145434
// address: 0x145434
// body: available
// range: 0x145434-0x14558b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00145434(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
      (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) && (iVar1 != 0x10000)) {
    if (*(long *)(param_1 + 0x770) == 0) {
      iVar1 = FUN_00120b44(param_2,0,1);
      if (iVar1 != 0) goto LAB_001454e0;
      uVar5 = 0xdd9;
    }
    else {
      iVar1 = FUN_00120c54(param_2,*(long *)(param_1 + 0x770),*(undefined8 *)(param_1 + 0x778),1);
      if (iVar1 != 0) goto LAB_001454e0;
      uVar5 = 0xdde;
    }
    uVar4 = 0x44;
    uVar3 = 0x50;
  }
  else {
LAB_001454e0:
    if (*(int *)(*(long *)(param_1 + 0xa8) + 0x248) == 2) {
      uVar5 = 0;
    }
    else {
      uVar5 = **(undefined8 **)(param_1 + 0x490);
    }
    lVar2 = FUN_0014b314(param_1,param_2,uVar5);
    if (lVar2 == 0) {
      return 0;
    }
    lVar2 = *(long *)(*(int **)(param_1 + 8) + 0x30);
    if (((((*(uint *)(lVar2 + 0x60) >> 3 & 1) != 0) ||
         (iVar1 = **(int **)(param_1 + 8), iVar1 < 0x304)) ||
        ((iVar1 == 0x10000 ||
         ((*(long *)(*(long *)(param_1 + 0xa8) + 0x198) != 0 &&
          (*(long *)(*(long *)(param_1 + 0xa8) + 0x220) != 0)))))) ||
       (iVar1 = (**(code **)(lVar2 + 0x20))(param_1,0x92), iVar1 != 0)) {
      return 1;
    }
    uVar5 = 0xdf2;
    uVar4 = 0x6d;
    uVar3 = 0xffffffff;
  }
  FUN_0014345c(param_1,uVar3,0x1e4,uVar4,"ssl/statem/statem_clnt.c",uVar5);
  return 0;
}

