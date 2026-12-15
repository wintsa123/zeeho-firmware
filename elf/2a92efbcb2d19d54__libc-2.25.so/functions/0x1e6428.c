// 功能：功能未能确认。
// rea decompile_all
// name: inet_nsap_ntoa
// address: 0x1e6428
// body: available
// range: 0x1e6428-0x1e64d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * inet_nsap_ntoa(int __len,uchar *__cp,char *__buf)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  
  pcVar2 = (char *)0x24b238;
  if (__buf != (char *)0x0) {
    pcVar2 = __buf;
  }
  iVar7 = __len;
  if (0xff < __len) {
    iVar7 = 0xff;
  }
  uVar3 = 0;
  pcVar4 = pcVar2;
  if (__len < 1) {
    *pcVar2 = '\0';
    return pcVar2;
  }
  do {
    while( true ) {
      uVar1 = uVar3 & 1;
      uVar3 = uVar3 + 1;
      cVar6 = '7';
      if (*__cp >> 4 < 10) {
        cVar6 = '0';
      }
      pcVar5 = pcVar4 + 2;
      *pcVar4 = (*__cp >> 4) + cVar6;
      cVar6 = '7';
      if ((*__cp & 0xf) < 10) {
        cVar6 = '0';
      }
      pcVar4[1] = cVar6 + (*__cp & 0xf);
      if (uVar1 != 0) break;
      if (iVar7 <= (int)uVar3) goto LAB_001e64bc;
      pcVar4[2] = '.';
      __cp = __cp + 1;
      pcVar4 = pcVar4 + 3;
    }
    __cp = __cp + 1;
    pcVar4 = pcVar5;
  } while ((int)uVar3 < iVar7);
LAB_001e64bc:
  *pcVar5 = '\0';
  return pcVar2;
}

