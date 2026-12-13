// 功能：功能未能确认；可见对 QMutex::lock 的调用。
// rea decompile_all
// name: FUN_002c4630
// address: 0x2c4630
// body: available
// range: 0x2c4630-0x2c47ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_002c4630(QString *param_1,undefined8 param_2,undefined4 param_3)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  undefined *local_10;
  void *local_8;
  
  local_10 = &DAT_005046d8;
  QMutex::lock((QMutex *)&DAT_005046d8);
  local_10 = (undefined *)((ulong)local_10 | 1);
                    /* try { // try from 002c4670 to 002c46a3 has its CatchHandler @ 002c47c8 */
  plVar2 = (long *)FUN_002c45d4();
  local_8 = (void *)0x0;
  if (plVar2 == (long *)0x0) {
LAB_002c469c:
    pvVar4 = operator_new(0x60);
                    /* try { // try from 002c46d0 to 002c46d3 has its CatchHandler @ 002c47ac */
    FUN_002c2c18(pvVar4,param_1,param_2,param_3);
    local_8 = pvVar4;
    if (plVar2 == (long *)0x0) goto LAB_002c4760;
  }
  else {
    lVar3 = FUN_002c101c(*plVar2,param_1);
    if (lVar3 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = *(void **)(lVar3 + 0x20);
      if (local_8 == (void *)0x0) goto LAB_002c469c;
      FUN_002c29a4(local_8,param_3);
    }
    if (local_8 == (void *)0x0) goto LAB_002c469c;
  }
  if (*(int *)(*(long *)param_1 + 4) != 0) {
                    /* try { // try from 002c46ec to 002c47a7 has its CatchHandler @ 002c47c8 */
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
      FUN_002c11a4(*plVar2,param_1,&local_8,lVar6,bVar8);
    }
    else {
      *(void **)(lVar7 + 0x20) = local_8;
    }
  }
LAB_002c4760:
  FUN_001aa82c((long)local_8 + 0x54);
  pvVar4 = local_8;
  FUN_0019663c(&local_10);
  return pvVar4;
}

