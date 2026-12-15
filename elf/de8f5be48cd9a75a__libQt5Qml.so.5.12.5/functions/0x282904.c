// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、memmove 的调用。
// rea decompile_all
// name: FUN_00282904
// address: 0x282904
// body: available
// range: 0x282904-0x282b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00282904(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  void *__dest;
  void *__src;
  byte bVar1;
  ExecutionEngine *pEVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  void *pvVar9;
  long lVar10;
  uint uVar11;
  long *plVar12;
  undefined1 auStack_28 [8];
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_20,param_1);
  plVar5 = (long *)FUN_00274724(param_2);
  plVar12 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar12 + 1;
  if (plVar5 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar5;
  }
  *plVar12 = lVar6;
  cVar3 = FUN_001c05cc(plVar12);
  if (cVar3 == '\0') {
LAB_00282978:
    uVar7 = QV4::ExecutionEngine::throwTypeError(local_20);
  }
  else {
    uVar4 = 0;
    if ((param_4 == 0) || (uVar4 = FUN_001ebd34(param_3), pEVar2 = local_20, -1 < (int)uVar4)) {
      bVar1 = *(byte *)(*plVar12 + 0x34);
      if ((bVar1 >> 1 & 1) != 0) goto LAB_00282978;
      if ((bVar1 & 1) != 0) {
        lVar6 = FUN_002427c4(*plVar12 + 0x20);
        if (lVar6 == 0) goto LAB_002829f0;
        FUN_0027957c(plVar12);
      }
      plVar5 = *(long **)(*plVar12 + 0x18);
      uVar11 = *(uint *)(*plVar5 + 4);
      if (uVar4 != uVar11) {
        if (uVar4 < uVar11) {
          FUN_00282688(plVar5);
          lVar6 = *plVar5 + *(long *)(*plVar5 + 0x10) + (ulong)uVar4 * 8;
          lVar8 = FUN_002828e0(*(undefined8 *)(*plVar12 + 0x18));
          if ((lVar8 != lVar6) && (lVar10 = *plVar5, (*(uint *)(lVar10 + 8) & 0x7fffffff) != 0)) {
            lVar10 = lVar6 - (lVar10 + *(long *)(lVar10 + 0x10));
            FUN_00282688(plVar5);
            __dest = (void *)(*plVar5 + lVar10 + *(long *)(*plVar5 + 0x10));
            __src = (void *)((long)__dest + (lVar8 - lVar6));
            for (pvVar9 = __dest; __src != pvVar9; pvVar9 = (void *)((long)pvVar9 + 8)) {
              FUN_001be5ec();
            }
            lVar6 = lVar8 - lVar6 >> 3;
            memmove(__dest,__src,((*(int *)(*plVar5 + 4) - lVar6) - (lVar10 >> 3)) * 8);
            *(int *)(*plVar5 + 4) = *(int *)(*plVar5 + 4) - (int)lVar6;
          }
        }
        else {
          FUN_00282384(plVar5,uVar4);
          for (; uVar4 != uVar11; uVar11 = uVar11 + 1) {
            local_10 = &QArrayData::shared_null;
            FUN_002823fc(*(undefined8 *)(*plVar12 + 0x18),&local_10);
            FUN_001be5ec(&local_10);
          }
        }
        if ((*(byte *)(*plVar12 + 0x34) & 1) != 0) {
          FUN_002798b0(plVar12);
        }
      }
    }
    else {
      FUN_001d5efc(&local_10,"Index out of range during length set");
      FUN_00259bfc(auStack_28,local_10,uStack_8);
      FUN_0026e920(pEVar2,auStack_28);
      FUN_001be5ec(auStack_28);
    }
LAB_002829f0:
    uVar7 = 0;
  }
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar7;
}

