// 功能：功能未能确认；可见对 QQuickHandlerPoint::QQuickHandlerPoint、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_003ab46c
// address: 0x3ab46c
// body: available
// range: 0x3ab46c-0x3ab6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ab46c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  long lVar12;
  ulong uVar13;
  QQuickHandlerPoint *pQVar14;
  undefined8 *puVar15;
  
  puVar15 = (undefined8 *)*param_1;
  cVar6 = FUN_00229bf8(puVar15);
  if (param_3 == 0) {
    puVar15 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar6 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar7 = puVar15[2];
      for (pQVar14 = (QQuickHandlerPoint *)
                     ((long)puVar15 + lVar7 + (long)*(int *)((long)puVar15 + 4) * 0x90);
          (QQuickHandlerPoint *)((long)puVar15 + lVar7 + (long)param_2 * 0x90) != pQVar14;
          pQVar14 = pQVar14 + 0x90) {
        if (pQVar14 != (QQuickHandlerPoint *)0x0) {
          QQuickHandlerPoint::QQuickHandlerPoint(pQVar14);
        }
      }
    }
    *(int *)((long)puVar15 + 4) = param_2;
  }
  else {
    puVar15 = (undefined8 *)QArrayData::allocate(0x90,8,(long)(int)param_3,param_4);
    lVar7 = *param_1;
    lVar12 = *(long *)(lVar7 + 0x10);
    *(int *)((long)puVar15 + 4) = param_2;
    pvVar1 = (void *)((long)puVar15 + puVar15[2]);
    pvVar2 = (void *)(lVar7 + lVar12);
    iVar4 = *(int *)(lVar7 + 4);
    iVar5 = param_2;
    if (iVar4 < param_2) {
      iVar5 = iVar4;
    }
    pvVar3 = (void *)(lVar7 + lVar12 + (long)iVar5 * 0x90);
    if (cVar6 == '\0') {
      pvVar10 = pvVar1;
      for (pvVar11 = pvVar2; pvVar3 != pvVar11; pvVar11 = (void *)((long)pvVar11 + 0x90)) {
        pvVar9 = (void *)0x0;
        if (pvVar10 != (void *)0x0) {
          pvVar9 = memcpy(pvVar10,pvVar11,0x90);
        }
        pvVar10 = (void *)((long)pvVar9 + 0x90);
      }
      uVar13 = 0x90;
      uVar8 = ((ulong)((long)pvVar3 - (long)pvVar2) >> 4) * 0xe38e38e38e38e39 & 0xfffffffffffffff;
    }
    else {
      pvVar11 = pvVar1;
      for (pvVar10 = pvVar2; pvVar3 != pvVar10; pvVar10 = (void *)((long)pvVar10 + 0x90)) {
        pvVar9 = (void *)0x0;
        if (pvVar11 != (void *)0x0) {
          pvVar9 = memcpy(pvVar11,pvVar10,0x90);
        }
        pvVar11 = (void *)((long)pvVar9 + 0x90);
      }
      uVar8 = 0x90;
      uVar13 = ((ulong)((long)pvVar3 - (long)pvVar2) >> 4) * 0xe38e38e38e38e39 & 0xfffffffffffffff;
    }
    pQVar14 = (QQuickHandlerPoint *)((long)pvVar1 + uVar13 * uVar8);
    if (iVar4 < param_2) {
      for (; pQVar14 !=
             (QQuickHandlerPoint *)
             ((long)puVar15 + puVar15[2] + (long)*(int *)((long)puVar15 + 4) * 0x90);
          pQVar14 = pQVar14 + 0x90) {
        if (pQVar14 != (QQuickHandlerPoint *)0x0) {
          QQuickHandlerPoint::QQuickHandlerPoint(pQVar14);
        }
      }
    }
    *(byte *)((long)puVar15 + 0xb) =
         *(byte *)((long)puVar15 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar15) {
    cVar6 = FUN_00217750();
    if (cVar6 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x90,8);
    }
    *param_1 = (long)puVar15;
  }
  return;
}

