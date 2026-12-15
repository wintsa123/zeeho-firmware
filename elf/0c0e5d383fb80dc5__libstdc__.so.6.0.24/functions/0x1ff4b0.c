// 功能：功能未能确认；可见对 operator_new__、_M_transform 的调用。
// rea decompile_all
// name: std::collate<char>::do_transform
// address: 0x1ff4b0
// body: available
// range: 0x1ff4b0-0x1ff653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::collate<char>::do_transform(char const*, char const*) const */

void std::collate<char>::do_transform(char *param_1,char *param_2)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  ulong uVar4;
  size_t sVar5;
  long lVar6;
  long in_x2;
  string *in_x8;
  char *__s;
  ulong uVar7;
  long lVar8;
  undefined1 auStack_8 [8];
  
  *(undefined1 **)in_x8 = &DAT_00293bd0;
                    /* try { // try from 001ff4f8 to 001ff4fb has its CatchHandler @ 001ff654 */
  pcVar2 = std::string::_S_construct<char_const*>();
  lVar8 = *(long *)(pcVar2 + -0x18);
  uVar7 = (in_x2 - (long)param_2) * 2;
                    /* try { // try from 001ff518 to 001ff51b has its CatchHandler @ 001ff6a8 */
  pcVar3 = operator_new__(uVar7);
  __s = pcVar2;
  while( true ) {
    uVar4 = _M_transform((collate<char> *)param_1,pcVar3,__s,uVar7);
    if (uVar7 <= uVar4) {
      uVar7 = uVar4 + 1;
      operator_delete__(pcVar3);
                    /* try { // try from 001ff564 to 001ff567 has its CatchHandler @ 001ff6a0 */
      pcVar3 = operator_new__(uVar7);
      uVar4 = _M_transform((collate<char> *)param_1,pcVar3,__s,uVar7);
    }
                    /* try { // try from 001ff58c to 001ff5d7 has its CatchHandler @ 001ff690 */
    std::string::append(in_x8,pcVar3,uVar4);
    sVar5 = strlen(__s);
    if (pcVar2 + lVar8 == __s + sVar5) break;
    lVar6 = *(long *)in_x8;
    __s = __s + sVar5 + 1;
    lVar1 = *(long *)(lVar6 + -0x18);
    uVar4 = lVar1 + 1;
    if ((*(ulong *)(lVar6 + -0x10) < uVar4) || (0 < *(int *)(lVar6 + -8))) {
      std::string::reserve(in_x8,uVar4);
      lVar6 = *(long *)in_x8;
    }
    *(undefined1 *)(lVar6 + *(long *)(lVar6 + -0x18)) = 0;
    lVar6 = *(long *)in_x8;
    if ((undefined8 *)(lVar6 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      *(ulong *)(lVar6 + -0x18) = uVar4;
      *(undefined4 *)(lVar6 + -8) = 0;
      *(undefined1 *)(lVar6 + -0x18 + lVar1 + 0x19) = 0;
    }
  }
  operator_delete__(pcVar3);
  if (pcVar2 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270(pcVar2 + -0x18,auStack_8);
  }
  return;
}

