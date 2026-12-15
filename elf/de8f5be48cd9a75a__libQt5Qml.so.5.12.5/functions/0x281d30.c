// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、memmove 的调用。
// rea decompile_all
// name: FUN_00281d30
// address: 0x281d30
// body: available
// range: 0x281d30-0x281f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00281d30(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  void *__dest;
  byte bVar1;
  ExecutionEngine *pEVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  undefined1 auStack_28 [8];
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined1 local_10;
  undefined7 uStack_f;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_20,param_1);
  plVar5 = (long *)FUN_002741cc(param_2);
  plVar10 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar10 + 1;
  if (plVar5 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar5;
  }
  *plVar10 = lVar6;
  cVar3 = FUN_001c05cc(plVar10);
  if (cVar3 == '\0') {
LAB_00281da0:
    uVar7 = QV4::ExecutionEngine::throwTypeError(local_20);
  }
  else {
    if (param_4 == 0) {
      uVar4 = 0;
LAB_00281d94:
      bVar1 = *(byte *)(*plVar10 + 0x34);
      if ((bVar1 >> 1 & 1) != 0) goto LAB_00281da0;
      if ((bVar1 & 1) != 0) {
        lVar6 = FUN_002427c4(*plVar10 + 0x20);
        if (lVar6 == 0) goto LAB_00281e10;
        FUN_002773b8(plVar10);
      }
      plVar5 = *(long **)(*plVar10 + 0x18);
      uVar11 = *(uint *)(*plVar5 + 4);
      if (uVar4 != uVar11) {
        if (uVar4 < uVar11) {
          FUN_00281ab8(plVar5);
          lVar6 = *plVar5 + *(long *)(*plVar5 + 0x10) + (ulong)uVar4;
          lVar8 = FUN_00281cfc(*(undefined8 *)(*plVar10 + 0x18));
          lVar8 = lVar8 - lVar6;
          if ((lVar8 != 0) && (lVar9 = *plVar5, (*(uint *)(lVar9 + 8) & 0x7fffffff) != 0)) {
            lVar6 = lVar6 - (lVar9 + *(long *)(lVar9 + 0x10));
            FUN_00281ab8(plVar5);
            lVar9 = *plVar5;
            __dest = (void *)(lVar9 + lVar6 + *(long *)(lVar9 + 0x10));
            memmove(__dest,(void *)((long)__dest + lVar8),(*(int *)(lVar9 + 4) - lVar8) - lVar6);
            *(int *)(*plVar5 + 4) = *(int *)(*plVar5 + 4) - (int)lVar8;
          }
        }
        else {
          FUN_00281800(plVar5,uVar4);
          for (; uVar4 != uVar11; uVar11 = uVar11 + 1) {
            local_10 = 0;
            FUN_00281878(*(undefined8 *)(*plVar10 + 0x18),&local_10);
          }
        }
        if ((*(byte *)(*plVar10 + 0x34) & 1) != 0) {
          FUN_002776a4(plVar10);
        }
      }
    }
    else {
      uVar4 = FUN_001ebd34(param_3);
      pEVar2 = local_20;
      if (-1 < (int)uVar4) goto LAB_00281d94;
      FUN_001d5efc(&local_10,"Index out of range during length set");
      FUN_00259bfc(auStack_28,CONCAT71(uStack_f,local_10),uStack_8);
      FUN_0026e920(pEVar2,auStack_28);
      FUN_001be5ec(auStack_28);
    }
LAB_00281e10:
    uVar7 = 0;
  }
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar7;
}

