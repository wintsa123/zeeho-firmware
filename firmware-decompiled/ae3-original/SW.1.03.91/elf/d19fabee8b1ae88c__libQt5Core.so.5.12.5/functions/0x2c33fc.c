// 功能：功能未能确认；可见对 QMutex::lock 的调用。
// rea decompile_all
// name: thunk_FUN_002c4630
// address: 0x2c33fc
// body: available
// range: 0x2c33fc-0x2c33ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * thunk_FUN_002c4630(QString *param_1,undefined8 param_2,undefined4 param_3)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  undefined *puStack_10;
  void *pvStack_8;
  
  puStack_10 = &DAT_005046d8;
  QMutex::lock((QMutex *)&DAT_005046d8);
  puStack_10 = (undefined *)((ulong)puStack_10 | 1);
  plVar2 = (long *)FUN_002c45d4();
  pvStack_8 = (void *)0x0;
  if (plVar2 == (long *)0x0) {
LAB_002c469c:
    pvVar4 = operator_new(0x60);
    FUN_002c2c18(pvVar4,param_1,param_2,param_3);
    pvStack_8 = pvVar4;
    if (plVar2 == (long *)0x0) goto LAB_002c4760;
  }
  else {
    lVar3 = FUN_002c101c(*plVar2,param_1);
    if (lVar3 == 0) {
      pvStack_8 = (void *)0x0;
    }
    else {
      pvStack_8 = *(void **)(lVar3 + 0x20);
      if (pvStack_8 == (void *)0x0) goto LAB_002c469c;
      FUN_002c29a4(pvStack_8,param_3);
    }
    if (pvStack_8 == (void *)0x0) goto LAB_002c469c;
  }
  if (*(int *)(*(long *)param_1 + 4) != 0) {
    FUN_002c1834(plVar2);
    bVar8 = true;
    lVar7 = 0;
    lVar3 = *(long *)(*plVar2 + 0x10);
    lVar6 = *plVar2 + 8;
    while (lVar5 = lVar3, lVar5 != 0) {
      cVar1 = operator<((QString *)(lVar5 + 0x18),param_1);
      if (cVar1 != '\0') {
        lVar3 = *(long *)(lVar5 + 0x10);
      }
      else {
        lVar3 = *(long *)(lVar5 + 8);
        lVar7 = lVar5;
      }
      bVar8 = cVar1 == '\0';
      lVar6 = lVar5;
    }
    if ((lVar7 == 0) || (cVar1 = operator<(param_1,(QString *)(lVar7 + 0x18)), cVar1 != '\0')) {
      FUN_002c11a4(*plVar2,param_1,&pvStack_8,lVar6,bVar8);
    }
    else {
      *(void **)(lVar7 + 0x20) = pvStack_8;
    }
  }
LAB_002c4760:
  FUN_001aa82c((long)pvStack_8 + 0x54);
  pvVar4 = pvStack_8;
  FUN_0019663c(&puStack_10);
  return pvVar4;
}

