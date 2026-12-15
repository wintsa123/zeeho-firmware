// 功能：QCoreApplication：移除 PostedEvents。
// rea decompile_all
// name: QCoreApplication::removePostedEvents
// address: 0x2ca304
// body: available
// range: 0x2ca304-0x2ca643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::removePostedEvents(QObject*, int) */

void QCoreApplication::removePostedEvents(QObject *param_1,int param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  undefined1 auStack_830 [8];
  undefined8 local_828;
  undefined8 uStack_820;
  undefined8 local_818;
  uint local_810;
  uint local_80c;
  long *local_808;
  long alStack_800 [256];
  
  if (param_1 == (QObject *)0x0) {
    lVar13 = FUN_001a4d84(1);
  }
  else {
    lVar13 = *(long *)(*(long *)(param_1 + 8) + 0x38);
  }
  FUN_0019d4a4(auStack_830,lVar13 + 0x30);
  if ((param_1 == (QObject *)0x0) || (*(int *)(*(long *)(param_1 + 8) + 0x24) != 0)) {
                    /* try { // try from 002ca39c to 002ca39f has its CatchHandler @ 002ca66c */
    FUN_002cca8c(&local_810,0);
    lVar16 = 0;
    iVar17 = 0;
    plVar14 = (long *)(lVar13 + 0x18);
    iVar6 = *(int *)(*plVar14 + 4);
    while( true ) {
      plVar4 = local_808;
      uVar8 = local_80c;
      if (iVar6 <= (int)lVar16) break;
      lVar11 = *plVar14;
      lVar10 = lVar16 * 0x18 + *(long *)(lVar11 + 0x10);
      if ((param_1 == (QObject *)0x0) || (*(QObject **)(lVar11 + lVar10) == param_1)) {
        lVar15 = *(long *)(lVar11 + lVar10 + 8);
        if ((lVar15 == 0) || ((param_2 != 0 && ((uint)*(ushort *)(lVar15 + 0x10) != param_2))))
        goto LAB_002ca520;
        lVar12 = *(long *)(*(long *)(lVar11 + lVar10) + 8);
        *(int *)(lVar12 + 0x24) = *(int *)(lVar12 + 0x24) + -1;
        *(byte *)(lVar15 + 0x12) = *(byte *)(lVar15 + 0x12) & 0xfe;
        lVar12 = (long)(int)local_80c;
        uVar1 = local_80c + 1;
        if (local_80c == local_810) {
          uVar7 = local_80c * 2;
          if (local_80c != uVar7) {
            if ((int)uVar7 < 0x101) {
              local_810 = 0x100;
              local_808 = alStack_800;
            }
            else {
              plVar9 = malloc(-(ulong)((local_80c & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                              (ulong)uVar7 << 3);
              if (plVar9 == (long *)0x0) {
                    /* try { // try from 002ca4f4 to 002ca627 has its CatchHandler @ 002ca644 */
                qBadAlloc();
              }
              local_810 = uVar8 << 1;
              local_808 = plVar9;
            }
            local_80c = 0;
            memcpy(local_808,plVar4,(long)(int)uVar8 << 3);
          }
          if ((plVar4 != alStack_800) && (local_808 != plVar4)) {
            local_80c = uVar8;
            free(plVar4);
          }
          local_808[lVar12] = lVar15;
        }
        else {
          local_808[lVar12] = lVar15;
        }
        *(undefined8 *)(lVar11 + lVar10 + 8) = 0;
        local_80c = uVar1;
      }
      else {
LAB_002ca520:
        if (*(int *)(lVar13 + 0x20) == 0) {
          if (iVar17 != (int)lVar16) {
            FUN_002cced0(plVar14);
            puVar2 = (undefined8 *)(*plVar14 + lVar16 * 0x18 + *(long *)(*plVar14 + 0x10));
            FUN_002cced0(plVar14);
            local_828 = *puVar2;
            uStack_820 = puVar2[1];
            puVar3 = (undefined8 *)(*plVar14 + *(long *)(*plVar14 + 0x10) + (long)iVar17 * 0x18);
            local_818 = puVar2[2];
            uVar5 = puVar3[1];
            *puVar2 = *puVar3;
            puVar2[1] = uVar5;
            *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar3 + 2);
            *puVar3 = local_828;
            puVar3[1] = uStack_820;
            *(int *)(puVar3 + 2) = (int)local_818;
          }
          iVar17 = iVar17 + 1;
        }
      }
      lVar16 = lVar16 + 1;
    }
    if (*(int *)(lVar13 + 0x20) == 0) {
      lVar16 = lVar13 + 0x18;
      FUN_002cced0(lVar16);
      lVar11 = *(long *)(lVar13 + 0x18);
      lVar10 = *(long *)(lVar11 + 0x10);
      FUN_002cced0(lVar16);
      lVar13 = *(long *)(lVar13 + 0x18);
      FUN_002cd0e4(lVar16,lVar11 + lVar10 + (long)iVar17 * 0x18,
                   lVar13 + *(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 4) * 0x18);
    }
    FUN_0019663c(auStack_830);
    plVar4 = local_808 + (int)local_80c;
    for (plVar14 = local_808; plVar4 != plVar14; plVar14 = plVar14 + 1) {
      if ((long *)*plVar14 != (long *)0x0) {
        (**(code **)(*(long *)*plVar14 + 8))();
      }
    }
    if (local_808 != alStack_800) {
      free(local_808);
    }
  }
  FUN_0019663c(auStack_830);
  return;
}

