// 功能：功能未能确认；可见对 _M_compare、strlen 的调用。
// rea decompile_all
// name: std::collate<char>::do_compare
// address: 0x39fcd0
// body: available
// range: 0x39fcd0-0x39fe33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0039fd08 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::collate<char>::do_compare(char const*, char const*, char const*, char const*) const */

int __thiscall
std::collate<char>::do_compare
          (collate<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_8 [8];
  
  pcVar2 = std::string::_S_construct<char_const*>(this,param_2,auStack_8,0,param_4,param_1);
                    /* try { // try from 0039fd20 to 0039fd23 has its CatchHandler @ 0039fe34 */
  pcVar3 = std::string::_S_construct<char_const*>(pcVar2,param_4,auStack_8,0);
  lVar7 = *(long *)(pcVar2 + -0x18);
  lVar8 = *(long *)(pcVar3 + -0x18);
  pcVar5 = pcVar2;
  pcVar6 = pcVar3;
  do {
    iVar1 = _M_compare(this,pcVar5,pcVar6);
    if (iVar1 != 0) {
joined_r0x0039fe00:
      if (pcVar3 != &DAT_00555b90) {
        FUN_0039fc88(pcVar3 + -0x18,auStack_8);
      }
      if (pcVar2 != &DAT_00555b90) {
        FUN_0039fc88(pcVar2 + -0x18,auStack_8);
      }
      return iVar1;
    }
    sVar4 = strlen(pcVar5);
    pcVar5 = pcVar5 + sVar4;
    sVar4 = strlen(pcVar6);
    pcVar6 = pcVar6 + sVar4;
    if (pcVar2 + lVar7 == pcVar5 && pcVar3 + lVar8 == pcVar6) goto joined_r0x0039fe00;
    if (pcVar2 + lVar7 == pcVar5) {
      iVar1 = -1;
      goto joined_r0x0039fe00;
    }
    if (pcVar3 + lVar8 == pcVar6) {
      iVar1 = 1;
      goto joined_r0x0039fe00;
    }
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while( true );
}

