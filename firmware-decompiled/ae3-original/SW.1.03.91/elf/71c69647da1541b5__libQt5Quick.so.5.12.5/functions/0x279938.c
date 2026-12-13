// 功能：功能未能确认；可见对 QElapsedTimer::restart、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_00279938
// address: 0x279938
// body: available
// range: 0x279938-0x279aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00279938(long *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar3 = QElapsedTimer::restart();
  dVar4 = (double)lVar3;
  dVar5 = (double)param_1[3];
  if ((int)param_1[4] == 0) {
    param_1[2] = (long)((double)param_1[2] + dVar5);
    if (dVar4 <= dVar5 * 1.25) {
      param_1[9] = 0;
      *(undefined4 *)(param_1 + 10) = 0;
    }
    else {
      iVar1 = (int)param_1[10] + 1;
      *(int *)(param_1 + 10) = iVar1;
      dVar4 = dVar4 / dVar5 + (double)param_1[9];
      param_1[9] = (long)dVar4;
      if ((10.0 < dVar4) && (2 < iVar1)) {
        *(undefined4 *)(param_1 + 4) = 1;
        lVar3 = FUN_00278898();
        cVar2 = FUN_0026c2a4(lVar3 + 0x10);
        if (cVar2 != '\0') {
          lVar3 = FUN_00278898();
          uStack_8 = *(undefined8 *)(lVar3 + 8);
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
          QMessageLogger::debug(local_20,"animation driver switched to timer mode");
        }
        QElapsedTimer::restart();
      }
    }
  }
  else {
    if (dVar5 * 1.25 <= dVar4) {
      *(undefined4 *)((long)param_1 + 0x54) = 0;
    }
    else {
      *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + 1;
    }
    if ((10 < *(int *)((long)param_1 + 0x54)) && (cVar2 = FUN_00278ef0(), cVar2 == '\0')) {
      lVar3 = (**(code **)(*param_1 + 0x68))(param_1);
      *(undefined4 *)(param_1 + 4) = 0;
      param_1[9] = 0;
      *(undefined4 *)(param_1 + 10) = 0;
      param_1[2] = (long)(double)lVar3;
      lVar3 = FUN_00278898();
      cVar2 = FUN_0026c2a4(lVar3 + 0x10);
      if (cVar2 != '\0') {
        lVar3 = FUN_00278898();
        uStack_8 = *(undefined8 *)(lVar3 + 8);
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
        QMessageLogger::debug(local_20,"animation driver switched to vsync mode");
      }
    }
  }
  QAnimationDriver::advanceAnimation((longlong)param_1);
  return;
}

