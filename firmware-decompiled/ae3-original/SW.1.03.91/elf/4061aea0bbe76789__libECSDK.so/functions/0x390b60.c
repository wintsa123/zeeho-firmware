// 功能：功能未能确认；可见对 _M_pbump 的调用。
// rea decompile_all
// name: std::__cxx11::wstringbuf::seekpos
// address: 0x390b60
// body: available
// range: 0x390b60-0x390c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined1  [16]
std::__cxx11::wstringbuf::seekpos(wstringbuf *param_1,long param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  uVar2 = *(uint *)(param_1 + 0x40);
  uVar1 = param_4 & uVar2 & 8;
  if (uVar1 == 0) {
    lVar3 = *(long *)(param_1 + 0x20);
  }
  else {
    lVar3 = *(long *)(param_1 + 8);
  }
  if ((lVar3 != 0 || param_2 == 0) && ((param_4 & 0x18 & uVar2) != 0)) {
    uVar4 = *(ulong *)(param_1 + 0x28);
    if ((uVar4 != 0) && (*(ulong *)(param_1 + 0x18) < uVar4)) {
      if ((uVar2 & 8) == 0) {
        *(ulong *)(param_1 + 8) = uVar4;
        *(ulong *)(param_1 + 0x10) = uVar4;
      }
      *(ulong *)(param_1 + 0x18) = uVar4;
    }
    if ((-1 < param_2) && (param_2 <= *(long *)(param_1 + 0x18) - lVar3 >> 2)) {
      if (uVar1 != 0) {
        *(long *)(param_1 + 0x10) = *(long *)(param_1 + 8) + param_2 * 4;
      }
      if ((param_4 & 0x10 & uVar2) != 0) {
        _M_pbump(param_1,*(wchar_t **)(param_1 + 0x20),*(wchar_t **)(param_1 + 0x30),param_2);
      }
      auVar5._8_8_ = param_3;
      auVar5._0_8_ = param_2;
      return auVar5;
    }
  }
  return ZEXT816(0xffffffffffffffff);
}

