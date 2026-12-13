// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4d 处的操作。
// rea decompile_all
// name: FUN_001dda34
// address: 0x1dda34
// body: available
// range: 0x1dda34-0x1dde67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dda34(long param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar7 = *(long *)(param_1 + 0x28);
  plVar1 = (long *)(param_1 + 0x28);
  iVar8 = *(int *)(lVar7 + 4);
  local_10 = 0x3ff0000000000000;
  uStack_8 = 0x3ff0000000000000;
  cVar3 = FUN_001dc344(lVar7 + *(long *)(lVar7 + 0x10) + -0x10 + (long)iVar8 * 0x10,&local_10);
  if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 0x4d) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4c) = 1;
    lVar12 = 0;
    iVar9 = 2;
    *(int *)(param_1 + 0x48) = iVar8 / 3;
    lVar7 = param_1 + 0x38;
    for (iVar8 = 0; iVar8 < *(int *)(param_1 + 0x48); iVar8 = iVar8 + 1) {
      puVar4 = (undefined8 *)FUN_001dc818(plVar1,iVar9);
      FUN_001dd6f0((long *)(param_1 + 0x40));
      lVar5 = *(long *)(param_1 + 0x40);
      *(undefined8 *)(lVar5 + lVar12 + *(long *)(lVar5 + 0x10)) = *puVar4;
      if (iVar8 == 0) {
        puVar4 = (undefined8 *)FUN_001dd994(lVar7);
        *puVar4 = 0;
        lVar5 = FUN_001dd994(lVar7);
        lVar10 = *plVar1;
        *(undefined8 *)(lVar5 + 8) = 0;
        lVar13 = *(long *)(lVar10 + 0x10);
        lVar5 = FUN_001dd994(lVar7);
        *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar10 + lVar13);
        lVar5 = *plVar1;
        lVar13 = *(long *)(lVar5 + 0x10);
        lVar10 = FUN_001dd994(lVar7);
        lVar14 = *plVar1;
        lVar11 = *(long *)(lVar14 + 0x10);
        *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(lVar5 + lVar13 + 8);
        lVar5 = FUN_001dd994(lVar7);
        *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar14 + lVar11 + 0x10);
        lVar5 = *plVar1;
        lVar13 = *(long *)(lVar5 + 0x10);
        lVar10 = FUN_001dd994(lVar7);
        lVar14 = *plVar1;
        lVar11 = *(long *)(lVar14 + 0x10);
        *(undefined8 *)(lVar10 + 0x28) = *(undefined8 *)(lVar5 + lVar13 + 0x18);
        lVar5 = FUN_001dd994(lVar7);
        *(undefined8 *)(lVar5 + 0x30) = *(undefined8 *)(lVar14 + lVar11 + 0x20);
        lVar5 = *plVar1 + *(long *)(*plVar1 + 0x10) + 0x20;
        lVar10 = FUN_001dd994(lVar7);
      }
      else {
        if (*(int *)(param_1 + 0x48) + -1 == iVar8) {
          puVar4 = (undefined8 *)FUN_001dc818(plVar1,*(int *)(*plVar1 + 4) + -4);
          puVar6 = (undefined8 *)FUN_001dda0c(lVar7,iVar8);
          *puVar6 = *puVar4;
          lVar5 = FUN_001dc818(plVar1,*(int *)(*plVar1 + 4) + -4);
          lVar10 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(lVar5 + 8);
          puVar4 = (undefined8 *)FUN_001dc818(plVar1,*(int *)(*plVar1 + 4) + -3);
          lVar5 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar5 + 0x10) = *puVar4;
          lVar5 = FUN_001dc818(plVar1,*(int *)(*plVar1 + 4) + -3);
          lVar10 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(lVar5 + 8);
          puVar4 = (undefined8 *)FUN_001dc818(plVar1,*(int *)(*plVar1 + 4) + -2);
          lVar5 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar5 + 0x20) = *puVar4;
          lVar5 = FUN_001dc818(plVar1,*(int *)(*plVar1 + 4) + -2);
          lVar10 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar10 + 0x28) = *(undefined8 *)(lVar5 + 8);
          puVar4 = (undefined8 *)FUN_001dc818(plVar1,*(int *)(*plVar1 + 4) + -1);
          lVar5 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar5 + 0x30) = *puVar4;
          iVar2 = *(int *)(*plVar1 + 4) + -1;
        }
        else {
          puVar4 = (undefined8 *)FUN_001dc818(plVar1,iVar9 + -3);
          puVar6 = (undefined8 *)FUN_001dda0c(lVar7,iVar8);
          *puVar6 = *puVar4;
          lVar5 = FUN_001dc818(plVar1,iVar9 + -3);
          lVar10 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(lVar5 + 8);
          puVar4 = (undefined8 *)FUN_001dc818(plVar1,iVar8 * 3);
          lVar5 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar5 + 0x10) = *puVar4;
          lVar5 = FUN_001dc818(plVar1,iVar8 * 3);
          lVar10 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(lVar5 + 8);
          puVar4 = (undefined8 *)FUN_001dc818(plVar1,iVar9 + -1);
          lVar5 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar5 + 0x20) = *puVar4;
          lVar5 = FUN_001dc818(plVar1,iVar9 + -1);
          lVar10 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar10 + 0x28) = *(undefined8 *)(lVar5 + 8);
          puVar4 = (undefined8 *)FUN_001dc818(plVar1,iVar9);
          lVar5 = FUN_001dda0c(lVar7,iVar8);
          *(undefined8 *)(lVar5 + 0x30) = *puVar4;
          iVar2 = iVar9;
        }
        lVar5 = FUN_001dc818(plVar1,iVar2);
        lVar10 = FUN_001dda0c(lVar7,iVar8);
      }
      iVar9 = iVar9 + 3;
      lVar12 = lVar12 + 8;
      *(undefined8 *)(lVar10 + 0x38) = *(undefined8 *)(lVar5 + 8);
    }
    *(undefined1 *)(param_1 + 0x4d) = 1;
  }
  return;
}

