// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x16 处的操作。
// rea decompile_all
// name: FUN_0014230c
// address: 0x14230c
// body: available
// range: 0x14230c-0x1423ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014230c(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  void *__s;
  ulong uVar9;
  
  lVar2 = *(long *)(param_1 + 0x48);
  lVar3 = *(long *)(param_1 + 0x50);
  bVar6 = param_1[9];
  uVar9 = (ulong)bVar6;
  __s = (void *)(lVar3 + uVar9);
  if ((*(ushort *)(lVar2 + 0x26) & 0xc) != 0) {
    __s = memset(__s,0,(ulong)(*(int *)(lVar2 + 0x34) - (uint)bVar6));
  }
  *(char *)(lVar3 + uVar9) = (char)param_2;
  iVar8 = 8;
  if ((param_2 & 8) == 0) {
    iVar8 = 0xc;
  }
  *(undefined4 *)(lVar3 + uVar9 + 1) = 0;
  uVar1 = (uint)bVar6 + iVar8;
  *(undefined1 *)((long)__s + 7) = 0;
  *(char *)((long)__s + 5) = (char)((uint)*(undefined4 *)(lVar2 + 0x34) >> 8);
  *(char *)((long)__s + 6) = (char)*(undefined4 *)(lVar2 + 0x34);
  sVar7 = (short)uVar1;
  *(short *)(param_1 + 0x14) = (short)*(undefined4 *)(lVar2 + 0x34) - sVar7;
  FUN_00142254(param_1,param_2);
  *(short *)(param_1 + 0x12) = sVar7;
  uVar4 = *(uint *)(lVar2 + 0x34);
  param_1[0xc] = 0;
  *(ulong *)(param_1 + 0x58) = lVar3 + (ulong)uVar4;
  *(ulong *)(param_1 + 0x60) = lVar3 + (ulong)uVar1;
  uVar5 = *(undefined4 *)(lVar2 + 0x30);
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(short *)(param_1 + 0x18) = (short)uVar5 + -1;
  *(ulong *)(param_1 + 0x68) = lVar3 + (ulong)(byte)param_1[10];
  *param_1 = 1;
  return;
}

