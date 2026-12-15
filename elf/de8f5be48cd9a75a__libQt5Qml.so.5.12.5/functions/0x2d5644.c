// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_002d5644
// address: 0x2d5644
// body: available
// range: 0x2d5644-0x2d579f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d5644(int *param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulong *puVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_002d55a0();
  lVar16 = *(long *)(param_2 + 0x58);
  iVar2 = *(int *)(lVar16 + 0x44);
  *param_1 = iVar2;
  uVar14 = (ulong)iVar2;
  uVar1 = (long)iVar2 * 0x10 + 8;
  if (0x7ffffffffffffff < uVar14) {
    uVar1 = 0xffffffffffffffff;
  }
  puVar5 = operator_new__(uVar1);
  *puVar5 = uVar14;
  lVar11 = 0;
  puVar8 = puVar5 + 1;
  while (lVar11 = lVar11 + 1, -1 < (long)(uVar14 - lVar11)) {
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8 = puVar8 + 2;
  }
  *(ulong **)(param_1 + 2) = puVar5 + 1;
  for (lVar11 = 0; (int)lVar11 < *param_1; lVar11 = lVar11 + 1) {
    lVar9 = *(long *)(lVar16 + 0x38);
    lVar6 = lVar11 * 0x10;
    lVar12 = *(long *)(param_1 + 2);
    piVar10 = *(int **)(lVar9 + lVar6);
    uVar13 = *(undefined8 *)(lVar9 + lVar6 + 8);
    if (piVar10 != (int *)0x0) {
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = *piVar10 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    local_10 = *(undefined8 *)(lVar12 + lVar6);
    *(int **)(lVar12 + lVar6) = piVar10;
    local_8 = *(undefined8 *)(lVar12 + lVar6 + 8);
    *(undefined8 *)(lVar12 + lVar6 + 8) = uVar13;
    FUN_001c0c3c(&local_10);
  }
  param_1[4] = 1;
  puVar7 = operator_new__(0x20);
  puVar15 = puVar7 + 1;
  *puVar7 = 1;
  puVar7[1] = 0;
  *(undefined8 **)(param_1 + 6) = puVar15;
  lVar16 = *(long *)(param_2 + 0x30);
  puVar7[2] = 0;
  puVar7[3] = 0;
  if (lVar16 != 0) {
    FUN_002d2c20(puVar15);
    lVar11 = *(long *)(lVar16 + 0x90);
    puVar7[1] = lVar16;
    puVar7[2] = lVar11;
    if (lVar11 != 0) {
      *(undefined8 **)(lVar11 + 0x10) = puVar7 + 2;
    }
    puVar7[3] = lVar16 + 0x90;
    *(undefined8 **)(lVar16 + 0x90) = puVar15;
  }
  return;
}

