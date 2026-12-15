// 功能：功能未能确认；可见对 __errno_location、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_00263fc0
// address: 0x263fc0
// body: available
// range: 0x263fc0-0x26416b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00263fc0(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  int local_60 [2];
  undefined8 local_58;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [24];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  iVar4 = 0x100;
  FUN_00264b24(auStack_50);
  do {
                    /* try { // try from 00264010 to 0026402b has its CatchHandler @ 00264198 */
    FUN_00264cd4(auStack_38,auStack_50);
    FUN_00198484(auStack_38);
    FUN_00277e90(auStack_38,auStack_50,0);
                    /* try { // try from 00264034 to 0026408f has its CatchHandler @ 00264190 */
    cVar1 = FUN_00293948(auStack_38,0);
    if (cVar1 == '\0') {
      piVar3 = __errno_location();
      if (*piVar3 != 0x11) {
        FUN_00254adc(auStack_38);
        break;
      }
    }
    else {
      local_60[0] = 0;
      local_60[1] = 0;
      FUN_00293fdc(auStack_38,0x7000,local_60,0);
      if (local_60[0] == 0) {
        *(undefined1 *)((long)param_1 + 9) = 1;
                    /* try { // try from 002640e8 to 002640eb has its CatchHandler @ 00264190 */
        FUN_00278024(&local_58,auStack_38);
        uVar2 = *param_1;
        *param_1 = local_58;
        local_58 = uVar2;
        FUN_00198570(&local_58);
        FUN_00254adc(auStack_38);
        goto LAB_0026410c;
      }
      cVar1 = FUN_00293a48(auStack_38,0);
      if (cVar1 == '\0') {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        pcStack_8 = "default";
        QMessageLogger::warning();
                    /* try { // try from 0026409c to 002640a7 has its CatchHandler @ 0026416c */
        uVar2 = FUN_0019f0fc((QDebug *)&local_58,"Unable to remove unused directory");
        FUN_001d9a00(uVar2,param_2);
        QDebug::~QDebug((QDebug *)&local_58);
      }
    }
    FUN_00254adc(auStack_38);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
                    /* try { // try from 002640cc to 002640cf has its CatchHandler @ 00264198 */
  qt_error_string(-1);
  uVar2 = *param_1;
  *param_1 = local_20;
  local_20 = uVar2;
  FUN_00198570(&local_20);
  *(undefined1 *)((long)param_1 + 9) = 0;
LAB_0026410c:
  FUN_00198484(auStack_50);
  return;
}

