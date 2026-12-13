// 功能：功能未能确认；可见对 locale::locale、locale 的调用。
// rea decompile_all
// name: std::ws<char,std::char_traits<char>>
// address: 0x397b70
// body: available
// range: 0x397b70-0x397c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::ws<char, std::char_traits<char> >(std::istream&) */

istream * std::ws<char,std::char_traits<char>>(istream *param_1)

{
  int iVar1;
  ctype *pcVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  long *plVar6;
  locale alStack_8 [8];
  
  locale::locale(alStack_8,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 00397ba0 to 00397ba3 has its CatchHandler @ 00397c68 */
  pcVar2 = use_facet<std::ctype<char>>(alStack_8);
  locale::~locale(alStack_8);
  plVar6 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
  pbVar4 = (byte *)plVar6[2];
  if ((byte *)plVar6[3] <= pbVar4) goto LAB_00397c00;
  do {
    uVar3 = (ulong)*pbVar4;
    while( true ) {
      if ((*(ushort *)(*(long *)(pcVar2 + 0x30) + (uVar3 & 0xff) * 2) >> 0xd & 1) == 0) {
        return param_1;
      }
      pbVar5 = (byte *)plVar6[3];
      if ((byte *)plVar6[2] < pbVar5) {
        pbVar4 = (byte *)plVar6[2] + 1;
        plVar6[2] = (long)pbVar4;
      }
      else {
        iVar1 = (**(code **)(*plVar6 + 0x50))(plVar6);
        if (iVar1 == -1) goto LAB_00397c18;
        pbVar4 = (byte *)plVar6[2];
        pbVar5 = (byte *)plVar6[3];
      }
      if (pbVar4 < pbVar5) break;
LAB_00397c00:
      uVar3 = (**(code **)(*plVar6 + 0x48))(plVar6);
      if ((int)uVar3 == -1) {
LAB_00397c18:
        ios::clear((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
                   *(uint *)((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | 2);
        return param_1;
      }
    }
  } while( true );
}

