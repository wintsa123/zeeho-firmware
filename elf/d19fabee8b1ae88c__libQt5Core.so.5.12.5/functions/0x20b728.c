// 功能：功能未能确认；函数体调用了 FUN_001ea364、FUN_0020bb64。
// rea decompile_all
// name: QVersionNumber::fromString
// address: 0x20b728
// body: available
// range: 0x20b728-0x20b877 inclusive
// range: 0x20b88c-0x20b8b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVersionNumber::fromString(QLatin1String, int*) */

undefined8 QVersionNumber::fromString(undefined8 param_1,int param_2,char *param_3,int *param_4)

{
  char cVar1;
  char *pcVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  char *pcVar7;
  char local_11;
  undefined4 *local_10;
  char *local_8;
  
  local_10 = &QArrayData::shared_null;
  pcVar2 = param_3;
  local_8 = param_3;
  while( true ) {
    pcVar7 = local_8;
    local_11 = '\0';
                    /* try { // try from 0020b788 to 0020b85f has its CatchHandler @ 0020b878 */
    uVar3 = FUN_001ea364(pcVar2,&local_8,10,&local_11);
    if ((local_11 == '\0') || (0x7fffffff < uVar3)) break;
    uVar4 = local_10[1] + 1;
    uVar6 = local_10[2] & 0x7fffffff;
    cVar1 = FUN_0020bb64(&local_10);
    if (cVar1 == '\0') {
      lVar5 = (ulong)(uVar6 < uVar4) << 3;
LAB_0020b844:
      if (uVar6 < uVar4) {
        uVar4 = local_10[1] + 1;
      }
      else {
        uVar4 = local_10[2] & 0x7fffffff;
      }
      FUN_0019a608(&local_10,local_10[1],uVar4,lVar5);
    }
    else if (uVar6 < uVar4) {
      lVar5 = 8;
      goto LAB_0020b844;
    }
    lVar5 = *(long *)(local_10 + 4) + (long)(int)local_10[1] * 4;
    if ((long)local_10 + lVar5 != 0) {
      *(int *)((long)local_10 + lVar5) = (int)uVar3;
    }
    local_10[1] = local_10[1] + 1;
    pcVar2 = local_8 + 1;
    pcVar7 = local_8;
    if (((param_3 + param_2 <= pcVar2) || (param_3 + param_2 <= local_8)) || (*local_8 != '.'))
    break;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = (int)pcVar7 - (int)param_3;
  }
  FUN_0020bbe8(param_1,&local_10);
  FUN_001f3978(&local_10);
  return param_1;
}

