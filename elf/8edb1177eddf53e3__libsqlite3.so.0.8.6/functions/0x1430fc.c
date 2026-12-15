// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_001430fc
// address: 0x1430fc
// body: available
// range: 0x1430fc-0x143223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001430fc(long param_1,int param_2,int param_3,int *param_4)

{
  void *__dest;
  long lVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  long lVar6;
  
  if (*param_4 != 0) {
    return;
  }
  __dest = (void *)(*(long *)(param_1 + 0x60) + (long)(param_2 << 1));
  uVar3 = *(ushort *)(*(long *)(param_1 + 0x60) + (long)(param_2 << 1));
  if (*(uint *)(*(long *)(param_1 + 0x48) + 0x34) <
      param_3 + ((uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8)) {
    iVar5 = FUN_00142210(0x10e55);
  }
  else {
    bVar2 = *(byte *)(param_1 + 9);
    lVar6 = *(long *)(param_1 + 0x50);
    iVar5 = FUN_00142e80();
    if (iVar5 == 0) {
      lVar1 = lVar6 + (ulong)bVar2;
      uVar3 = *(short *)(param_1 + 0x16) - 1;
      *(ushort *)(param_1 + 0x16) = uVar3;
      if (uVar3 == 0) {
        *(undefined4 *)(lVar6 + (ulong)bVar2 + 1) = 0;
        *(undefined1 *)(lVar1 + 7) = 0;
        *(char *)(lVar1 + 5) = (char)((uint)*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x34) >> 8);
        *(char *)(lVar1 + 6) = (char)*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x34);
        sVar4 = (((short)*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x34) -
                 (ushort)*(byte *)(param_1 + 9)) - (ushort)*(byte *)(param_1 + 10)) + -8;
      }
      else {
        memmove(__dest,(void *)((long)__dest + 2),(long)(int)(((uint)uVar3 - param_2) * 2));
        *(undefined1 *)(lVar1 + 3) = *(undefined1 *)(param_1 + 0x17);
        *(char *)(lVar1 + 4) = (char)*(undefined2 *)(param_1 + 0x16);
        sVar4 = *(short *)(param_1 + 0x14) + 2;
      }
      *(short *)(param_1 + 0x14) = sVar4;
      return;
    }
  }
  *param_4 = iVar5;
  return;
}

