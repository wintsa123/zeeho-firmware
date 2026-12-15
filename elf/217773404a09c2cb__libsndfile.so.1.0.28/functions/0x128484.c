// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: FUN_00128484
// address: 0x128484
// body: available
// range: 0x128484-0x1285b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128484(long param_1,long param_2,int *param_3,ulong param_4,int param_5,uint param_6,
                 int param_7,ushort *param_8,int param_9)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  
  param_4 = param_4 & 0xffffffff;
  uVar3 = param_9 << 3;
  if (param_7 == 0) {
    if (param_9 == 0) {
      for (lVar5 = 0; (int)lVar5 < param_5; lVar5 = lVar5 + 1) {
        *param_3 = *(int *)(param_1 + lVar5 * 4) << 8;
        param_3[1] = *(int *)(param_2 + lVar5 * 4) << 8;
        param_3 = param_3 + param_4;
      }
    }
    else {
      for (lVar5 = 0; (int)lVar5 < param_5; lVar5 = lVar5 + 1) {
        uVar2 = param_8[1];
        iVar1 = *(int *)(param_2 + lVar5 * 4);
        *param_3 = (*(int *)(param_1 + lVar5 * 4) << (ulong)(uVar3 & 0x1f) | (uint)*param_8) << 8;
        param_3[1] = (iVar1 << (ulong)(uVar3 & 0x1f) | (uint)uVar2) << 8;
        param_3 = param_3 + param_4;
        param_8 = param_8 + 2;
      }
    }
  }
  else if (param_9 == 0) {
    for (lVar5 = 0; (int)lVar5 < param_5; lVar5 = lVar5 + 1) {
      iVar1 = *(int *)(param_2 + lVar5 * 4);
      iVar4 = (iVar1 + *(int *)(param_1 + lVar5 * 4)) - (iVar1 * param_7 >> (param_6 & 0x1f));
      *param_3 = iVar4 * 0x100;
      param_3[1] = (iVar4 - iVar1) * 0x100;
      param_3 = param_3 + param_4;
    }
  }
  else {
    for (lVar5 = 0; (int)lVar5 < param_5; lVar5 = lVar5 + 1) {
      iVar1 = *(int *)(param_2 + lVar5 * 4);
      iVar4 = (iVar1 + *(int *)(param_1 + lVar5 * 4)) - (iVar1 * param_7 >> (param_6 & 0x1f));
      uVar2 = param_8[1];
      *param_3 = ((uint)*param_8 | iVar4 << (ulong)(uVar3 & 0x1f)) << 8;
      param_3[1] = (iVar4 - iVar1 << (ulong)(uVar3 & 0x1f) | (uint)uVar2) << 8;
      param_3 = param_3 + param_4;
      param_8 = param_8 + 2;
    }
  }
  return;
}

