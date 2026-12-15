// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_00253d8c
// address: 0x253d8c
// body: available
// range: 0x253d8c-0x253f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x253f24 to 0x215970 QHashData::hasShrunk (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00253d8c(long param_1,long *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  long *plVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  void *pvVar8;
  QHashData *pQVar9;
  long *local_8;
  
  local_8 = param_2;
  if (param_3 == 2) {
    lVar7 = param_1 + 0x18;
    FUN_002546f4(lVar7);
    pQVar9 = *(QHashData **)(param_1 + 0x18);
    uVar6 = *(uint *)(pQVar9 + 0x24) ^ (uint)param_2 ^ (uint)((ulong)param_2 >> 0x1f);
    plVar4 = (long *)FUN_00254774(lVar7,&local_8,uVar6);
    if ((QHashData *)*plVar4 == pQVar9) {
      cVar3 = QHashData::willGrow((QHashData *)*plVar4);
      if (cVar3 != '\0') {
        plVar4 = (long *)FUN_00254774(lVar7,&local_8,uVar6);
      }
      plVar5 = (long *)QHashData::allocateNode((int)*(undefined8 *)(param_1 + 0x18));
      if (plVar5 != (long *)0x0) {
        *plVar5 = *plVar4;
        *(uint *)(plVar5 + 1) = uVar6;
        plVar5[2] = (long)param_2;
      }
      *plVar4 = (long)plVar5;
      *(int *)(*(long *)(param_1 + 0x18) + 0x14) = *(int *)(*(long *)(param_1 + 0x18) + 0x14) + 1;
    }
  }
  else if (param_4 == 2) {
    puVar1 = (undefined8 *)(param_1 + 0x18);
    (**(code **)(*param_2 + 0x70))(param_2);
    if (*(int *)(*(long *)(param_1 + 0x18) + 0x14) != 0) {
      FUN_002546f4(puVar1);
      lVar7 = *(long *)(param_1 + 0x18);
      if (*(int *)(lVar7 + 0x20) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint *)(lVar7 + 0x24) ^ (uint)param_2 ^ (uint)((ulong)param_2 >> 0x1f);
      }
      plVar4 = (long *)FUN_00254774(puVar1,&local_8,uVar6);
      if (lVar7 != *plVar4) {
        do {
          pvVar8 = *(void **)*plVar4;
          if (pvVar8 == (void *)*puVar1) {
            bVar2 = false;
          }
          else {
            bVar2 = *(long *)((long)pvVar8 + 0x10) == ((undefined8 *)*plVar4)[2];
          }
          QHashData::freeNode((void *)*puVar1);
          *plVar4 = (long)pvVar8;
          pQVar9 = (QHashData *)*puVar1;
          *(int *)(pQVar9 + 0x14) = *(int *)(pQVar9 + 0x14) + -1;
        } while (bVar2);
        QHashData::hasShrunk(pQVar9);
        return;
      }
    }
  }
  return;
}

