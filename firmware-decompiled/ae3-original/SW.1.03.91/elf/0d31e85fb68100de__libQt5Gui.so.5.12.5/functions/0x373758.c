// 功能：功能未能确认；可见将 2 写入 lVar4 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_00373758
// address: 0x373758
// body: available
// range: 0x373758-0x37381f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00373758(long *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  
  lVar4 = param_1[4] + (long)param_2 * 0x28;
  bVar5 = *(byte *)(lVar4 + 0x20);
  lVar3 = param_1[4] + (long)*(int *)(lVar4 + 0x14) * 0x28;
  bVar6 = 0;
  if (*(char *)(lVar3 + 0x20) != '\0') {
    bVar6 = bVar5 ^ 1;
    bVar5 = 0;
  }
  lVar2 = *(long *)(*param_1 + 8);
  lVar3 = FUN_0036dca0(lVar2 + (ulong)*(ushort *)(lVar3 + 0x18) * 8,
                       lVar2 + (ulong)*(ushort *)(lVar4 + 0x18) * 8,
                       lVar2 + (ulong)*(ushort *)(lVar4 + 0x1a) * 8);
  *(undefined4 *)(lVar4 + 0x1c) = 2;
  if ((char)param_1[7] == '\0') {
    if (bVar6 == 0) {
      if (bVar5 == 0) {
        return;
      }
      uVar1 = (uint)(lVar3 < 1);
      goto LAB_003737ec;
    }
    uVar1 = (uint)(0 < lVar3);
  }
  else {
    uVar1 = (uint)((ulong)lVar3 >> 0x20);
    if (bVar6 == 0) {
      if (bVar5 == 0) {
        return;
      }
      uVar1 = ~uVar1 >> 0x1f;
      goto LAB_003737ec;
    }
    uVar1 = uVar1 >> 0x1f;
  }
  uVar1 = uVar1 + 3;
LAB_003737ec:
  *(uint *)(lVar4 + 0x1c) = uVar1;
  return;
}

