// 功能：功能未能确认；可见对 QLocale::system、QLocale::monthName 的调用。
// rea decompile_all
// name: FUN_001d5518
// address: 0x1d5518
// body: available
// range: 0x1d5518-0x1d55d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001d5518(undefined8 *param_1)

{
  uint uVar1;
  char cVar2;
  QLocale *this;
  ulong uVar3;
  ulong uVar4;
  QLocale aQStack_18 [8];
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *param_1;
  local_8 = *(undefined4 *)(param_1 + 1);
  local_4 = *(undefined4 *)((long)param_1 + 0xc);
  this = (QLocale *)FUN_001d3978((QString *)&local_10);
  uVar4 = (ulong)this & 0xffffffff;
  if ((int)this == -1) {
    uVar3 = 1;
    do {
      QLocale::system(this);
                    /* try { // try from 001d5580 to 001d5583 has its CatchHandler @ 001d55d4 */
      QLocale::monthName((QString *)&local_10,aQStack_18,uVar3,1);
      cVar2 = operator==((QString *)&local_10,(QStringRef *)param_1);
      FUN_00198570((QString *)&local_10);
      this = (QLocale *)QLocale::~QLocale(aQStack_18);
      if (cVar2 != '\0') {
        return uVar3;
      }
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulong)uVar1;
    } while (uVar1 != 0xd);
  }
  return uVar4;
}

