// 功能：功能未能确认；可见对 QImage::QImage、QImage 的调用。
// rea decompile_all
// name: FUN_00274700
// address: 0x274700
// body: available
// range: 0x274700-0x27482b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00274700(long param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long local_8;
  
  plVar5 = *(long **)(*(long *)(param_1 + 0x30) +
                      ((long)*(int *)(*(long *)(param_1 + 0x30) + 8) + (long)param_2) * 8 + 0x10);
  if ((*(int *)(param_1 + 0x40) == 0x80e1) && ((*(byte *)(param_1 + 0x48) & 1) == 0)) {
    FUN_00274270(param_1,plVar5);
  }
  else {
    FUN_00273f04(param_1,plVar5);
  }
  uVar1 = (**(code **)(*plVar5 + 0x68))(plVar5);
  if ((*(int *)(param_1 + 0x44) < (int)uVar1) ||
     (*(int *)(param_1 + 0x44) < (int)((ulong)uVar1 >> 0x20))) {
    QImage::QImage((QImage *)&local_20);
    lVar2 = plVar5[0xc];
    plVar5[0xc] = local_8;
    local_8 = lVar2;
    QImage::~QImage((QImage *)&local_20);
  }
  lVar2 = FUN_00278a94();
  if (*(char *)(lVar2 + 0x10) != '\0') {
    lVar2 = FUN_00278a94();
    local_8 = *(undefined8 *)(lVar2 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    uVar1 = QElapsedTimer::elapsed();
    uVar3 = (**(code **)(*plVar5 + 0x68))(plVar5);
    uVar4 = (**(code **)(*plVar5 + 0x68))(plVar5);
    QMessageLogger::debug
              ((char *)&local_20,"atlastexture uploaded in: %lldms (%dx%d)",uVar1,uVar3 & 0xffffffff
               ,uVar4 >> 0x20);
  }
  return;
}

