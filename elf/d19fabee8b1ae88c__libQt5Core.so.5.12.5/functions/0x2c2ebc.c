// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_002c2ebc
// address: 0x2c2ebc
// body: available
// range: 0x2c2ebc-0x2c2fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002c2ebc(long param_1)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(long *)(param_1 + 0x30) == 0) {
    if (*(int *)(param_1 + 0x5c) == 1) {
      bVar1 = false;
    }
    else {
      cVar2 = FUN_002c2d88();
      if (cVar2 == '\0') {
        cVar2 = FUN_002c2a7c();
        if (cVar2 != '\0') {
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          local_8 = "default";
          QMessageLogger::warning();
                    /* try { // try from 002c2f70 to 002c2f8f has its CatchHandler @ 002c2fac */
          uVar4 = FUN_0019f0fc(aQStack_28,"QLibraryPrivate::loadPlugin failed on");
          uVar4 = FUN_001d9a00(uVar4,param_1 + 8);
          uVar4 = FUN_0019f0fc(uVar4,&DAT_0043e444);
          FUN_001d9a00(uVar4,param_1 + 0x48);
          QDebug::~QDebug(aQStack_28);
        }
        *(undefined4 *)(param_1 + 0x5c) = 1;
        bVar1 = false;
      }
      else {
        lVar3 = FUN_002c29b8(param_1,"qt_plugin_instance");
        bVar1 = lVar3 != 0;
        *(long *)(param_1 + 0x30) = lVar3;
      }
    }
  }
  else {
    bVar1 = true;
    FUN_001aa82c(param_1 + 0x58);
  }
  return bVar1;
}

