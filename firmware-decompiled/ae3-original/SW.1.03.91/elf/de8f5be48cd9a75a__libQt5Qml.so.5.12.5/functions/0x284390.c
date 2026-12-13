// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、memmove 的调用。
// rea decompile_all
// name: FUN_00284390
// address: 0x284390
// body: available
// range: 0x284390-0x2845b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00284390(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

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
  uint uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined1 auStack_30 [8];
  ExecutionEngine *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_001c0778(&local_28,param_1);
  plVar5 = (long *)FUN_00274ab4(param_2);
  plVar12 = *(long **)(local_28 + 8);
  *(long **)(local_28 + 8) = plVar12 + 1;
  if (plVar5 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar5;
  }
  *plVar12 = lVar6;
  cVar3 = FUN_001c05cc(plVar12);
  if (cVar3 == '\0') {
LAB_00284404:
    uVar7 = QV4::ExecutionEngine::throwTypeError(local_28);
  }
  else {
    if (param_4 == 0) {
      uVar4 = 0;
LAB_002843f8:
      bVar1 = *(byte *)(*plVar12 + 0x34);
      if ((bVar1 >> 1 & 1) != 0) goto LAB_00284404;
      if ((bVar1 & 1) != 0) {
        lVar6 = FUN_002427c4(*plVar12 + 0x20);
        if (lVar6 == 0) goto LAB_00284478;
        FUN_0027ad08(plVar12);
      }
      plVar5 = *(long **)(*plVar12 + 0x18);
      uVar10 = *(uint *)(*plVar5 + 4);
      if (uVar4 != uVar10) {
        if (uVar4 < uVar10) {
          FUN_0028410c(plVar5);
          lVar6 = *plVar5 + *(long *)(*plVar5 + 0x10) + (ulong)uVar4 * 0x18;
          lVar8 = FUN_0028436c(*(undefined8 *)(*plVar12 + 0x18));
          if ((lVar8 != lVar6) && (lVar9 = *plVar5, (*(uint *)(lVar9 + 8) & 0x7fffffff) != 0)) {
            lVar13 = lVar8 - lVar6 >> 3;
            lVar11 = lVar6 - (lVar9 + *(long *)(lVar9 + 0x10));
            FUN_0028410c(plVar5);
            lVar9 = *plVar5;
            __dest = (void *)(lVar9 + lVar11 + *(long *)(lVar9 + 0x10));
            memmove(__dest,(void *)((long)__dest + (lVar8 - lVar6)),
                    ((long)*(int *)(lVar9 + 4) + lVar13 * 0x5555555555555555 +
                    (lVar11 >> 3) * 0x5555555555555555) * 0x18);
            *(int *)(*plVar5 + 4) = *(int *)(*plVar5 + 4) + (int)lVar13 * 0x55555555;
          }
        }
        else {
          FUN_00283e20(plVar5,uVar4);
          for (; uVar4 != uVar10; uVar10 = uVar10 + 1) {
            local_18 = 0xffffffffffffffff;
            uStack_10 = 0;
            local_8 = 0;
            FUN_00283e98(*(undefined8 *)(*plVar12 + 0x18),&local_18);
          }
        }
        if ((*(byte *)(*plVar12 + 0x34) & 1) != 0) {
          FUN_0027b044(plVar12);
        }
      }
    }
    else {
      uVar4 = FUN_001ebd34(param_3);
      pEVar2 = local_28;
      if (-1 < (int)uVar4) goto LAB_002843f8;
      FUN_001d5efc(&local_18,"Index out of range during length set");
      FUN_00259bfc(auStack_30,local_18,uStack_10);
      FUN_0026e920(pEVar2,auStack_30);
      FUN_001be5ec(auStack_30);
    }
LAB_00284478:
    uVar7 = 0;
  }
  *(undefined8 *)(local_28 + 8) = uStack_20;
  return uVar7;
}

