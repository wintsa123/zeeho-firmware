// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_001a06c8
// address: 0x1a06c8
// body: available
// range: 0x1a06c8-0x1a0943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a06c8(long *param_1,uint param_2,long param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  int iVar18;
  undefined8 uVar19;
  ulong uVar20;
  long *plVar21;
  undefined4 local_c;
  undefined8 local_8;
  
  lVar17 = *param_1;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else if ((*(char *)((long)param_1 + 0x4c) == *(char *)(lVar17 + 0x1c7)) &&
          (*(uint *)(param_3 + 0x50) - 1 < 4)) {
    piVar9 = (int *)(param_3 + 0x68);
    piVar13 = piVar9 + (ulong)*(uint *)(param_3 + 0x50) * 10;
    uVar5 = 0;
    do {
      if (piVar13 == piVar9) goto LAB_001a0728;
      lVar14 = *(long *)(piVar9 + 4);
      if (*piVar9 == 0) {
        if (lVar14 == 0) {
          uVar10 = param_2;
        }
        else {
          uVar10 = (uint)(*(int *)(lVar14 + 0x30) != 0);
          uVar5 = param_2;
        }
      }
      else {
        uVar10 = 0;
        uVar1 = param_2;
        if (lVar14 == 0) {
          uVar1 = uVar5;
        }
        uVar5 = uVar1;
      }
      piVar9 = piVar9 + 10;
    } while (uVar10 == 1);
    param_2 = uVar10;
  }
  else {
    uVar5 = 0;
    param_2 = 0;
  }
LAB_001a0728:
  puVar16 = (undefined8 *)(param_3 + 0x58);
  if ((param_2 & uVar5) == 0) {
    for (iVar18 = 0; iVar18 < *(int *)(param_3 + 0x50); iVar18 = iVar18 + 1) {
      if (puVar16[4] != 0) {
        local_c = 0;
        local_8 = 0;
        uVar7 = FUN_001a00b0(lVar17,puVar16,*(undefined4 *)(param_3 + 0x54),&local_c,&local_8);
        if (((int)uVar7 != 0) ||
           (uVar7 = FUN_001315a8(lVar17 + 0x1c7,param_3,iVar18,local_8,local_c), (int)uVar7 != 0))
        goto LAB_001a093c;
      }
      puVar16 = puVar16 + 5;
    }
    uVar7 = 0;
LAB_001a093c:
    *(undefined4 *)(param_3 + 0x38) = 0;
  }
  else {
    iVar3 = *(int *)(param_3 + 0x54);
    iVar18 = 0;
    if (*(int *)(lVar17 + 0x30) <= iVar3) {
      iVar3 = -1;
    }
    for (; iVar18 < *(int *)(param_3 + 0x50); iVar18 = iVar18 + 1) {
      plVar21 = (long *)puVar16[4];
      if (plVar21 != (long *)0x0) {
        lVar14 = plVar21[1];
        uVar4 = *(undefined4 *)(puVar16 + 1);
        uVar19 = *puVar16;
        puVar2 = &LAB_0011fe68;
        if (*(char *)(lVar17 + 0x1c7) != '\0') {
          puVar2 = &LAB_0011feb8;
        }
        uVar7 = FUN_0019cb18(lVar17,plVar21,uVar19,uVar4);
        if ((int)uVar7 != 0) goto LAB_001a08c4;
        lVar15 = *plVar21;
        lVar12 = 0;
        do {
          iVar11 = (int)lVar12;
          if (((int)lVar14 <= iVar11) ||
             (lVar8 = *(long *)(lVar15 + lVar12 * 8), *(long *)(lVar8 + 0x28) == 0)) break;
          iVar6 = FUN_0011b450(lVar8,uVar19,uVar4);
          lVar12 = lVar12 + 1;
        } while (iVar6 == 0);
        uVar20 = 0;
        *(int *)((long)plVar21 + 0xc) = iVar11;
        while ((int)uVar20 < *(int *)((long)plVar21 + 0xc)) {
          lVar14 = uVar20 * 8;
          uVar20 = uVar20 + 1;
          uVar7 = FUN_00166330(*(undefined1 *)(lVar17 + 0x1c7),*(undefined8 *)(*plVar21 + lVar14));
          if ((int)uVar7 != 0) goto LAB_001a08c4;
        }
        FUN_00117660(*plVar21,uVar20 & 0xffffffff,uVar20 & 0xffffffff,puVar2);
        *(int *)((long)plVar21 + 0x24) = iVar3;
      }
      puVar16 = puVar16 + 5;
    }
    uVar7 = 0;
LAB_001a08c4:
    *(undefined4 *)(param_3 + 0x38) = 1;
  }
  return uVar7;
}

