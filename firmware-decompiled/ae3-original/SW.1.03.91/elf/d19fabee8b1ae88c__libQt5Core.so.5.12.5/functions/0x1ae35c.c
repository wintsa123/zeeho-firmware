// 功能：功能未能确认；可见对 POPCOUNT 的调用。
// rea decompile_all
// name: QBitArray::count
// address: 0x1ae35c
// body: available
// range: 0x1ae35c-0x1ae437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBitArray::count(bool) const */

int __thiscall QBitArray::count(QBitArray *this,bool param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  
  lVar6 = *(long *)this;
  puVar1 = (undefined8 *)(lVar6 + (long)*(int *)(lVar6 + 4) + *(long *)(lVar6 + 0x10));
  iVar8 = 0;
  for (puVar5 = (undefined8 *)(lVar6 + *(long *)(lVar6 + 0x10) + 1);
      (undefined8 *)((long)puVar5 + 7U) <= puVar1; puVar5 = puVar5 + 1) {
    uVar7 = *puVar5;
    iVar8 = iVar8 + (uint)(byte)(POPCOUNT((char)uVar7) + POPCOUNT((char)((ulong)uVar7 >> 8)) +
                                 POPCOUNT((char)((ulong)uVar7 >> 0x10)) +
                                 POPCOUNT((char)((ulong)uVar7 >> 0x18)) +
                                 POPCOUNT((char)((ulong)uVar7 >> 0x20)) +
                                 POPCOUNT((char)((ulong)uVar7 >> 0x28)) +
                                 POPCOUNT((char)((ulong)uVar7 >> 0x30)) +
                                POPCOUNT((char)((ulong)uVar7 >> 0x38)));
  }
  puVar4 = puVar5;
  if ((undefined8 *)((long)puVar5 + 3U) <= puVar1) {
    puVar4 = (undefined8 *)((long)puVar5 + 4);
    uVar2 = *(undefined4 *)puVar5;
    iVar8 = iVar8 + (uint)(byte)(POPCOUNT((char)uVar2) + POPCOUNT((char)((uint)uVar2 >> 8)) +
                                 POPCOUNT((char)((uint)uVar2 >> 0x10)) +
                                POPCOUNT((char)((uint)uVar2 >> 0x18)));
  }
  puVar5 = puVar4;
  if ((undefined8 *)((long)puVar4 + 1U) < puVar1) {
    puVar5 = (undefined8 *)((long)puVar4 + 2);
    iVar8 = iVar8 + (uint)(byte)(POPCOUNT((char)*(undefined2 *)puVar4) +
                                POPCOUNT((char)((ushort)*(undefined2 *)puVar4 >> 8)));
  }
  if (puVar5 < puVar1) {
    iVar8 = iVar8 + (uint)(byte)POPCOUNT(*(undefined1 *)puVar5);
  }
  if (!param_1) {
    iVar3 = FUN_001aede4();
    iVar8 = iVar3 - iVar8;
  }
  return iVar8;
}

