// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QStorageInfo::isValid 的调用。
// rea decompile_all
// name: operator<<
// address: 0x26392c
// body: available
// range: 0x26392c-0x263b2f inclusive
// range: 0x263b44-0x263b73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QStorageInfo const&) */

long * operator<<(long *param_1,long *param_2,QStorageInfo *param_3)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  QDebugStateSaver aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_8,(QDebug *)param_2);
  lVar4 = *param_2;
  *(undefined1 *)(lVar4 + 0x20) = 0;
  if (1 < *(int *)(lVar4 + 0x28)) {
    *(uint *)(lVar4 + 0x48) = *(uint *)(lVar4 + 0x48) | 1;
  }
                    /* try { // try from 00263984 to 00263b2b has its CatchHandler @ 00263b30 */
  FUN_0019f0fc(param_2,"QStorageInfo(");
  cVar3 = QStorageInfo::isValid(param_3);
  if (cVar3 == '\0') {
    FUN_0019f0fc(param_2,"invalid");
  }
  else {
    lVar4 = *(long *)param_3;
    uVar5 = FUN_0019f0ac(param_2,0x22);
    uVar5 = FUN_001d9a00(uVar5,lVar4 + 8);
    FUN_0019f0ac(uVar5,0x22);
    if (*(int *)(*(long *)(lVar4 + 0x20) + 4) != 0) {
      uVar5 = FUN_0019f0fc(param_2,", type=");
      FUN_00263dd4(uVar5,lVar4 + 0x20);
    }
    if (*(int *)(*(long *)(lVar4 + 0x28) + 4) != 0) {
      uVar5 = FUN_0019f0fc(param_2,", name=\"");
      uVar5 = FUN_001d9a00(uVar5,lVar4 + 0x28);
      FUN_0019f0ac(uVar5,0x22);
    }
    if (*(int *)(*(long *)(lVar4 + 0x10) + 4) != 0) {
      uVar5 = FUN_0019f0fc(param_2,", device=\"");
      uVar5 = FUN_00263dd4(uVar5,lVar4 + 0x10);
      FUN_0019f0ac(uVar5,0x22);
    }
    if (*(int *)(*(long *)(lVar4 + 0x18) + 4) != 0) {
      uVar5 = FUN_0019f0fc(param_2,", subvolume=\"");
      uVar5 = FUN_00263dd4(uVar5,lVar4 + 0x18);
      FUN_0019f0ac(uVar5,0x22);
    }
    if (*(char *)(lVar4 + 0x4c) != '\0') {
      FUN_0019f0fc(param_2," [read only]");
    }
    pcVar1 = " [ready]";
    if (*(char *)(lVar4 + 0x4d) == '\0') {
      pcVar1 = " [not ready]";
    }
    FUN_0019f0fc(param_2,pcVar1);
    if (0 < *(long *)(lVar4 + 0x30)) {
      uVar5 = FUN_0019f0fc(param_2,", bytesTotal=");
      uVar5 = FUN_00263dac(uVar5,*(undefined8 *)(lVar4 + 0x30));
      uVar5 = FUN_0019f0fc(uVar5,", bytesFree=");
      uVar5 = FUN_00263dac(uVar5,*(undefined8 *)(lVar4 + 0x38));
      uVar5 = FUN_0019f0fc(uVar5,", bytesAvailable=");
      FUN_00263dac(uVar5,*(undefined8 *)(lVar4 + 0x40));
    }
  }
  FUN_0019f0ac(param_2,0x29);
  lVar4 = *param_2;
  iVar2 = *(int *)(lVar4 + 0x18);
  *param_1 = lVar4;
  *(int *)(lVar4 + 0x18) = iVar2 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_8);
  return param_1;
}

