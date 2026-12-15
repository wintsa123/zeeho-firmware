// 功能：功能未能确认；可见将 0 写入 DAT_001aaac8 的操作。
// rea decompile_all
// name: FUN_001603c0
// address: 0x1603c0
// body: available
// range: 0x1603c0-0x160537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001603c0(long param_1,long *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long local_18;
  ulong uStack_10;
  long *local_8;
  
  if ((param_2 != (long *)0x0) && (0x800000000 < (ulong)param_2[1])) {
    return 0x2d;
  }
  if ((*(undefined8 **)(param_1 + 0x50) == (undefined8 *)0x0) ||
     (plVar3 = (long *)**(undefined8 **)(param_1 + 0x50), plVar3 == (long *)0x0)) {
    if ((**(uint **)(param_1 + 0x48) & 0x2010) == 0) {
      uVar2 = 0x18;
      if ((**(uint **)(param_1 + 0x48) & 0x4000) == 0) {
        uVar2 = 0x20;
      }
      uVar4 = (ulong)uVar2;
    }
    else {
      uVar4 = 0x10;
    }
    if (param_3 == 0) {
      uVar4 = uVar4 + (uVar4 >> 1);
    }
    lVar5 = FUN_0010fb04(1,uVar4);
    if (lVar5 == 0) {
      return 0x8056;
    }
    if ((*(long *)(param_1 + 0x50) == 0) || ((*(byte *)(*(long *)(param_1 + 0x50) + 8) & 1) == 0)) {
      DAT_001aaac8 = 0;
      DAT_001aaab8 = lVar5;
      DAT_001aaac0 = uVar4;
      iVar1 = FUN_00161c14(&DAT_00160850,0,uVar4,2);
    }
    else {
      iVar1 = -1;
    }
    if (iVar1 != 0) goto LAB_00160468;
    local_18 = lVar5;
    uStack_10 = uVar4;
  }
  else {
    lVar5 = 0;
    local_18 = *plVar3;
    uStack_10 = plVar3[1];
  }
  local_8 = (long *)0x0;
  if ((((param_2 != (long *)0x0) && (*param_2 != 0)) && (param_2[1] != 0)) && (param_2[2] == 0)) {
    local_8 = param_2;
  }
  iVar1 = (*(code *)**(undefined8 **)(param_1 + 0x40))(param_1,&local_18,param_3);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 1;
    *(undefined8 *)(param_1 + 0x10) = 1;
  }
LAB_00160468:
  FUN_0010f0e4(lVar5);
  return iVar1;
}

