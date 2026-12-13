// 功能：功能未能确认；可见对 std::wstring::assign、std::wstring::swap 的调用。
// rea decompile_all
// name: std::wostringstream::str
// address: 0x1d1740
// body: available
// range: 0x1d1740-0x1d186f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001d1860) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001d17c0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::wostringstream::str() const */

void std::wostringstream::str(void)

{
  char cVar1;
  bool bVar2;
  long in_x0;
  allocator *paVar3;
  ulong uVar4;
  wchar_t *pwVar5;
  wchar_t wVar6;
  wstring *in_x8;
  undefined1 auStack_18 [16];
  wchar_t *local_8;
  
  *(undefined **)in_x8 = &DAT_00293bf0;
  uVar4 = *(ulong *)(in_x0 + 0x30);
  if (uVar4 == 0) {
                    /* try { // try from 001d1824 to 001d1827 has its CatchHandler @ 001d18b4 */
    std::wstring::assign(in_x8,(wstring *)(in_x0 + 0x50));
    return;
  }
  if (*(ulong *)(in_x0 + 0x20) < uVar4) {
                    /* try { // try from 001d17c0 to 001d17c3 has its CatchHandler @ 001d18b4 */
    local_8 = std::wstring::_S_construct<wchar_t*>(in_x0,uVar4,auStack_18,0);
                    /* try { // try from 001d17d0 to 001d17d3 has its CatchHandler @ 001d18bc */
    std::wstring::swap(in_x8,(wstring *)&local_8);
    paVar3 = (allocator *)(local_8 + -6);
    if (paVar3 == (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
      return;
    }
    pwVar5 = local_8 + -2;
    do {
      wVar6 = *pwVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pwVar5,0x10);
      if (bVar2) {
        *pwVar5 = wVar6 + L'\xffffffff';
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
                    /* try { // try from 001d1784 to 001d1787 has its CatchHandler @ 001d18b4 */
    local_8 = std::wstring::_S_construct<wchar_t*>(in_x0,*(ulong *)(in_x0 + 0x20),auStack_18,0);
                    /* try { // try from 001d1794 to 001d1797 has its CatchHandler @ 001d1870 */
    std::wstring::swap(in_x8,(wstring *)&local_8);
    paVar3 = (allocator *)(local_8 + -6);
    if (paVar3 == (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
      return;
    }
    pwVar5 = local_8 + -2;
    do {
      wVar6 = *pwVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pwVar5,0x10);
      if (bVar2) {
        *pwVar5 = wVar6 + L'\xffffffff';
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (wVar6 < L'\x01') {
    std::wstring::_Rep::_M_destroy(paVar3);
  }
  return;
}

