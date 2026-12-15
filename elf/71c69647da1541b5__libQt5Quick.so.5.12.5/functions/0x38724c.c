// 功能：QQuickStochasticEngine：添加 ToUpdateList。
// rea decompile_all
// name: QQuickStochasticEngine::addToUpdateList
// address: 0x38724c
// body: available
// range: 0x38724c-0x38749f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStochasticEngine::addToUpdateList(unsigned int, int) */

void __thiscall
QQuickStochasticEngine::addToUpdateList(QQuickStochasticEngine *this,uint param_1,int param_2)

{
  void *__src;
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  QQuickStochasticEngine *pQVar9;
  int local_24 [3];
  undefined8 *local_18;
  uint local_10;
  undefined8 *local_8;
  
  pQVar9 = this + 0x38;
  lVar4 = *(long *)pQVar9;
  lVar3 = 0;
  do {
    local_24[0] = param_2;
    local_10 = param_1;
    if (*(int *)(lVar4 + 4) <= (int)lVar3) {
      local_18 = &QArrayData::shared_null;
      FUN_00389064(&local_18,local_24);
      FUN_00388ad8(&local_8,&local_18);
      iVar1 = *(int *)(*(long *)pQVar9 + 4);
      uVar7 = *(uint *)(*(long *)pQVar9 + 8);
      cVar2 = FUN_00229bf8();
      uVar5 = iVar1 + 1;
      uVar7 = uVar7 & 0x7fffffff;
      if (cVar2 == '\0') {
        if (uVar7 < uVar5) {
          lVar3 = 8;
          goto LAB_0038746c;
        }
      }
      else {
        lVar3 = (ulong)(uVar7 < uVar5) << 3;
LAB_0038746c:
        iVar1 = *(int *)(*(long *)(this + 0x38) + 4);
        if (uVar7 < uVar5) {
          uVar5 = iVar1 + 1;
        }
        else {
          uVar5 = *(uint *)(*(long *)(this + 0x38) + 8) & 0x7fffffff;
        }
        FUN_003895f8(pQVar9,iVar1,uVar5,lVar3);
      }
      lVar6 = *(long *)(this + 0x38);
      iVar1 = *(int *)(lVar6 + 4);
      lVar3 = *(long *)(lVar6 + 0x10) + (long)iVar1 * 0x10;
      lVar4 = lVar6 + lVar3;
      if (lVar4 != 0) {
        *(uint *)(lVar6 + lVar3) = local_10;
        *(undefined8 **)(lVar4 + 8) = local_8;
        local_8 = &QArrayData::shared_null;
      }
      *(int *)(lVar6 + 4) = iVar1 + 1;
      FUN_00388898(&local_8);
      goto LAB_003873bc;
    }
    lVar6 = lVar3 * 0x10;
    uVar5 = *(uint *)(lVar4 + lVar6 + *(long *)(lVar4 + 0x10));
    if (uVar5 == param_1) {
      FUN_00389860(pQVar9);
      FUN_00389064(*(long *)pQVar9 + lVar6 + *(long *)(*(long *)pQVar9 + 0x10) + 8,local_24);
      return;
    }
    lVar3 = lVar3 + 1;
  } while (uVar5 <= param_1);
  local_18 = &QArrayData::shared_null;
  FUN_00389064(&local_18,local_24);
  FUN_00388ad8(&local_8,&local_18);
  FUN_00389860(pQVar9);
  cVar2 = FUN_00229bf8(*(undefined8 *)pQVar9);
  if ((cVar2 != '\0') ||
     ((int)(*(uint *)(*(long *)pQVar9 + 8) & 0x7fffffff) <= *(int *)(*(long *)pQVar9 + 4))) {
    FUN_003895f8(pQVar9,*(int *)(*(long *)(this + 0x38) + 4),
                 *(int *)(*(long *)(this + 0x38) + 4) + 1,8);
  }
  lVar8 = *(long *)(this + 0x38);
  lVar3 = lVar6 + *(long *)(lVar8 + 0x10);
  __src = (void *)(lVar8 + lVar3);
  memmove((void *)((long)__src + 0x10),__src,((long)*(int *)(lVar8 + 4) - (lVar6 >> 4)) * 0x10);
  lVar4 = *(long *)(this + 0x38);
  *(uint *)(lVar8 + lVar3) = local_10;
  *(undefined8 **)((long)__src + 8) = local_8;
  local_8 = &QArrayData::shared_null;
  *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  FUN_00388898(&local_8);
LAB_003873bc:
  FUN_00388898(&local_18);
  return;
}

