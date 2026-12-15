// 功能：功能未能确认；可见对 strlen、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_002fbdd0
// address: 0x2fbdd0
// body: available
// range: 0x2fbdd0-0x2fbeb7 inclusive
// range: 0x2fbecc-0x2fbef3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002fbdd0(undefined8 param_1,int param_2,undefined8 param_3,int param_4)

{
  QString *this;
  ulong uVar1;
  size_t sVar2;
  undefined4 *puVar3;
  char *__s;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = &QArrayData::shared_null;
  if (param_2 == 0xd) {
    __s = "Permission denied";
LAB_002fbe58:
    sVar2 = strlen(__s);
    puVar3 = (undefined4 *)QString::fromLatin1_helper(__s,(int)sVar2);
    local_8 = local_10;
    local_10 = puVar3;
  }
  else {
    if (0xd < param_2) {
      if (param_2 == 0x18) {
        __s = "Too many open files";
      }
      else {
        if (param_2 != 0x1c) goto LAB_002fbe0c;
        __s = "No space left on device";
      }
      goto LAB_002fbe58;
    }
    if (param_2 == 0) goto LAB_002fbe88;
    if (param_2 == 2) {
      __s = "No such file or directory";
      goto LAB_002fbe58;
    }
LAB_002fbe0c:
    this = (QString *)strerror(param_2);
    if (this == (QString *)0x0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = strlen((char *)this);
    }
                    /* try { // try from 002fbe2c to 002fbe93 has its CatchHandler @ 002fbeb8 */
    QString::fromLocal8Bit_helper(this,(char *)(uVar1 & 0xffffffff),param_4);
    puVar3 = local_10;
    local_10 = local_8;
    local_8 = puVar3;
  }
  FUN_00198570(&local_8);
LAB_002fbe88:
  QString::trimmed_helper((QString *)&local_10);
  FUN_00198570((QString *)&local_10);
  return param_1;
}

