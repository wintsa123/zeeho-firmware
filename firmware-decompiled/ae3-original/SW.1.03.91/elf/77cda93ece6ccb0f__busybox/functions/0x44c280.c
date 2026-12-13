// 功能：功能未能确认；函数体调用了 FUN_0044c280。
// rea decompile_all
// name: FUN_0044c280
// address: 0x44c280
// body: available
// range: 0x44c280-0x44c303 inclusive
// range: 0x44c308-0x44c37b inclusive
// range: 0x44c380-0x44c4bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044c280(long param_1,uint param_2,ulong param_3,int param_4,int param_5)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  
  plVar11 = *(long **)(param_1 + 0x70);
  uVar5 = (uint)param_3;
  lVar2 = plVar11[6] + (long)param_4 * 0x10;
  iVar6 = *(int *)(lVar2 + 4);
  if (0 < iVar6) {
    uVar7 = 1L << (param_3 & 0x3f);
    lVar13 = 0;
    do {
      while( true ) {
        lVar8 = *plVar11;
        uVar3 = *(uint *)(*(long *)(lVar2 + 8) + lVar13 * 4);
        uVar10 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
        cVar4 = *(char *)(lVar8 + uVar10 + 8);
        iVar12 = (int)lVar13;
        if (cVar4 != '\b') break;
        if (((param_2 & 1) != 0) && (*(uint *)(lVar8 + uVar10) == uVar5)) {
          return 0xffffffff;
        }
LAB_0044c318:
        lVar13 = lVar13 + 1;
        if (iVar6 <= iVar12 + 1) goto LAB_0044c448;
      }
      if (cVar4 == '\t') {
        if (((param_2 & 2) != 0) && (uVar5 == *(uint *)(lVar8 + uVar10))) {
          return 0;
        }
        goto LAB_0044c318;
      }
      if ((cVar4 != '\x04') || (param_5 == -1)) goto LAB_0044c318;
      puVar9 = (uint *)(*(long *)(param_1 + 0xa0) + (long)param_5 * 0x14);
      do {
        while ((uVar3 != *puVar9 ||
               ((uVar5 < 0x40 && ((*(ushort *)((long)puVar9 + 0x12) & uVar7) == 0))))) {
LAB_0044c398:
          puVar1 = puVar9 + 4;
          puVar9 = puVar9 + 5;
          if ((char)*puVar1 == '\0') goto LAB_0044c434;
        }
        iVar6 = **(int **)(plVar11[5] + uVar10 + 8);
        if (param_4 == iVar6) {
          return -((ulong)param_2 & 1);
        }
        iVar6 = FUN_0044c280(param_1,(ulong)param_2,param_3 & 0xffffffff,iVar6,param_5);
        if (iVar6 == -1) {
          return 0xffffffff;
        }
        if ((iVar6 == 0) && ((param_2 & 2) != 0)) {
          return 0;
        }
        if (0x3f < uVar5) goto LAB_0044c398;
        *(ushort *)((long)puVar9 + 0x12) = ~(ushort)uVar7 & *(ushort *)((long)puVar9 + 0x12);
        puVar1 = puVar9 + 4;
        puVar9 = puVar9 + 5;
      } while ((char)*puVar1 != '\0');
LAB_0044c434:
      iVar6 = *(int *)(lVar2 + 4);
      lVar13 = lVar13 + 1;
    } while (iVar12 + 1 < iVar6);
  }
LAB_0044c448:
  return (ulong)(param_2 >> 1) & 1;
}

