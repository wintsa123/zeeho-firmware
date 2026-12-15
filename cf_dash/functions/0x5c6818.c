// 功能：功能未能确认；可见对 QMapDataBase::createNode 的调用。
// rea decompile_all
// name: FUN_005c6818
// address: 0x5c6818
// body: available
// range: 0x5c6818-0x5c6b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005c6818(long param_1,undefined8 param_2)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  byte bVar7;
  bool bVar8;
  int *piVar9;
  long lVar10;
  char cVar11;
  long lVar12;
  long *plVar13;
  uint *puVar14;
  long lVar15;
  undefined8 local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  code *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined1 auStack_30 [16];
  code *local_20;
  int *local_10;
  undefined8 uStack_8;
  
  puVar14 = *(uint **)(param_1 + 0x20);
  if (*(long *)(puVar14 + 4) == 0) {
    return;
  }
  iVar1 = (int)param_2;
  lVar12 = 0;
  lVar15 = *(long *)(puVar14 + 4);
  do {
    while (*(int *)(lVar15 + 0x18) < iVar1) {
      lVar15 = *(long *)(lVar15 + 0x10);
      if (lVar15 == 0) goto LAB_005c6868;
    }
    plVar13 = (long *)(lVar15 + 8);
    lVar12 = lVar15;
    lVar15 = *plVar13;
  } while (*plVar13 != 0);
LAB_005c6868:
  lVar15 = 0;
  if (lVar12 == 0) {
    return;
  }
  if (iVar1 < *(int *)(lVar12 + 0x18)) {
    return;
  }
  local_68[0] = param_2;
  if (1 < *puVar14) {
    FUN_005ca920(param_1 + 0x20);
    puVar14 = *(uint **)(param_1 + 0x20);
  }
  lVar12 = *(long *)(puVar14 + 4);
  if (*(long *)(puVar14 + 4) != 0) {
    do {
      if (*(int *)(lVar12 + 0x18) < iVar1) {
        lVar10 = *(long *)(lVar12 + 0x10);
      }
      else {
        lVar10 = *(long *)(lVar12 + 8);
        lVar15 = lVar12;
      }
      lVar12 = lVar10;
    } while (lVar10 != 0);
    if ((lVar15 != 0) && (*(int *)(lVar15 + 0x18) <= iVar1)) {
      plVar13 = (long *)(lVar15 + 0x20);
      goto LAB_005c68f4;
    }
  }
  local_20 = (code *)0x0;
  local_10 = (int *)0x0;
  uStack_8 = 0;
  if (1 < *puVar14) {
                    /* try { // try from 005c6990 to 005c69ff has its CatchHandler @ 005c6b54 */
    FUN_005ca920(param_1 + 0x20);
    puVar14 = *(uint **)(param_1 + 0x20);
  }
  lVar12 = *(long *)(puVar14 + 4);
  if (lVar12 == 0) {
    cVar11 = (char)puVar14 + '\b';
LAB_005c69ec:
    lVar15 = QMapDataBase::createNode((int)puVar14,0x58,(QMapNodeBase *)0x8,(bool)cVar11);
    *(int *)(lVar15 + 0x18) = iVar1;
    *(undefined8 *)(lVar15 + 0x20) = local_38;
                    /* try { // try from 005c6a1c to 005c6a1f has its CatchHandler @ 005c6b68 */
    FUN_005c7cd8(lVar15 + 0x28,auStack_30);
    *(int **)(lVar15 + 0x48) = local_10;
    *(undefined8 *)(lVar15 + 0x50) = uStack_8;
    plVar13 = (long *)(lVar15 + 0x20);
    if (local_10 != (int *)0x0) {
      do {
        cVar11 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar8) {
          *local_10 = *local_10 + 1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      goto LAB_005c6a40;
    }
  }
  else {
    iVar6 = *(int *)(lVar12 + 0x18);
    lVar15 = 0;
    while( true ) {
      if (iVar6 < iVar1) {
        lVar10 = *(long *)(lVar12 + 0x10);
      }
      else {
        lVar10 = *(long *)(lVar12 + 8);
        lVar15 = lVar12;
      }
      if (lVar10 == 0) break;
      iVar6 = *(int *)(lVar10 + 0x18);
      lVar12 = lVar10;
    }
    cVar11 = (char)lVar12;
    if ((lVar15 == 0) || (iVar1 < *(int *)(lVar15 + 0x18))) goto LAB_005c69ec;
    *(undefined8 *)(lVar15 + 0x20) = local_38;
                    /* try { // try from 005c6ac8 to 005c6acb has its CatchHandler @ 005c6b54 */
    FUN_005c7cd8(&local_58,auStack_30);
    pcVar2 = *(code **)(lVar15 + 0x38);
    uVar4 = *(undefined8 *)(lVar15 + 0x40);
    uVar3 = *(undefined8 *)(lVar15 + 0x28);
    uVar5 = *(undefined8 *)(lVar15 + 0x30);
    *(undefined8 *)(lVar15 + 0x28) = local_58;
    *(undefined8 *)(lVar15 + 0x30) = uStack_50;
    *(code **)(lVar15 + 0x38) = local_48;
    *(undefined8 *)(lVar15 + 0x40) = uStack_40;
    local_58 = uVar3;
    uStack_50 = uVar5;
    local_48 = pcVar2;
    uStack_40 = uVar4;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(&local_58,&local_58,3);
    }
    if (local_10 != (int *)0x0) {
      do {
        cVar11 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar8) {
          *local_10 = *local_10 + 1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
    }
    piVar9 = *(int **)(lVar15 + 0x48);
    *(int **)(lVar15 + 0x48) = local_10;
    *(undefined8 *)(lVar15 + 0x50) = uStack_8;
    if (piVar9 != (int *)0x0) {
      do {
        iVar1 = *piVar9;
        cVar11 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar8) {
          *piVar9 = iVar1 + -1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      if (iVar1 + -1 == 0) {
        operator_delete(piVar9);
      }
    }
LAB_005c6a40:
    plVar13 = (long *)(lVar15 + 0x20);
    if (local_10 != (int *)0x0) {
      do {
        iVar1 = *local_10;
        cVar11 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar8) {
          *local_10 = iVar1 + -1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      if ((iVar1 + -1 == 0) && (local_10 != (int *)0x0)) {
        operator_delete(local_10);
      }
    }
  }
  if (local_20 != (code *)0x0) {
    (*local_20)(auStack_30,auStack_30,3);
  }
LAB_005c68f4:
  if ((((plVar13[5] != 0) && (*(int *)(plVar13[5] + 4) != 0)) && (plVar13[6] != 0)) &&
     (*plVar13 != 0)) {
    bVar7 = *(byte *)(*plVar13 + 0x1c);
    if (plVar13[3] != 0) {
      local_38 = local_68[0];
      (*(code *)plVar13[4])(plVar13 + 1);
    }
    if ((bVar7 & 1) != 0) {
      FUN_005c62e0(param_1,local_68,0);
      return;
    }
  }
  return;
}

