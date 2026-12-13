// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_002c67d0
// address: 0x2c67d0
// body: available
// range: 0x2c67d0-0x2c6913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002c67d0(long param_1)

{
  int *piVar1;
  uint *puVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  
  puVar2 = (uint *)(param_1 + 0x30);
  do {
    uVar5 = *puVar2;
    uVar4 = uVar5 & 0xffffff;
    lVar9 = 0;
    uVar14 = uVar4;
    do {
      piVar1 = &DAT_004271c8 + lVar9;
      lVar11 = (long)(int)lVar9;
      if ((int)uVar14 < *piVar1) goto LAB_002c6834;
      lVar9 = lVar9 + 1;
      uVar14 = uVar14 - *piVar1;
    } while (lVar9 != 6);
    lVar11 = -1;
LAB_002c6834:
    plVar3 = (long *)(param_1 + lVar11 * 8);
    puVar10 = (undefined4 *)*plVar3;
    if (puVar10 == (undefined4 *)0x0) {
      iVar13 = (&DAT_004271c8)[lVar11];
      uVar15 = (ulong)iVar13;
      if (uVar15 < 0x1fffffffffffffff) {
        puVar10 = operator_new__(uVar15 << 2);
        puVar12 = puVar10;
        while (uVar15 = uVar15 - 1, uVar15 != 0xffffffffffffffff) {
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        }
      }
      else {
        puVar10 = (undefined4 *)__cxa_throw_bad_array_new_length();
      }
      for (lVar9 = 0; (int)lVar9 < iVar13; lVar9 = lVar9 + 1) {
        puVar10[lVar9] = (uVar4 - uVar14) + 1 + (int)lVar9;
      }
      do {
        lVar9 = *plVar3;
        if (lVar9 != 0) break;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar8) {
          *plVar3 = (long)puVar10;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (lVar9 != 0) {
        operator_delete__(puVar10);
        puVar10 = (undefined4 *)*plVar3;
      }
    }
    uVar14 = puVar10[(int)uVar14];
    do {
      uVar6 = *puVar2;
      if (uVar6 != uVar5) break;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(puVar2,0x10);
      if (bVar8) {
        *puVar2 = uVar5 & 0xff000000 | uVar14;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (uVar6 == uVar5) {
      return uVar4;
    }
  } while( true );
}

