// 功能：功能未能确认；函数体调用了 FUN_001a5418。
// rea decompile_all
// name: FUN_001a5418
// address: 0x1a5418
// body: available
// range: 0x1a5418-0x1a5663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a5418(long param_1,ulong param_2,ulong param_3,int param_4,int param_5)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  long *plVar13;
  
  plVar13 = *(long **)(param_1 + 0x70);
  lVar2 = plVar13[6] + (long)param_4 * 0x10;
  iVar5 = *(int *)(lVar2 + 4);
  if (0 < iVar5) {
    uVar11 = 1L << (param_3 & 0x3f);
    lVar9 = 0;
    do {
      while( true ) {
        lVar6 = *plVar13;
        uVar3 = *(uint *)(*(long *)(lVar2 + 8) + lVar9 * 4);
        uVar10 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
        cVar4 = *(char *)(lVar6 + uVar10 + 8);
        iVar8 = (int)lVar9;
        uVar7 = (uint)param_3;
        if (cVar4 != '\b') break;
        if (((param_2 & 1) != 0) && (*(uint *)(lVar6 + uVar10) == uVar7)) {
          return 0xffffffff;
        }
LAB_001a54a4:
        lVar9 = lVar9 + 1;
        if (iVar5 <= iVar8 + 1) goto LAB_001a55dc;
      }
      if (cVar4 == '\t') {
        if (((param_2 & 2) != 0) && (*(uint *)(lVar6 + uVar10) == uVar7)) {
          return 0;
        }
        goto LAB_001a54a4;
      }
      if ((cVar4 != '\x04') || (param_5 == -1)) goto LAB_001a54a4;
      puVar12 = (uint *)(*(long *)(param_1 + 0xa0) + (long)param_5 * 0x14);
      do {
        if ((*puVar12 == uVar3) &&
           ((0x3f < uVar7 || ((*(ushort *)((long)puVar12 + 0x12) & uVar11) != 0)))) {
          iVar5 = **(int **)(plVar13[5] + uVar10 + 8);
          if (param_4 == iVar5) {
            return -(param_2 & 1);
          }
          iVar5 = FUN_001a5418(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,iVar5,param_5);
          if (iVar5 == -1) {
            return 0xffffffff;
          }
          if ((iVar5 == 0) && ((param_2 & 2) != 0)) {
            return 0;
          }
          if (uVar7 < 0x40) {
            *(ushort *)((long)puVar12 + 0x12) = ~(ushort)uVar11 & *(ushort *)((long)puVar12 + 0x12);
          }
        }
        puVar1 = puVar12 + 4;
        puVar12 = puVar12 + 5;
      } while ((char)*puVar1 != '\0');
      iVar5 = *(int *)(lVar2 + 4);
      lVar9 = lVar9 + 1;
    } while (iVar8 + 1 < iVar5);
  }
LAB_001a55dc:
  return (ulong)(uint)((int)param_2 >> 1);
}

