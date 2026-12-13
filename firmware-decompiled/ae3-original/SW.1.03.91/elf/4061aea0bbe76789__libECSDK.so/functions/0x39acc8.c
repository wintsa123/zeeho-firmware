// 功能：功能未能确认；可见对 locale::locale、locale 的调用。
// rea decompile_all
// name: std::ws<wchar_t,std::char_traits<wchar_t>>
// address: 0x39acc8
// body: available
// range: 0x39acc8-0x39ade7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::ws<wchar_t, std::char_traits<wchar_t> >(std::wistream&) */

wistream * std::ws<wchar_t,std::char_traits<wchar_t>>(wistream *param_1)

{
  char cVar1;
  int iVar2;
  ctype *pcVar3;
  int *piVar4;
  long *plVar5;
  locale alStack_8 [8];
  
  locale::locale(alStack_8,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 0039acfc to 0039acff has its CatchHandler @ 0039ade8 */
  pcVar3 = use_facet<std::ctype<wchar_t>>(alStack_8);
  locale::~locale(alStack_8);
  plVar5 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
  piVar4 = (int *)plVar5[2];
  if ((int *)plVar5[3] <= piVar4) goto LAB_0039ad80;
  while (*piVar4 != -1) {
    while( true ) {
      cVar1 = (**(code **)(*(long *)pcVar3 + 0x10))(pcVar3,0x2000);
      if (cVar1 == '\0') {
        return param_1;
      }
      piVar4 = (int *)plVar5[2];
      if (piVar4 < (int *)plVar5[3]) {
        iVar2 = *piVar4;
        plVar5[2] = (long)(piVar4 + 1);
      }
      else {
        iVar2 = (**(code **)(*plVar5 + 0x50))(plVar5);
      }
      if (iVar2 == -1) goto LAB_0039ada0;
      piVar4 = (int *)plVar5[2];
      if (piVar4 < (int *)plVar5[3]) break;
LAB_0039ad80:
      iVar2 = (**(code **)(*plVar5 + 0x48))(plVar5);
      if (iVar2 == -1) goto LAB_0039ada0;
    }
  }
LAB_0039ada0:
  wios::clear((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
              *(uint *)((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | 2);
  return param_1;
}

