// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_001a646c
// address: 0x1a646c
// body: available
// range: 0x1a646c-0x1a65b3 inclusive
// range: 0x1a65f4-0x1a667f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a646c(void)

{
  uint *puVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong *puVar17;
  uint local_4;
  
  lVar11 = FUN_001a5f8c();
  puVar1 = (uint *)(lVar11 + 0x20);
  do {
    uVar4 = *puVar1;
    uVar3 = uVar4 & 0xffffff;
    local_4 = uVar3;
    iVar9 = FUN_001a5f4c(&local_4);
    plVar2 = (long *)(lVar11 + (long)iVar9 * 8);
    puVar15 = (ulong *)*plVar2;
    if (puVar15 == (ulong *)0x0) {
      iVar8 = uVar3 - local_4;
      iVar9 = (&DAT_0035f2a4)[iVar9];
      uVar16 = (ulong)iVar9;
      uVar12 = (long)iVar9 * 0x48 + 8;
      if (0x1c71c71c71c71c7 < uVar16) {
        uVar12 = 0xffffffffffffffff;
      }
      puVar13 = operator_new__(uVar12);
      puVar15 = puVar13 + 1;
      *puVar13 = uVar16;
      puVar17 = puVar15;
      while (uVar16 = uVar16 - 1, -1 < (long)uVar16) {
                    /* try { // try from 001a6560 to 001a6563 has its CatchHandler @ 001a65b4 */
        FUN_001a6d2c(puVar17,0);
        *(int *)(puVar17 + 8) = 0;
        puVar17 = puVar17 + 9;
      }
      puVar17 = puVar13;
      for (iVar10 = 0; puVar17 = puVar17 + 9, iVar10 < iVar9; iVar10 = iVar10 + 1) {
        *(int *)puVar17 = iVar8 + 1 + iVar10;
      }
      do {
        lVar14 = *plVar2;
        if (lVar14 != 0) break;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar7) {
          *plVar2 = (long)puVar15;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (lVar14 != 0) {
        if (puVar15 != (ulong *)0x0) {
          puVar17 = puVar15 + *puVar13 * 9;
          while (puVar17 != puVar15) {
            puVar17 = puVar17 + -9;
            FUN_001a6dac(puVar17);
          }
          operator_delete__(puVar13);
        }
        puVar15 = (ulong *)*plVar2;
      }
    }
    uVar12 = puVar15[(long)(int)local_4 * 9 + 8];
    do {
      uVar5 = *puVar1;
      if (uVar5 != uVar4) break;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar4 & 0xff000000 | (uint)uVar12;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (uVar5 == uVar4) {
      lVar11 = FUN_001a5f8c();
      local_4 = uVar3;
      iVar9 = FUN_001a5f4c(&local_4);
      *(uint *)(*(long *)(lVar11 + (long)iVar9 * 8) + (long)(int)local_4 * 0x48 + 0x2c) = uVar3;
      return;
    }
  } while( true );
}

