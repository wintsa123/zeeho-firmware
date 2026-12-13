// 功能：功能未能确认；可见对 qgetenv、QFile::exists 的调用。
// rea decompile_all
// name: FUN_00120a54
// address: 0x120a54
// body: available
// range: 0x120a54-0x120b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00120a54(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  QChar *pQVar4;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(int *)(*(long *)(param_2 + 0x20) + 4) == 0) {
    qgetenv("QT_QUICK_CONTROLS_CONF");
    FUN_00120878(&local_20,&local_28);
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_2 + 0x20) = local_20;
    local_20 = uVar2;
    FUN_0011c3ec(&local_20);
    FUN_0011ab7c(&local_28);
    if ((*(int *)(*(long *)(param_2 + 0x20) + 4) == 0) ||
       (cVar1 = QFile::exists((QString *)(param_2 + 0x20)), cVar1 == '\0')) {
      puVar3 = *(undefined8 **)(param_2 + 0x20);
      if (*(int *)((long)puVar3 + 4) != 0) {
        local_20 = 2;
        uStack_18 = 0;
        local_8 = "default";
        local_10 = 0;
        if (puVar3 == &QArrayData::shared_null) {
          pQVar4 = (QChar *)0x0;
        }
        else {
          pQVar4 = (QChar *)((long)puVar3 + puVar3[2]);
        }
        QString::toLocal8Bit_helper(pQVar4,*(int *)((long)puVar3 + 4));
        QMessageLogger::warning
                  ((char *)&local_20,"QT_QUICK_CONTROLS_CONF=%s: No such file",
                   local_28 + *(long *)(local_28 + 0x10));
        FUN_0011ab7c(&local_28);
      }
      local_20 = *(undefined8 *)(param_2 + 0x20);
      *(undefined **)(param_2 + 0x20) = &DAT_00124c10;
      FUN_0011c3ec(&local_20);
    }
  }
  *param_1 = *(undefined8 *)(param_2 + 0x20);
  FUN_0011ab00();
  return param_1;
}

