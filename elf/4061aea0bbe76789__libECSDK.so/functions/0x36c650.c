// 功能：功能未能确认；可见对 _M_compare、strlen 的调用。
// rea decompile_all
// name: std::__cxx11::collate<char>::do_compare
// address: 0x36c650
// body: available
// range: 0x36c650-0x36c767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::collate<char>::do_compare(char const*, char const*, char const*, char const*) const
    */

int __thiscall
std::__cxx11::collate<char>::do_compare
          (collate<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_40;
  long lStack_38;
  char acStack_30 [16];
  char *local_20;
  long lStack_18;
  char acStack_10 [16];
  
  local_40 = acStack_30;
  FUN_0036c570(&local_40);
  local_20 = acStack_10;
                    /* try { // try from 0036c69c to 0036c69f has its CatchHandler @ 0036c768 */
  FUN_0036c570(&local_20,param_3,param_4);
  pcVar1 = local_40 + lStack_38;
  pcVar2 = local_20 + lStack_18;
  pcVar5 = local_40;
  pcVar6 = local_20;
  do {
    iVar3 = _M_compare(this,pcVar5,pcVar6);
    if (iVar3 != 0) {
LAB_0036c710:
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      if (local_40 != acStack_30) {
        operator_delete(local_40);
      }
      return iVar3;
    }
    sVar4 = strlen(pcVar5);
    pcVar5 = pcVar5 + sVar4;
    sVar4 = strlen(pcVar6);
    pcVar6 = pcVar6 + sVar4;
    if (pcVar1 == pcVar5 && pcVar2 == pcVar6) goto LAB_0036c710;
    if (pcVar1 == pcVar5) {
      iVar3 = -1;
      goto LAB_0036c710;
    }
    if (pcVar2 == pcVar6) {
      iVar3 = 1;
      goto LAB_0036c710;
    }
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while( true );
}

