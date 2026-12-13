// 功能：功能未能确认；可见对 QMessageLogger::warning、QCommandLineOption::defaultValues 的调用。
// rea decompile_all
// name: QCommandLineParser::values
// address: 0x22d140
// body: available
// range: 0x22d140-0x22d2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCommandLineParser::values(QString const&) const */

void QCommandLineParser::values(QString *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  undefined8 *in_x8;
  long lVar8;
  uint local_34;
  undefined4 *local_30;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_0022c6f0(*(undefined8 *)param_1,"values");
  lVar4 = FUN_0022f190(*(long *)param_1 + 0x10);
  lVar7 = *(long *)param_1;
  if (lVar4 == *(long *)(lVar7 + 0x10)) {
    local_20 = (undefined4 *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    FUN_001a24cc(&local_28);
                    /* try { // try from 0022d2bc to 0022d2bf has its CatchHandler @ 0022d2e8 */
    QMessageLogger::warning
              ((char *)&local_20,"QCommandLineParser: option not defined: \"%s\"",
               (long)local_28 + *(long *)(local_28 + 4));
    FUN_00198484(&local_28);
    *in_x8 = &QListData::shared_null;
    return;
  }
  lVar8 = *(long *)(lVar7 + 0x18);
  uVar1 = *(uint *)(lVar4 + 0x18);
  local_34 = uVar1;
  if (*(int *)(lVar8 + 0x14) != 0) {
    if (*(int *)(lVar8 + 0x20) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar1 ^ *(uint *)(lVar8 + 0x24);
    }
    plVar5 = (long *)FUN_0022f57c(lVar7 + 0x18,&local_34,uVar6);
    if (lVar8 != *plVar5) {
      FUN_001f31ac(&local_30,*plVar5 + 0x10);
      goto LAB_0022d1dc;
    }
  }
  local_30 = &QListData::shared_null;
LAB_0022d1dc:
  cVar3 = FUN_001943f8(&local_30);
  if (cVar3 != '\0') {
    FUN_0019a460(*(long *)param_1 + 8,uVar1);
                    /* try { // try from 0022d204 to 0022d207 has its CatchHandler @ 0022d2d4 */
    QCommandLineOption::defaultValues();
    puVar2 = local_28;
    local_20 = local_30;
    local_28 = &QListData::shared_null;
    local_30 = puVar2;
    FUN_0019e79c();
    FUN_0019e79c(&local_28);
  }
  *in_x8 = local_30;
  local_30 = &QListData::shared_null;
  FUN_0019e79c(&local_30);
  return;
}

