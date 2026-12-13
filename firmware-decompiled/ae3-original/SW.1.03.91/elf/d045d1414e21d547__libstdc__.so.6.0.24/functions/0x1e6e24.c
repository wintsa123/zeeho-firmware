// 功能：功能未能确认；可见对 __uselocale、wctob 的调用。
// rea decompile_all
// name: std::ctype<wchar_t>::_M_initialize_ctype
// address: 0x1e6e24
// body: available
// range: 0x1e6e24-0x1e6fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ctype<wchar_t>::_M_initialize_ctype() */

void __thiscall std::ctype<wchar_t>::_M_initialize_ctype(ctype<wchar_t> *this)

{
  undefined2 uVar1;
  int iVar2;
  wint_t wVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong local_18;
  ulong local_10;
  uint local_4;
  
  uVar4 = __uselocale(*(undefined8 *)(this + 0x10));
  for (local_4 = 0; local_4 < 0x80; local_4 = local_4 + 1) {
    iVar2 = wctob(local_4);
    if (iVar2 == -1) break;
    this[(ulong)local_4 + 0x19] = SUB41(iVar2,0);
  }
  if (local_4 == 0x80) {
    this[0x18] = (ctype<wchar_t>)0x1;
  }
  else {
    this[0x18] = (ctype<wchar_t>)0x0;
  }
  for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
    wVar3 = btowc((int)local_10);
    *(wint_t *)(this + (local_10 + 0x24) * 4 + 0xc) = wVar3;
  }
  for (local_18 = 0; local_18 < 0xc; local_18 = local_18 + 1) {
    if (local_18 < 8) {
      uVar1 = (undefined2)((1 << (ulong)((uint)local_18 & 0x1f) & 0xffU) << 8);
    }
    else {
      uVar1 = (undefined2)((uint)(1 << (ulong)((uint)local_18 & 0x1f)) >> 8);
    }
    *(undefined2 *)(this + (local_18 + 0x248) * 2 + 0xc) = uVar1;
    uVar5 = _M_convert_to_wmask(this,*(ushort *)(this + (local_18 + 0x248) * 2 + 0xc));
    *(undefined8 *)(this + (local_18 + 0x98) * 8) = uVar5;
  }
  __uselocale(uVar4);
  return;
}

