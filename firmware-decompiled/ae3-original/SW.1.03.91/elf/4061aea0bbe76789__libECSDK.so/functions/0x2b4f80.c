// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_002b4f80
// address: 0x2b4f80
// body: available
// range: 0x2b4f80-0x2b5093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b4f80(long *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  void *__s;
  ulong uVar5;
  long lVar6;
  uint *puVar7;
  undefined8 *puVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  
  uVar1 = *(uint *)(param_1 + 1);
  pvVar3 = (void *)*param_1;
  puVar9 = (uint *)0x0;
  uVar11 = (ulong)param_2;
  uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
  for (puVar8 = (undefined8 *)((long)pvVar3 + (uVar5 - 8));
      (undefined8 *)((long)pvVar3 + uVar5 + (ulong)uVar1 * -8 + -8) != puVar8; puVar8 = puVar8 + -1)
  {
    puVar7 = (uint *)*puVar8;
    puVar10 = puVar9;
    if ((uint *)*puVar8 != (uint *)0x0) {
      while( true ) {
        puVar9 = puVar7;
        puVar7 = *(uint **)(puVar9 + 8);
        *(uint **)(puVar9 + 8) = puVar10;
        if (puVar7 == (uint *)0x0) break;
        puVar10 = puVar9;
      }
    }
  }
  pvVar3 = realloc(pvVar3,-(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3);
  if (pvVar3 == (void *)0x0) {
    __s = (void *)*param_1;
    if (__s == (void *)0x0) {
      return -1;
    }
    uVar11 = (ulong)*(uint *)(param_1 + 1);
  }
  else {
    *param_1 = (long)pvVar3;
    *(uint *)(param_1 + 1) = param_2;
    __s = pvVar3;
  }
  memset(__s,0,uVar11 << 3);
  if (puVar9 != (uint *)0x0) {
    lVar2 = param_1[1];
    lVar6 = *param_1;
    do {
      puVar7 = *(uint **)(puVar9 + 8);
      lVar4 = (long)(int)((int)lVar2 - 1U & *puVar9);
      *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(lVar6 + lVar4 * 8);
      *(uint **)(lVar6 + lVar4 * 8) = puVar9;
      puVar9 = puVar7;
    } while (puVar7 != (uint *)0x0);
  }
  return -(uint)(pvVar3 == (void *)0x0);
}

