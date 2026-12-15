// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_002d2fd0
// address: 0x2d2fd0
// body: available
// range: 0x2d2fd0-0x2d309f inclusive
// range: 0x2d30c4-0x2d30d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002d2fd0(undefined8 *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  QByteArray aQStack_8 [8];
  
  *param_1 = &QListData::shared_null;
  for (; *param_2 != '(' && *param_2 != '\0'; param_2 = param_2 + 1) {
  }
  while ((*param_2 != ')' && *param_2 != '\0' && (pcVar1 = param_2 + 1, param_2[1] != ')'))) {
    iVar3 = 0;
    for (param_2 = pcVar1;
        (cVar2 = *param_2, cVar2 != '\0' && (((0 < iVar3 || (cVar2 != ',')) && (cVar2 != ')'))));
        param_2 = param_2 + 1) {
      if (cVar2 == '<') {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = iVar3 - (uint)(cVar2 == '>');
      }
    }
                    /* try { // try from 002d3084 to 002d3087 has its CatchHandler @ 002d30bc */
    QByteArray::QByteArray(aQStack_8,pcVar1,(int)param_2 - (int)pcVar1);
                    /* try { // try from 002d3090 to 002d3093 has its CatchHandler @ 002d30a0 */
    FUN_001b3dfc(param_1,aQStack_8);
    FUN_00198484(aQStack_8);
  }
  return param_1;
}

