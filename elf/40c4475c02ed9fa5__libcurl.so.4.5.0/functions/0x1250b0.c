// 功能：功能未能确认；函数体调用了 FUN_0010af94、FUN_0012407c。
// rea decompile_all
// name: FUN_001250b0
// address: 0x1250b0
// body: available
// range: 0x1250b0-0x1251af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001250b0(long *param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined1 local_10 [16];
  
  lVar6 = *param_1;
  local_10 = FUN_0010af94();
  lVar3 = FUN_0012407c(lVar6,local_10,1);
  if (lVar3 < 0) {
    FUN_00113d60(lVar6,"Connection time-out");
    iVar5 = 0x1c;
  }
  else {
    uVar1 = FUN_0010b688(*param_2);
    *(undefined4 *)(param_1 + 0x76) = uVar1;
    lVar4 = *param_2;
    param_1[0xf] = lVar4;
    param_1[0x10] = 0;
    param_1[0x4c] = -1;
    if (*(long *)(lVar4 + 0x28) != 0) {
      lVar3 = lVar3 >> 1;
    }
    param_1[0x77] = lVar3;
    iVar5 = 7;
    while (param_1[0xf] != 0) {
      iVar2 = FUN_00124610(param_1,param_1[0xf],param_1 + 0x4c);
      iVar5 = 0;
      if (iVar2 == 0) break;
      param_1[0xf] = *(long *)(param_1[0xf] + 0x28);
      iVar5 = iVar2;
    }
    if ((int)param_1[0x4c] == -1) {
      if (iVar5 == 0) {
        iVar5 = 7;
      }
    }
    else {
      *(long *)(lVar6 + 0x1620) = *(long *)(lVar6 + 0x1620) + 1;
      FUN_00126b44(*param_1,*(undefined8 *)(lVar6 + 0x7b8),4);
      iVar5 = 0;
    }
  }
  return iVar5;
}

