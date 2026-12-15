// 功能：功能未能确认；可见对 QMutex::lock 的调用。
// rea decompile_all
// name: FUN_001f11f4
// address: 0x1f11f4
// body: available
// range: 0x1f11f4-0x1f1367 inclusive
// range: 0x1f1398-0x1f139b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f11f4(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined *local_8;
  
  if (*param_1 != 0) {
    return;
  }
  local_8 = &DAT_00504118;
  plVar1 = param_1 + 1;
  QMutex::lock((QMutex *)&DAT_00504118);
  local_8 = (undefined *)((ulong)local_8 | 1);
  plVar2 = (long *)FUN_001ecd8c();
  if (plVar2 == (long *)0x0) {
    pvVar4 = operator_new(0xb8);
                    /* try { // try from 001f1334 to 001f1337 has its CatchHandler @ 001f1384 */
    FUN_001f09c4(pvVar4,plVar1);
    *param_1 = (long)pvVar4;
    goto LAB_001f133c;
  }
  plVar5 = plVar2 + 3;
                    /* try { // try from 001f1258 to 001f12cb has its CatchHandler @ 001f1390 */
  FUN_001f5580(plVar5);
  plVar3 = (long *)FUN_001f5690(plVar5,plVar1,0);
  lVar6 = *plVar3;
  FUN_001f5580(plVar5);
  if (lVar6 == plVar2[3]) {
    *param_1 = 0;
LAB_001f1288:
    if (*(int *)(*plVar2 + 0x14) == 0) {
LAB_001f1294:
      lVar6 = 0;
    }
    else {
      plVar5 = (long *)FUN_001f3738(plVar2,plVar1,0);
      if (*plVar5 == *plVar2) goto LAB_001f1294;
      lVar6 = *(long *)(*plVar5 + 0x20);
    }
    *param_1 = lVar6;
  }
  else {
    lVar7 = *(long *)(lVar6 + 0x28);
    *(undefined8 *)(lVar6 + 0x28) = 0;
    FUN_001f58f0(plVar2 + 1);
    *param_1 = lVar7;
    if (lVar7 == 0) goto LAB_001f1288;
  }
  if (*param_1 == 0) {
    pvVar4 = operator_new(0xb8);
                    /* try { // try from 001f1300 to 001f1303 has its CatchHandler @ 001f1368 */
    FUN_001f09c4(pvVar4,plVar1);
    *param_1 = (long)pvVar4;
  }
  else {
    FUN_001aa82c();
  }
                    /* try { // try from 001f1314 to 001f132b has its CatchHandler @ 001f1390 */
  FUN_001f3880(plVar2,plVar1,param_1);
LAB_001f133c:
  FUN_0019663c(&local_8);
  FUN_001ed194(param_1 + 6,*param_1);
  return;
}

