// 功能：功能未能确认；可见对 QV4::ExecutionEngine::callingQmlContext 的调用。
// rea decompile_all
// name: FUN_001cb46c
// address: 0x1cb46c
// body: available
// range: 0x1cb46c-0x1cb717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_001cb46c(undefined8 *param_1,undefined8 param_2,int param_3,long *param_4,undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  uint uVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 *local_10;
  long local_8;
  
  lVar10 = param_4[2];
  uVar6 = QV4::ExecutionEngine::callingQmlContext();
  uVar7 = *(undefined8 *)(lVar10 + 8);
  *param_1 = &QListData::shared_null;
  iVar3 = *(int *)(*param_4 + 0x28);
  for (; param_3 < iVar3; param_3 = param_3 + 1) {
    if (param_3 < (int)*(undefined8 *)(*param_4 + 0x28)) {
      plVar12 = *(long **)(*param_4 + (long)param_3 * 8 + 0x30);
    }
    else {
      plVar12 = (long *)0x0;
    }
    puVar13 = *(undefined8 **)(lVar10 + 8);
    *(undefined8 **)(lVar10 + 8) = puVar13 + 1;
    *puVar13 = plVar12;
    cVar4 = FUN_001c85b0(puVar13);
    if ((cVar4 == '\0') || (*(char *)(*(long *)(*plVar12 + 0x10) + 0x13) != '\x04')) {
      local_10 = &QArrayData::shared_null;
      local_8 = FUN_001cb2c0(param_2,puVar13,uVar6,&local_10);
      if (local_8 == 0) {
        if (*(int *)((long)local_10 + 4) != 0) {
          FUN_001cc010(param_5,&local_10);
        }
      }
      else {
        if (param_3 < iVar3 + -1) {
          iVar1 = param_3 + 1;
          if (iVar1 < (int)*(undefined8 *)(*param_4 + 0x28)) {
            uVar8 = *(undefined8 *)(*param_4 + (long)iVar1 * 8 + 0x30);
          }
          else {
            uVar8 = 0;
          }
          puVar13 = *(undefined8 **)(lVar10 + 8);
          *(undefined8 **)(lVar10 + 8) = puVar13 + 1;
          *puVar13 = uVar8;
          cVar4 = FUN_001cb228(local_8,puVar13,param_4);
          if (cVar4 == '\0') {
            iVar1 = param_3;
          }
          param_3 = iVar1;
        }
        FUN_001cc13c(param_1,&local_8);
      }
      FUN_0018cba8(&local_10);
    }
    else {
      uVar5 = (**(code **)(*(long *)(*plVar12 + 0x10) + 0x88))(puVar13);
      for (uVar11 = 0; uVar11 < uVar5; uVar11 = uVar11 + 1) {
        local_10 = &QArrayData::shared_null;
        uVar8 = FUN_001cbca4(puVar13,uVar11,0,0);
        puVar9 = *(undefined8 **)(lVar10 + 8);
        *(undefined8 **)(lVar10 + 8) = puVar9 + 1;
        *puVar9 = uVar8;
        local_8 = FUN_001cb2c0(param_2,puVar9,uVar6,&local_10);
        if (local_8 == 0) {
          if (*(int *)((long)local_10 + 4) != 0) {
            FUN_001cc010(param_5,&local_10);
          }
        }
        else {
          if (uVar11 < uVar5 - 1) {
            uVar8 = FUN_001cbca4(puVar13,uVar11 + 1,0,0);
            puVar9 = *(undefined8 **)(lVar10 + 8);
            *(undefined8 **)(lVar10 + 8) = puVar9 + 1;
            *puVar9 = uVar8;
            cVar4 = FUN_001cb228(local_8,puVar9,param_4);
            uVar2 = uVar11 + 1;
            if (cVar4 == '\0') {
              uVar2 = uVar11;
            }
            uVar11 = uVar2;
          }
          FUN_001cc13c(param_1,&local_8);
        }
        FUN_0018cba8(&local_10);
      }
    }
  }
  *(undefined8 *)(lVar10 + 8) = uVar7;
  return param_1;
}

