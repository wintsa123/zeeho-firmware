// 功能：功能未能确认；函数体调用了 FUN_0011e0a8、FUN_001454c0。
// rea decompile_all
// name: FUN_00145e58
// address: 0x145e58
// body: available
// range: 0x145e58-0x145f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00145e58(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_50;
  code *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar5 = *param_1;
  lVar3 = param_1[0x27];
  if (lVar3 != 0) {
    lVar6 = *(long *)(lVar3 + 8);
    lVar3 = (long)*(short *)(lVar3 + 0x46) * 0x20 + -0x20;
    lVar1 = lVar6 + lVar3;
    iVar2 = FUN_0011e0a8(param_2,*(byte *)(lVar5 + 0xb5) + 4,0);
    if (iVar2 == 0) {
      FUN_001454c0(param_1,"default value of column [%s] is not constant",
                   *(undefined8 *)(lVar6 + lVar3));
    }
    else {
      FUN_0012d1c4(lVar5,*(undefined8 *)(lVar1 + 8));
      local_48 = (code *)0x0;
      local_50 = (long *)0xa9;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      local_48 = (code *)FUN_00125434(lVar5,param_3,param_4);
      local_50 = (long *)CONCAT44(0x1000,(undefined4)local_50);
      local_40 = param_2;
      uVar4 = FUN_0012a48c(lVar5,&local_50,1);
      *(undefined8 *)(lVar1 + 8) = uVar4;
      FUN_001269e8(lVar5,local_48);
    }
  }
  if (1 < *(byte *)((long)param_1 + 0x10c)) {
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_48 = FUN_0011e8fc;
    local_50 = param_1;
    FUN_0011dfcc(&local_50,param_2);
  }
  FUN_0012d1c4(lVar5,param_2);
  return;
}

