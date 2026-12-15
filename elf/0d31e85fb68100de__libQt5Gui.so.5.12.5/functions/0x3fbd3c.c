// 功能：功能未能确认；可见比较两个字符串、分配清零的内存的操作。
// rea decompile_all
// name: FUN_003fbd3c
// address: 0x3fbd3c
// body: available
// range: 0x3fbd3c-0x3fbfff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_003fbd3c(int *param_1,undefined8 *param_2,int *param_3,uint param_4,undefined8 param_5,
            int param_6,undefined8 *param_7)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  undefined *puVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  long *plVar16;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 *local_30;
  int *local_28;
  uint local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_10 = 0;
  local_50 = *param_2;
  uStack_48 = param_2[1];
  local_40 = param_2[2];
  uStack_38 = param_2[3];
  local_c = 0;
  uStack_8 = 0;
  local_4 = 0;
  local_30 = param_7;
  local_28 = param_3;
  local_20 = param_4;
  if (param_7 != (undefined8 *)0x0) {
    for (puVar15 = param_7; (char *)*puVar15 != (char *)0x0; puVar15 = puVar15 + 1) {
      iVar8 = strcmp((char *)*puVar15,"ot");
      if ((iVar8 == 0) && (cVar7 = FUN_0040e264(param_1), cVar7 != '\0')) {
        uStack_8 = 0x40edec;
        local_4 = 0;
        break;
      }
    }
    if (CONCAT44(local_4,uStack_8) == 0) {
      return &DAT_00466390;
    }
  }
  piVar5 = param_1 + 0x26;
  do {
    plVar16 = *(long **)piVar5;
    if (param_6 == 0) {
      plVar14 = plVar16;
LAB_003fbdc4:
      if (plVar14 != (long *)0x0) {
        lVar13 = *plVar14;
        iVar8 = FUN_003f438c(lVar13 + 0x70,&local_50);
        if ((iVar8 != 0) && (local_20 == *(uint *)(lVar13 + 0xa8))) {
          piVar9 = local_28;
          while (local_28 + (ulong)local_20 * 4 != piVar9) {
            lVar10 = *(long *)(lVar13 + 0xa0) - (long)local_28;
            if ((((*piVar9 != *(int *)((long)piVar9 + (*(long *)(lVar13 + 0xa0) - (long)local_28)))
                 || (piVar9[1] != *(int *)((long)piVar9 + lVar10 + 4))) ||
                (piVar9[2] != *(int *)((long)piVar9 + lVar10 + 8))) ||
               (piVar1 = (int *)((long)piVar9 + lVar10 + 0xc), piVar2 = piVar9 + 3,
               piVar9 = piVar9 + 4, *piVar2 != *piVar1)) goto LAB_003fbe60;
          }
          if (local_10 == *(uint *)(lVar13 + 0xb8)) {
            lVar10 = 0;
            break;
          }
        }
        goto LAB_003fbe60;
      }
    }
    puVar11 = (undefined *)FUN_003fb7f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (*param_1 == -1) {
      return puVar11;
    }
    piVar9 = param_3 + 2;
    while (param_3 + 2 + (ulong)param_4 * 4 != piVar9) {
      if (*piVar9 != 0) {
        return puVar11;
      }
      piVar1 = piVar9 + 1;
      piVar9 = piVar9 + 4;
      if (*piVar1 != -1) {
        return puVar11;
      }
    }
    if (param_6 != 0) {
      return puVar11;
    }
    plVar14 = calloc(1,0x10);
    if (plVar14 == (long *)0x0) {
      return puVar11;
    }
    *plVar14 = (long)puVar11;
    plVar14[1] = (long)plVar16;
    do {
      plVar12 = *(long **)piVar5;
      if (plVar12 != plVar16) break;
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar6) {
        *(long **)piVar5 = plVar14;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (plVar12 == plVar16) {
LAB_003fbf9c:
      puVar11 = (undefined *)FUN_003fb79c(puVar11);
      return puVar11;
    }
    FUN_003fba58(puVar11);
    free(plVar14);
  } while( true );
  while (lVar3 = lVar10 * 4, lVar4 = lVar10 * 4, lVar10 = lVar10 + 1,
        *(int *)(CONCAT44(uStack_14,uStack_18) + lVar3) ==
        *(int *)(*(long *)(lVar13 + 0xb0) + lVar4)) {
    if (local_10 <= (uint)lVar10) {
      if (((*(int *)(lVar13 + 0x60) != 0) && (local_30 == (undefined8 *)0x0)) ||
         (*(long *)(lVar13 + 0x90) == CONCAT44(local_4,uStack_8))) {
        puVar11 = (undefined *)*plVar14;
        goto LAB_003fbf9c;
      }
      break;
    }
  }
LAB_003fbe60:
  plVar14 = (long *)plVar14[1];
  goto LAB_003fbdc4;
}

