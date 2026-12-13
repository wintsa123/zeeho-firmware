// 功能：功能未能确认；可见对 QMapNodeBase::nextNode、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_005e0e80
// address: 0x5e0e80
// body: available
// range: 0x5e0e80-0x5e10a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005e0e80(long param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint *puVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  uint *puVar10;
  long *plVar11;
  QArrayData *local_8;
  
  lVar1 = param_1 + 0x20;
  puVar9 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar9) {
    FUN_005e50c8(lVar1);
    puVar9 = *(uint **)(param_1 + 0x20);
  }
  puVar6 = *(uint **)(puVar9 + 4);
  puVar10 = (uint *)0x0;
  if (*(uint **)(puVar9 + 4) != (uint *)0x0) {
    do {
      while (puVar7 = puVar6, *(long *)(puVar7 + 6) < param_2) {
        puVar6 = *(uint **)(puVar7 + 4);
        if (*(uint **)(puVar7 + 4) == (uint *)0x0) goto LAB_005e0ee8;
      }
      puVar6 = *(uint **)(puVar7 + 2);
      puVar10 = puVar7;
    } while (*(uint **)(puVar7 + 2) != (uint *)0x0);
LAB_005e0ee8:
    if ((puVar10 != (uint *)0x0) && (*(long *)(puVar10 + 6) <= param_2)) goto LAB_005e0efc;
  }
  puVar10 = puVar9 + 2;
LAB_005e0efc:
  if (1 < *puVar9) {
    FUN_005e50c8(lVar1);
    puVar9 = *(uint **)(param_1 + 0x20);
  }
  if (puVar10 != puVar9 + 2) {
    if (*(long *)(puVar10 + 0xc) == -1) {
      FUN_005e5170(lVar1,puVar10);
      puVar9 = *(uint **)(param_1 + 0x28);
      uVar3 = *puVar9;
    }
    else {
      uVar8 = FUN_005cd6a8();
      FUN_005c62e0(uVar8,puVar10 + 0xc,0);
      FUN_005e5170(lVar1,puVar10);
      puVar9 = *(uint **)(param_1 + 0x28);
      uVar3 = *puVar9;
    }
    if (1 < uVar3) {
      FUN_005e53f8(param_1 + 0x28);
      puVar9 = *(uint **)(param_1 + 0x28);
    }
    plVar11 = (long *)(param_1 + 0x28);
    puVar10 = puVar9 + 2;
    if (*(long *)(puVar9 + 4) != 0) {
      puVar10 = *(uint **)(puVar9 + 8);
    }
    while( true ) {
      if (1 < *puVar9) {
        FUN_005e53f8(plVar11);
      }
      if (puVar10 == (uint *)(*plVar11 + 8)) break;
      if (*(long *)(puVar10 + 8) == param_2) {
        puVar10 = (uint *)FUN_005e56b8(plVar11,puVar10);
        puVar9 = (uint *)*plVar11;
      }
      else {
        puVar10 = (uint *)QMapNodeBase::nextNode();
        puVar9 = (uint *)*plVar11;
      }
    }
    if (param_3 != 0) {
      FUN_005c21b8(param_3);
    }
    return 1;
  }
  if (param_3 == 0) {
    return 0;
  }
  local_8 = (QArrayData *)&DAT_006d8878;
                    /* try { // try from 005e1050 to 005e1053 has its CatchHandler @ 005e10a8 */
  FUN_005c2210(param_3,10,&local_8);
  if (*(int *)local_8 != 0) {
    if (*(int *)local_8 == -1) {
      return 0;
    }
    do {
      iVar2 = *(int *)local_8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar5) {
        *(int *)local_8 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 != 0) {
      return 0;
    }
  }
  QArrayData::deallocate(local_8,2,8);
  return 0;
}

