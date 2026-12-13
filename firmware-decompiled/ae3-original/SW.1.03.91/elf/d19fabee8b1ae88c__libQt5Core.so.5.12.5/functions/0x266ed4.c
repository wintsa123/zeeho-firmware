// 功能：QResource：添加 SearchPath。
// rea decompile_all
// name: QResource::addSearchPath
// address: 0x266ed4
// body: available
// range: 0x266ed4-0x266f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QResource::addSearchPath(QString const&) */

void QResource::addSearchPath(QString *param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_28 [8];
  char local_20 [24];
  char *local_8;
  
  cVar1 = QString::startsWith(param_1,0x2f,1);
  if (cVar1 == '\0') {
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
    local_8 = "default";
    FUN_001a24cc(auStack_28,param_1);
                    /* try { // try from 00266f2c to 00266f43 has its CatchHandler @ 00266f88 */
    uVar2 = FUN_001aed88(auStack_28);
    QMessageLogger::warning
              (local_20,
               "QResource::addResourceSearchPath: Search paths must be absolute (start with /) [%s]"
               ,uVar2);
    FUN_00198484(auStack_28);
  }
  else {
    uVar2 = FUN_00266180();
    FUN_0019d4a4(local_20,uVar2);
    lVar3 = FUN_00266180();
                    /* try { // try from 00266f78 to 00266f7b has its CatchHandler @ 00266f9c */
    FUN_0026928c(lVar3 + 0x10,param_1);
    FUN_0019663c(local_20);
  }
  return;
}

