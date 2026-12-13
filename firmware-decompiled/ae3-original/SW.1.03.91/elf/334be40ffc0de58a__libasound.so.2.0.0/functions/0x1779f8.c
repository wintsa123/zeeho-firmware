// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001779f8
// address: 0x1779f8
// body: available
// range: 0x1779f8-0x177b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001779f8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  uVar3 = *(uint *)(param_1 + 0x40);
  lVar11 = *(long *)(param_1 + 0x1b0);
  pvVar5 = calloc((ulong)uVar3,0x70);
  *(void **)(param_1 + 0x178) = pvVar5;
  pvVar6 = calloc((ulong)uVar3,0x10);
  *(void **)(param_1 + 0x180) = pvVar6;
  if ((pvVar5 == (void *)0x0) || (lVar9 = 0, pvVar6 == (void *)0x0)) {
    FUN_001779c4(param_1);
    uVar7 = 0xfffffff4;
  }
  else {
    for (; (uint)lVar9 < uVar3; lVar9 = lVar9 + 1) {
      lVar8 = *(long *)(lVar11 + 0x18);
      iVar4 = *(int *)(lVar8 + lVar9 * 8);
      if (iVar4 < 0) {
        FUN_001779c4(param_1);
        return 0xfffffffa;
      }
      uVar10 = (ulong)*(uint *)(lVar8 + lVar9 * 8 + 4);
      lVar8 = *(long *)(*(long *)(lVar11 + 8) + (long)iVar4 * 0x18);
      memcpy((void *)((long)pvVar5 + lVar9 * 0x70),
             (void *)(*(long *)(lVar8 + 0x178) + uVar10 * 0x70),0x70);
      *(uint *)((long)pvVar5 + lVar9 * 0x70) = (uint)lVar9;
      puVar1 = (undefined8 *)((long)pvVar6 + lVar9 * 0x10);
      puVar2 = (undefined8 *)(*(long *)(lVar8 + 0x180) + uVar10 * 0x10);
      uVar7 = puVar2[1];
      *puVar1 = *puVar2;
      puVar1[1] = uVar7;
    }
    uVar7 = 0;
  }
  return uVar7;
}

