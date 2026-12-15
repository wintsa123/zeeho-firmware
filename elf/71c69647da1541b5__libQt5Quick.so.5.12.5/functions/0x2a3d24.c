// 功能：功能未能确认；可见对 QMessageLogger::debug、QAnimationDriver::install 的调用。
// rea decompile_all
// name: FUN_002a3d24
// address: 0x2a3d24
// body: available
// range: 0x2a3d24-0x2a3edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002a3d24(QThread *param_1)

{
  QThread *pQVar1;
  code *pcVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar4 = FUN_002957b4();
  cVar3 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar3 != '\0') {
    lVar4 = FUN_002957b4();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug(local_20,"RT - run()");
  }
  lVar4 = *(long *)(*(long *)(param_1 + 0x18) + 0x10);
  if ((lVar4 == 0) || (*(int *)(lVar4 + 4) == 0)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x2a3ee0);
    (*pcVar2)();
  }
  plVar5 = *(long **)(*(long *)(param_1 + 0x18) + 0x18);
  uVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0);
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  QAnimationDriver::install();
  QElapsedTimer::start();
  while (param_1[0x28] != (QThread)0x0) {
    if (*(long *)(param_1 + 0x48) != 0) {
      FUN_002a21c4(param_1);
    }
    FUN_002a3c24(param_1);
    QCoreApplication::processEvents(0);
    if ((*(int *)(param_1 + 0x2c) == 0) || (*(long *)(param_1 + 0x48) == 0)) {
      lVar4 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar3 != '\0') {
        lVar4 = FUN_002957b4();
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        QMessageLogger::debug(local_20,"RT - done drawing, sleep");
      }
      param_1[0x30] = (QThread)0x1;
      FUN_002a3cb4(param_1);
      param_1[0x30] = (QThread)0x0;
    }
  }
  lVar4 = FUN_002957b4();
  cVar3 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar3 != '\0') {
    lVar4 = FUN_002957b4();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug(local_20,"RT - run() exiting");
  }
  if (*(long **)(param_1 + 0x20) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
  }
  pQVar1 = *(QThread **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = 0;
  QObject::thread();
  QObject::moveToThread(pQVar1);
  QObject::thread();
  QObject::moveToThread(param_1);
  return;
}

