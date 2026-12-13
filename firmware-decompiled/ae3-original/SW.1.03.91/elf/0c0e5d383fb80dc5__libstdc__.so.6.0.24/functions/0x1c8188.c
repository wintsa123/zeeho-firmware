// 功能：功能未能确认；可见对 __uselocale、wctob 的调用。
// rea decompile_all
// name: std::ctype<wchar_t>::_M_initialize_ctype
// address: 0x1c8188
// body: available
// range: 0x1c8188-0x1c8263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c8254 to 0x18b400 <EXTERNAL>::__uselocale (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ctype<wchar_t>::_M_initialize_ctype() */

void __thiscall std::ctype<wchar_t>::_M_initialize_ctype(ctype<wchar_t> *this)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  wint_t wVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  ctype<wchar_t> *pcVar10;
  ctype<wchar_t> *pcVar11;
  
  uVar6 = __uselocale(*(undefined8 *)(this + 0x10));
  lVar8 = 0;
  do {
                    /* try { // try from 001c81c8 to 001c81cb has its CatchHandler @ 001c8264 */
    iVar4 = wctob((wint_t)lVar8);
    if (iVar4 == -1) {
      this[0x18] = (ctype<wchar_t>)0x0;
      goto LAB_001c81d8;
    }
    lVar1 = lVar8 + 1;
    this[lVar8 + 0x19] = SUB41(iVar4,0);
    lVar8 = lVar1;
  } while (lVar1 != 0x80);
  this[0x18] = (ctype<wchar_t>)0x1;
LAB_001c81d8:
  lVar8 = 0;
  pcVar10 = this + 0x9c;
  do {
                    /* try { // try from 001c81e4 to 001c81e7 has its CatchHandler @ 001c8274 */
    wVar5 = btowc((int)lVar8);
    *(wint_t *)pcVar10 = wVar5;
    lVar8 = lVar8 + 1;
    pcVar10 = pcVar10 + 4;
  } while (lVar8 != 0x100);
  uVar9 = 0;
  pcVar10 = this + 0x4c0;
  pcVar11 = this + 0x49c;
  do {
    uVar3 = 1 << (ulong)((uint)uVar9 & 0x1f);
    uVar2 = (ushort)(uVar3 >> 8);
    if (uVar9 < 8) {
      uVar2 = (ushort)((uVar3 & 0xff) << 8);
    }
    *(ushort *)pcVar11 = uVar2;
    uVar9 = uVar9 + 1;
    uVar7 = _M_convert_to_wmask(this,uVar2);
    *(undefined8 *)pcVar10 = uVar7;
    pcVar10 = pcVar10 + 8;
    pcVar11 = pcVar11 + 2;
  } while (uVar9 != 0xc);
  __uselocale(uVar6);
  return;
}

