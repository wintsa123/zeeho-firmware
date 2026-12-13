// 功能：功能未能确认；可见对 QArrayData::deallocate、QMapDataBase::createNode 的调用。
// rea decompile_all
// name: FUN_005e2318
// address: 0x5e2318
// body: available
// range: 0x5e2318-0x5e2633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005e2318(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  long lVar7;
  char cVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  QArrayData *local_8;
  
  if (param_4 == 0 || param_3 == 0) {
    if (param_5 == 0) {
      return -1;
    }
    local_8 = (QArrayData *)&DAT_006d89e0;
                    /* try { // try from 005e2368 to 005e236b has its CatchHandler @ 005e2634 */
    FUN_005c2210(param_5,4,&local_8);
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) {
        return -1;
      }
      do {
        iVar1 = *(int *)local_8;
        cVar8 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar1 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar1 + -1 != 0) {
        return -1;
      }
    }
    QArrayData::deallocate(local_8,2,8);
    return -1;
  }
  puVar5 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar5) {
    FUN_005e50c8(param_1 + 0x20);
    puVar5 = *(uint **)(param_1 + 0x20);
  }
  puVar3 = *(uint **)(puVar5 + 4);
  puVar10 = (uint *)0x0;
  if (*(uint **)(puVar5 + 4) == (uint *)0x0) {
LAB_005e2438:
    puVar10 = puVar5 + 2;
  }
  else {
    do {
      while (puVar4 = puVar3, param_2 <= *(long *)(puVar4 + 6)) {
        puVar3 = *(uint **)(puVar4 + 2);
        puVar10 = puVar4;
        if (*(uint **)(puVar4 + 2) == (uint *)0x0) goto LAB_005e2428;
      }
      puVar3 = *(uint **)(puVar4 + 4);
    } while (*(uint **)(puVar4 + 4) != (uint *)0x0);
LAB_005e2428:
    if ((puVar10 == (uint *)0x0) || (param_2 < *(long *)(puVar10 + 6))) goto LAB_005e2438;
  }
  if (1 < *puVar5) {
    FUN_005e50c8(param_1 + 0x20);
    puVar5 = *(uint **)(param_1 + 0x20);
  }
  if (puVar10 == puVar5 + 2) {
    if (param_5 == 0) {
      return -1;
    }
    local_8 = (QArrayData *)&DAT_006d8a30;
                    /* try { // try from 005e2518 to 005e251b has its CatchHandler @ 005e2654 */
    FUN_005c2210(param_5,10,&local_8);
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) {
        return -1;
      }
      do {
        iVar1 = *(int *)local_8;
        cVar8 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar1 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar1 + -1 != 0) {
        return -1;
      }
    }
    QArrayData::deallocate(local_8,2,8);
    return -1;
  }
  lVar11 = *(long *)(param_1 + 0x18);
  puVar5 = *(uint **)(param_1 + 0x28);
  *(long *)(param_1 + 0x18) = lVar11 + 1;
  if (1 < *puVar5) {
    FUN_005e53f8(param_1 + 0x28);
    puVar5 = *(uint **)(param_1 + 0x28);
  }
  lVar7 = 0;
  lVar9 = *(long *)(puVar5 + 4);
  if (*(long *)(puVar5 + 4) != 0) {
    do {
      if (*(long *)(lVar9 + 0x18) < lVar11) {
        lVar6 = *(long *)(lVar9 + 0x10);
      }
      else {
        lVar6 = *(long *)(lVar9 + 8);
        lVar7 = lVar9;
      }
      lVar9 = lVar6;
    } while (lVar6 != 0);
    if ((lVar7 != 0) && (*(long *)(lVar7 + 0x18) <= lVar11)) goto LAB_005e24c4;
  }
  if (1 < *puVar5) {
    FUN_005e53f8(param_1 + 0x28);
    puVar5 = *(uint **)(param_1 + 0x28);
  }
  lVar9 = *(long *)(puVar5 + 4);
  if (lVar9 != 0) {
    lVar7 = 0;
    if (*(long *)(lVar9 + 0x18) < lVar11) goto LAB_005e25b0;
    do {
      lVar7 = lVar9;
      lVar6 = *(long *)(lVar7 + 8);
      lVar9 = lVar7;
      while( true ) {
        cVar8 = (char)lVar9;
        if (lVar6 == 0) {
          if ((lVar7 == 0) || (lVar11 < *(long *)(lVar7 + 0x18))) goto LAB_005e25cc;
          goto LAB_005e25e0;
        }
        lVar9 = lVar6;
        if (lVar11 <= *(long *)(lVar6 + 0x18)) break;
LAB_005e25b0:
        lVar6 = *(long *)(lVar9 + 0x10);
      }
    } while( true );
  }
  cVar8 = (char)puVar5 + '\b';
LAB_005e25cc:
  lVar7 = QMapDataBase::createNode((int)puVar5,0x38,(QMapNodeBase *)0x8,(bool)cVar8);
  *(long *)(lVar7 + 0x18) = lVar11;
LAB_005e25e0:
  *(undefined8 *)(lVar7 + 0x20) = 0;
  *(undefined8 *)(lVar7 + 0x28) = 0;
  *(undefined8 *)(lVar7 + 0x30) = 0;
LAB_005e24c4:
  *(long *)(lVar7 + 0x20) = param_2;
  *(long *)(lVar7 + 0x28) = param_3;
  *(long *)(lVar7 + 0x30) = param_4;
  if (param_5 == 0) {
    return lVar11;
  }
  FUN_005c21b8(param_5);
  return lVar11;
}

