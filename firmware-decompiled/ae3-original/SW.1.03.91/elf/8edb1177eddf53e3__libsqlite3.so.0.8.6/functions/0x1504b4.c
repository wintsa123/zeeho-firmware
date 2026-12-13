// 功能：功能未能确认；函数体调用了 FUN_001503f8。
// rea decompile_all
// name: FUN_001504b4
// address: 0x1504b4
// body: available
// range: 0x1504b4-0x1506ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001504b4(long param_1,long param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = (ulong)param_3;
  if ((*(long *)(param_1 + 0x18) + 2 + uVar5 < *(ulong *)(param_1 + 0x10)) ||
     (iVar2 = FUN_001503f8(param_1,param_3 + 2), iVar2 == 0)) {
    lVar3 = *(long *)(param_1 + 0x18);
    *(long *)(param_1 + 0x18) = lVar3 + 1;
    *(undefined1 *)(*(long *)(param_1 + 8) + lVar3) = 0x22;
    for (uVar6 = 0; lVar3 = *(long *)(param_1 + 0x18), uVar5 != uVar6; uVar6 = uVar6 + 1) {
      bVar4 = *(byte *)(param_2 + uVar6);
      bVar1 = bVar4;
      if (bVar4 == 0x22 || bVar4 == 0x5c) {
LAB_0015057c:
        if ((*(ulong *)(param_1 + 0x10) < (uVar5 - uVar6) + lVar3 + 3) &&
           (iVar2 = FUN_001503f8(param_1,(param_3 + 3) - (int)uVar6), iVar2 != 0)) {
          return;
        }
        lVar3 = *(long *)(param_1 + 0x18);
        *(long *)(param_1 + 0x18) = lVar3 + 1;
        *(undefined1 *)(*(long *)(param_1 + 8) + lVar3) = 0x5c;
        bVar4 = bVar1;
      }
      else if (bVar4 < 0x20) {
        bVar1 = (&DAT_001add79)[(int)(uint)bVar4];
        if (bVar1 != 0) goto LAB_0015057c;
        if ((*(ulong *)(param_1 + 0x10) < uVar5 + uVar6 + lVar3 + 7) &&
           (iVar2 = FUN_001503f8(param_1,(param_3 + 7) - (int)uVar6), iVar2 != 0)) {
          return;
        }
        lVar3 = *(long *)(param_1 + 0x18);
        *(long *)(param_1 + 0x18) = lVar3 + 1;
        *(undefined1 *)(*(long *)(param_1 + 8) + lVar3) = 0x5c;
        lVar3 = *(long *)(param_1 + 0x18);
        *(long *)(param_1 + 0x18) = lVar3 + 1;
        *(undefined1 *)(*(long *)(param_1 + 8) + lVar3) = 0x75;
        lVar3 = *(long *)(param_1 + 0x18);
        *(long *)(param_1 + 0x18) = lVar3 + 1;
        *(undefined1 *)(*(long *)(param_1 + 8) + lVar3) = 0x30;
        lVar3 = *(long *)(param_1 + 0x18);
        *(long *)(param_1 + 0x18) = lVar3 + 1;
        *(undefined1 *)(*(long *)(param_1 + 8) + lVar3) = 0x30;
        lVar3 = *(long *)(param_1 + 0x18);
        *(long *)(param_1 + 0x18) = lVar3 + 1;
        *(byte *)(*(long *)(param_1 + 8) + lVar3) = (bVar4 >> 4) + 0x30;
        bVar4 = "0123456789abcdef"[(ulong)bVar4 & 0xf];
      }
      lVar3 = *(long *)(param_1 + 0x18);
      *(long *)(param_1 + 0x18) = lVar3 + 1;
      *(byte *)(*(long *)(param_1 + 8) + lVar3) = bVar4;
    }
    *(long *)(param_1 + 0x18) = lVar3 + 1;
    *(undefined1 *)(*(long *)(param_1 + 8) + lVar3) = 0x22;
  }
  return;
}

