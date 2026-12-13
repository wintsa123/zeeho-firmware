// 功能：功能未能确认；可见对 QHashData::freeNode、QHashData::hasShrunk 的调用。
// rea decompile_all
// name: FUN_0023e230
// address: 0x23e230
// body: available
// range: 0x23e230-0x23e407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023e230(long param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  char cVar4;
  long *plVar5;
  QHashData *this;
  long *plVar6;
  uint uVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  long *local_28 [2];
  long local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_28[0] = param_2;
  if (*(int *)(*(long *)(param_1 + 0x48) + 0x14) != 0) {
    FUN_00241d84(param_1 + 0x48);
    pvVar8 = *(void **)(param_1 + 0x48);
    if (*(int *)((long)pvVar8 + 0x20) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (uint)((ulong)param_2 >> 0x1f) ^ (uint)param_2 ^ *(uint *)((long)pvVar8 + 0x24);
    }
    plVar5 = (long *)FUN_00241e08(param_1 + 0x48,local_28,uVar7);
    plVar6 = (long *)*plVar5;
    if (plVar6 != pvVar8) {
      lVar10 = *plVar6;
      lVar9 = plVar6[3];
      QHashData::freeNode(pvVar8);
      *plVar5 = lVar10;
      this = *(QHashData **)(param_1 + 0x48);
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
      QHashData::hasShrunk(this);
      local_18 = lVar9;
      if (lVar9 != 0) {
        local_10 = &QArrayData::shared_null;
        (**(code **)(*param_2 + 0x68))(&local_8,param_2);
        iVar2 = *(int *)((long)local_8 + 4);
        FUN_0021a56c(&local_8);
        bVar1 = iVar2 == 0;
        if (bVar1) {
          plVar5 = (long *)(**(code **)(*param_2 + 0x60))(param_2);
        }
        else {
          plVar5 = (long *)0x0;
          (**(code **)(*param_2 + 0x68))(&local_8,param_2);
          puVar3 = local_10;
          local_10 = local_8;
          local_8 = puVar3;
          FUN_0021a56c(&local_8);
        }
        QMutex::lock();
        cVar4 = FUN_0023d484(param_1 + 0x18,&local_18);
        lVar9 = local_18;
        if (cVar4 == '\0') {
          if (plVar5 == (long *)0x0) {
            local_8 = (undefined8 *)0xffffffffffffffff;
          }
          else {
            local_8 = (undefined8 *)(**(code **)(*plVar5 + 0x68))(plVar5);
          }
          FUN_0023dd08(lVar9,!bVar1,&local_10,&local_8,plVar5);
        }
        else if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x20))(plVar5);
        }
        QMutex::unlock();
        FUN_0021a56c(&local_10);
      }
    }
  }
  QObject::deleteLater();
  FUN_0023d68c(*(undefined8 *)(param_1 + 0x38));
  return;
}

