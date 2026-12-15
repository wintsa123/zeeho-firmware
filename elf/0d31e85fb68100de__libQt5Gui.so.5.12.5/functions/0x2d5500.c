// 功能：功能未能确认；可见对 QString::fromUcs4、QString::append 的调用。
// rea decompile_all
// name: FUN_002d5500
// address: 0x2d5500
// body: available
// range: 0x2d5500-0x2d5607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002d5500(undefined8 param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint local_48;
  uint auStack_44 [3];
  int *local_38;
  undefined1 auStack_30 [8];
  int *local_28;
  ulong uStack_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_48 = param_3;
  auStack_44[0] = param_2;
  QString::fromUcs4(auStack_44,1);
  QString::fromUcs4(&local_48,1);
  local_38 = local_28;
  if ((*local_28 != 0) && (*local_28 != -1)) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *local_28 = *local_28 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  QString::append((QString *)&local_38);
  FUN_001f37ac(&local_18);
  FUN_001f37ac(&local_28);
  QString::normalized(auStack_30,(QString *)&local_38,1,0);
  FUN_002d5250(&local_28,auStack_30);
  local_18 = uStack_20;
  local_10 = uStack_20;
  local_8 = uStack_20 + (long)local_28 * 2;
  uVar3 = FUN_00276974(&local_18,0xfffd);
  *param_4 = uVar3;
  bVar2 = local_8 <= local_10;
  FUN_001f37ac(auStack_30);
  FUN_001f37ac((QString *)&local_38);
  return bVar2;
}

