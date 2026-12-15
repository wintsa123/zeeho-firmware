// 功能：功能未能确认；可见对 __uselocale、wctob 的调用。
// rea decompile_all
// name: std::ctype<wchar_t>::do_narrow
// address: 0x3d3968
// body: available
// range: 0x3d3968-0x3d3a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ctype<wchar_t>::do_narrow(wchar_t const*, wchar_t const*, char, char*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_narrow
          (ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,char param_3,char *param_4)

{
  char cVar1;
  wchar_t __c;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  uVar3 = __uselocale(*(undefined8 *)(this + 0x10));
  if (this[0x18] == (ctype<wchar_t>)0x0) {
    if (param_1 < param_2) {
      lVar5 = 0;
      do {
                    /* try { // try from 003d3a64 to 003d3a67 has its CatchHandler @ 003d3a90 */
        iVar2 = wctob(param_1[lVar5]);
        cVar1 = (char)iVar2;
        if (iVar2 == -1) {
          cVar1 = param_3;
        }
        param_4[lVar5] = cVar1;
        lVar5 = lVar5 + 1;
      } while ((~(ulong)param_1 + (long)param_2 >> 2) + 1 != lVar5);
    }
  }
  else if (param_1 < param_2) {
    lVar4 = 0;
    lVar5 = (~(ulong)param_1 + (long)param_2 >> 2) + 1;
    do {
      while( true ) {
        __c = param_1[lVar4];
        if ((uint)__c < 0x80) break;
                    /* try { // try from 003d39f4 to 003d39f7 has its CatchHandler @ 003d3a9c */
        iVar2 = wctob(__c);
        cVar1 = (char)iVar2;
        if (iVar2 == -1) {
          cVar1 = param_3;
        }
        param_4[lVar4] = cVar1;
        lVar4 = lVar4 + 1;
        if (lVar4 == lVar5) goto LAB_003d3a1c;
      }
      *(ctype<wchar_t> *)(param_4 + lVar4) = this[(ulong)(uint)__c + 0x19];
      lVar4 = lVar4 + 1;
    } while (lVar4 != lVar5);
  }
LAB_003d3a1c:
  __uselocale(uVar3);
  return param_2;
}

