// 功能：功能未能确认；函数体调用了 FUN_00126c00、FUN_0012888c。
// rea decompile_all
// name: FUN_00129760
// address: 0x129760
// body: available
// range: 0x129760-0x12995b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00129760(short *param_1,undefined8 param_2,long param_3,int param_4,uint param_5)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = *(uint *)(param_1 + 0xd012);
  FUN_00126c00(param_2,0,0xc);
  FUN_00126c00(param_2,(uint)(uVar2 != param_5) << 3 | 1,4);
  if (uVar2 != param_5) {
    FUN_00126c00(param_2,param_5,0x20);
  }
  sVar1 = *param_1;
  if (sVar1 == 0x14) {
    for (uVar2 = 0; uVar2 < param_5 * param_4; uVar2 = uVar2 + param_4) {
      FUN_00126c00(param_2,*(int *)(param_3 + (ulong)uVar2 * 4) >> 0xc,0x10);
      FUN_00126c00(param_2,*(int *)(param_3 + (ulong)(uVar2 + 1) * 4) >> 0xc,0x10);
    }
  }
  else if (sVar1 < 0x15) {
    if (sVar1 == 0x10) {
      for (uVar2 = 0; uVar2 < param_5 * param_4; uVar2 = uVar2 + param_4) {
        FUN_00126c00(param_2,*(int *)(param_3 + (ulong)uVar2 * 4) >> 0x10,0x10);
        FUN_00126c00(param_2,*(int *)(param_3 + (ulong)(uVar2 + 1) * 4) >> 0x10,0x10);
      }
    }
  }
  else if (sVar1 == 0x18) {
    FUN_0012888c(param_3,param_4,param_1 + 0xc,param_1 + 0x200c,param_5,0,0,param_1 + 0x800c,0);
    piVar3 = (int *)(param_1 + 0xc);
    while (piVar3 + 1 != (int *)(param_1 + (ulong)param_5 * 2 + 0xe)) {
      FUN_00126c00(param_2,*piVar3 >> 8,0x18);
      FUN_00126c00(param_2,piVar3[0x1000] >> 8,0x18);
      piVar3 = piVar3 + 1;
    }
  }
  else if (sVar1 == 0x20) {
    for (uVar2 = 0; uVar2 < param_5 * param_4; uVar2 = uVar2 + param_4) {
      FUN_00126c00(param_2,*(undefined4 *)(param_3 + (ulong)uVar2 * 4),0x20);
      FUN_00126c00(param_2,*(undefined4 *)(param_3 + (ulong)(uVar2 + 1) * 4),0x20);
    }
  }
  return 0;
}

