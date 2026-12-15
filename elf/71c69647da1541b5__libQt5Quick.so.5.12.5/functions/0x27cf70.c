// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0027cf70
// address: 0x27cf70
// body: available
// range: 0x27cf70-0x27d07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027cf70(long *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  piVar7 = (int *)*param_2;
  if (*piVar7 != 0) {
    if (*piVar7 != -1) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = *piVar7 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    *param_1 = *param_2;
    return;
  }
  if (*(char *)((long)piVar7 + 0xb) < '\0') {
    lVar4 = QArrayData::allocate(0x18,8,piVar7[2] & 0x7fffffff,0);
    *param_1 = lVar4;
    *(byte *)(lVar4 + 0xb) = *(byte *)(lVar4 + 0xb) | 0x80;
  }
  else {
    lVar4 = QArrayData::allocate(0x18,8,(long)piVar7[1],0);
    *param_1 = lVar4;
  }
  lVar4 = *param_1;
  if ((*(uint *)(lVar4 + 8) & 0x7fffffff) != 0) {
    lVar5 = *param_2;
    lVar9 = *(long *)(lVar5 + 0x10);
    iVar1 = *(int *)(lVar5 + 4);
    puVar6 = (undefined8 *)(lVar4 + *(long *)(lVar4 + 0x10));
    puVar8 = (undefined8 *)(lVar5 + lVar9);
    while (puVar8 != (undefined8 *)(lVar5 + lVar9 + (long)iVar1 * 0x18)) {
      if (puVar6 != (undefined8 *)0x0) {
        uVar10 = *puVar8;
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar8 + 1);
        *(undefined8 *)((long)puVar6 + 0xc) = *(undefined8 *)((long)puVar8 + 0xc);
        *puVar6 = uVar10;
        *(undefined2 *)((long)puVar6 + 0x14) = *(undefined2 *)((long)puVar8 + 0x14);
      }
      puVar6 = puVar6 + 3;
      puVar8 = puVar8 + 3;
    }
    *(int *)(lVar4 + 4) = iVar1;
  }
  return;
}

