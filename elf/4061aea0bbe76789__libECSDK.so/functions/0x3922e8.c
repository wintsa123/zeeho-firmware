// 功能：构造 wistringstream 对象。
// rea decompile_all
// name: std::__cxx11::wistringstream::wistringstream
// address: 0x3922e8
// body: available
// range: 0x3922e8-0x39253b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wistringstream::wistringstream(std::__cxx11::wistringstream&&) */

void __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,wistringstream *param_1)

{
  ios_base *this_00;
  wstreambuf *this_01;
  wistringstream *__s2;
  ios_base *piVar1;
  ulong uVar2;
  undefined4 uVar3;
  ios_base iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this_00 = (ios_base *)(this + 0x78);
  ios_base::ios_base(this_00);
  uVar6 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  this[0x15c] = (wistringstream)0x0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined **)this = &DAT_004b29e8;
  *(undefined8 *)(this + 8) = uVar6;
  *(undefined **)(this + 0x78) = &DAT_004b2a10;
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::_M_move(this_00,piVar1);
                    /* try { // try from 00392360 to 00392363 has its CatchHandler @ 00392588 */
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x148));
  uVar6 = *(undefined8 *)(piVar1 + 0xd8);
  iVar4 = piVar1[0xe4];
  uVar3 = *(undefined4 *)(piVar1 + 0xe0);
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  this_01 = (wstreambuf *)(this + 0x10);
  *(undefined8 *)(this + 0x150) = uVar6;
  *(ios_base *)(this + 0x15c) = iVar4;
  lVar7 = *(long *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x158) = uVar3;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined ***)this = &PTR__wistringstream_004b2a58;
  local_30 = -1;
  local_28 = -1;
  *(undefined ***)(this + 0x78) = &PTR__wistringstream_004b2a80;
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  lVar9 = *(long *)(param_1 + 0x58);
  if (lVar7 == 0) {
    lVar8 = *(long *)(param_1 + 0x30);
    uVar5 = 0;
    if (lVar8 == 0) goto LAB_00392444;
LAB_00392408:
    uVar2 = *(ulong *)(param_1 + 0x38);
    local_18 = lVar8 - lVar9 >> 2;
    if (uVar5 < uVar2) {
      uVar5 = uVar2;
    }
    local_10 = (long)(uVar2 - lVar8) >> 2;
    local_8 = *(long *)(param_1 + 0x40) - lVar9 >> 2;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x28);
    lVar8 = *(long *)(param_1 + 0x30);
    local_30 = lVar7 - lVar9 >> 2;
    local_28 = *(long *)(param_1 + 0x20) - lVar9 >> 2;
    local_20 = (long)(uVar5 - lVar9) >> 2;
    if (lVar8 != 0) goto LAB_00392408;
  }
  if (uVar5 != 0) {
    *(long *)(param_1 + 0x60) = (long)(uVar5 - lVar9) >> 2;
  }
LAB_00392444:
                    /* try { // try from 0039244c to 0039244f has its CatchHandler @ 00392578 */
  wstreambuf::wstreambuf(this_01,(wstreambuf *)(param_1 + 0x10));
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  __s2 = param_1 + 0x68;
  *(undefined ***)(this + 0x10) = &PTR__wstringbuf_004b2960;
  *(undefined4 *)(this + 0x50) = uVar3;
  *(wistringstream **)(this + 0x58) = this + 0x68;
  if (*(wistringstream **)(param_1 + 0x58) == __s2) {
    wmemcpy((wchar_t *)(this + 0x68),(wchar_t *)__s2,4);
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0x68);
    *(wistringstream **)(this + 0x58) = *(wistringstream **)(param_1 + 0x58);
    *(undefined8 *)(this + 0x68) = uVar6;
  }
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
  *(wistringstream **)(param_1 + 0x58) = __s2;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  lVar7 = *(long *)(this + 0x58);
  if (local_30 != -1) {
    *(long *)(this + 0x18) = lVar7 + local_30 * 4;
    *(long *)(this + 0x20) = lVar7 + local_28 * 4;
    *(long *)(this + 0x28) = lVar7 + local_20 * 4;
  }
  if (local_18 != -1) {
    wstringbuf::_M_pbump
              ((wstringbuf *)this_01,(wchar_t *)(lVar7 + local_18 * 4),
               (wchar_t *)(lVar7 + local_8 * 4),local_10);
  }
                    /* try { // try from 003924fc to 003924ff has its CatchHandler @ 0039253c */
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 0x10),*(wchar_t **)(param_1 + 0x58),0,0);
  *(wstreambuf **)(this + 0x160) = this_01;
  return;
}

