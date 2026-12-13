// 功能：功能未能确认；可见对 QPluginLoader::unload、QPluginLoader::errorString 的调用。
// rea decompile_all
// name: FUN_00304538
// address: 0x304538
// body: available
// range: 0x304538-0x30469f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00304538(void)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_40 [8];
  long local_38;
  undefined1 auStack_30 [8];
  undefined8 *local_28;
  long local_20 [3];
  char *pcStack_8;
  
  plVar2 = (long *)FUN_00300be4();
  FUN_002a403c(auStack_40,plVar2 + 1);
  lVar3 = *plVar2;
  if (*(long *)(lVar3 + 0x10) == 0) {
    lVar4 = lVar3 + 8;
  }
  else {
    lVar4 = *(long *)(lVar3 + 0x20);
  }
  while (lVar4 != lVar3 + 8) {
    plVar5 = *(long **)(lVar4 + 0x28);
    if (plVar5 != (long *)0x0) {
      cVar1 = QPluginLoader::unload();
      if (cVar1 == '\0') {
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        pcStack_8 = "default";
        FUN_001f5964(&local_38,lVar4 + 0x20);
        lVar4 = local_38 + *(long *)(local_38 + 0x10);
        QPluginLoader::errorString();
        FUN_00259b28(&local_28,auStack_30);
        QMessageLogger::warning
                  ((char *)local_20,"Unloading %s failed: %s",lVar4,(long)local_28 + local_28[2]);
        FUN_001b9960(&local_28);
        FUN_001be5ec(auStack_30);
        FUN_001b9960(&local_38);
      }
      (**(code **)(*plVar5 + 0x20))(plVar5);
    }
    lVar4 = QMapNodeBase::nextNode();
  }
  local_28 = &QMapDataBase::shared_null;
  local_20[0] = *plVar2;
  *plVar2 = (long)&QMapDataBase::shared_null;
  FUN_0030b0a8();
  FUN_0030b0a8(&local_28);
  FUN_002a4078(auStack_40);
  return;
}

