// 功能：功能未能确认；函数体调用了 FUN_00416fcc、FUN_00417c68。
// rea decompile_all
// name: FUN_004183f4
// address: 0x4183f4
// body: available
// range: 0x4183f4-0x418543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004183f4(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  
  lVar5 = *(long *)(param_2 + 0x10);
  iVar4 = *(int *)(param_2 + 8);
  lVar6 = lVar5;
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    if (0x8e5 < iVar4) break;
    iVar7 = iVar4;
LAB_0041847c:
    lVar2 = FUN_00416fcc((long)iVar7 + 3);
    if (lVar2 != 0) {
      FUN_00417c68(lVar2,5);
      FUN_00417c68(lVar2,1);
      FUN_00417c68(lVar2,*(undefined1 *)(param_1 + 0x1001));
      FUN_00417ef0(lVar2,lVar6,(long)iVar7);
      pcVar3 = *(code **)(*(long *)(param_1 + 0x240) + 0x220);
      if ((pcVar3 == (code *)0x0) ||
         (iVar1 = (*pcVar3)(*(undefined8 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x134),0,
                            param_1 + 0x100,param_1 + 0x48,param_1 + 0x100,
                            *(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 8),0), iVar1 != 0)
         ) {
        FUN_004161dc(5,"RRM: Radio measurement report failed: Sending Action frame failed");
      }
      FUN_0041711c(lVar2);
    }
    iVar4 = iVar4 - iVar7;
    lVar6 = lVar5;
    if (iVar4 != 0) {
LAB_004184fc:
      lVar5 = lVar5 + (ulong)*(byte *)(lVar5 + 1) + 2;
    }
  }
  iVar7 = (int)lVar5 - (int)lVar6;
  if (iVar4 == iVar7) goto LAB_0041847c;
  if (0x8e3 < (int)((uint)*(byte *)(lVar5 + 1) + iVar7)) goto LAB_0041847c;
  goto LAB_004184fc;
}

