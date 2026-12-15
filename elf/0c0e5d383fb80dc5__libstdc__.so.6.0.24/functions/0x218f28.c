// 功能：功能未能确认；可见对 _M_pbump 的调用。
// rea decompile_all
// name: std::__cxx11::wstringbuf::seekoff
// address: 0x218f28
// body: available
// range: 0x218f28-0x2190af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::seekoff(long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined1  [16] __thiscall
std::__cxx11::wstringbuf::seekoff(wstringbuf *this,ulong param_1,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  uVar1 = *(uint *)(this + 0x40) & 8;
  bVar4 = (param_4 & uVar1) != 0;
  uVar6 = (uint)((*(uint *)(this + 0x40) & param_4 & 0x10) != 0);
  uVar3 = uVar6;
  if (param_3 == 1) {
    uVar3 = 0;
  }
  bVar5 = (param_4 & 0x10) != 0;
  uVar2 = bVar4 & uVar3;
  uVar6 = uVar6 & (param_4 ^ 8) >> 3;
  if (bVar4 == 0 || bVar5) {
    lVar8 = *(long *)(this + 0x20);
    if ((lVar8 == 0 && param_1 != 0) || (uVar6 == 0 && uVar2 == 0)) goto LAB_00219018;
  }
  else {
    lVar8 = *(long *)(this + 8);
    if (lVar8 == 0 && param_1 != 0) {
LAB_00219018:
      return ZEXT816(0xffffffffffffffff);
    }
  }
  uVar7 = *(ulong *)(this + 0x28);
  if ((uVar7 != 0) && (*(ulong *)(this + 0x18) < uVar7)) {
    if (uVar1 == 0) {
      *(ulong *)(this + 8) = uVar7;
      *(ulong *)(this + 0x10) = uVar7;
    }
    *(ulong *)(this + 0x18) = uVar7;
  }
  if (param_3 == 1) {
    uVar7 = param_1 + ((long)(uVar7 - lVar8) >> 2);
    param_1 = param_1 + (*(long *)(this + 0x10) - lVar8 >> 2);
    if ((((!bVar5 || uVar3 != 0) && bVar4) && (long)param_1 < 0) == (bVar5 && uVar3 == 0 || !bVar4))
    goto LAB_00219028;
  }
  else {
    if (param_3 == 2) {
      param_1 = param_1 + (*(long *)(this + 0x18) - lVar8 >> 2);
    }
    uVar7 = param_1;
    if ((((!bVar5 || uVar3 != 0) && bVar4) && (long)param_1 < 0) == (bVar5 && uVar3 == 0 || !bVar4))
    {
LAB_00219028:
      if ((long)param_1 <= *(long *)(this + 0x18) - lVar8 >> 2) {
        *(ulong *)(this + 0x10) = *(long *)(this + 8) + param_1 * 4;
        goto LAB_00218fe0;
      }
    }
  }
  param_1 = 0xffffffffffffffff;
LAB_00218fe0:
  if ((-1 < (long)uVar7 && (uVar6 != 0 || uVar2 != 0)) &&
     ((long)uVar7 <= *(long *)(this + 0x18) - lVar8 >> 2)) {
    _M_pbump(this,*(wchar_t **)(this + 0x20),*(wchar_t **)(this + 0x30),uVar7);
    param_1 = uVar7;
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_1;
  return auVar9;
}

