// 功能：构造 wistringstream 对象。
// rea decompile_all
// name: std::__cxx11::wistringstream::wistringstream
// address: 0x392060
// body: available
// range: 0x392060-0x3922a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wistringstream::wistringstream(std::__cxx11::wistringstream&&) */

void __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,wistringstream *param_1)

{
  wstreambuf *this_00;
  wchar_t *__s2;
  ios_base *this_01;
  ios_base *piVar1;
  ulong uVar2;
  undefined4 uVar3;
  ios_base iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *in_x2;
  long lVar9;
  long lVar10;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this_00 = (wstreambuf *)(this + 0x10);
  lVar5 = *(long *)(param_1 + 8);
  lVar9 = in_x2[1];
  lVar10 = *(long *)(lVar5 + -0x18);
  *(long *)this = lVar5;
  lVar8 = *in_x2;
  *(undefined8 *)(this + lVar10) = *(undefined8 *)(param_1 + 0x10);
  *(long *)(this + 8) = lVar9;
  this_01 = (ios_base *)(this + *(long *)(lVar5 + -0x18));
  piVar1 = (ios_base *)((long)in_x2 + *(long *)(lVar8 + -0x18));
  ios_base::_M_move(this_01,piVar1);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0xd0));
  uVar6 = *(undefined8 *)(piVar1 + 0xd8);
  lVar9 = in_x2[0xb];
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  uVar3 = *(undefined4 *)(piVar1 + 0xe0);
  *(undefined8 *)(this_01 + 0xd8) = uVar6;
  iVar4 = piVar1[0xe4];
  *(undefined8 *)(this_01 + 0xe8) = 0;
  *(undefined4 *)(this_01 + 0xe0) = uVar3;
  this_01[0xe4] = iVar4;
  lVar8 = *(long *)param_1;
  in_x2[1] = 0;
  lVar5 = in_x2[3];
  *(long *)this = lVar8;
  local_30 = -1;
  local_28 = -1;
  *(undefined8 *)(this + *(long *)(lVar8 + -0x18)) = *(undefined8 *)(param_1 + 0x18);
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  if (lVar5 == 0) {
    lVar8 = in_x2[6];
    uVar7 = 0;
    if (lVar8 == 0) goto LAB_003921a4;
LAB_00392168:
    uVar2 = in_x2[7];
    local_18 = lVar8 - lVar9 >> 2;
    if (uVar7 < uVar2) {
      uVar7 = uVar2;
    }
    local_10 = (long)(uVar2 - lVar8) >> 2;
    local_8 = in_x2[8] - lVar9 >> 2;
  }
  else {
    uVar7 = in_x2[5];
    lVar8 = in_x2[6];
    local_30 = lVar5 - lVar9 >> 2;
    local_28 = in_x2[4] - lVar9 >> 2;
    local_20 = (long)(uVar7 - lVar9) >> 2;
    if (lVar8 != 0) goto LAB_00392168;
  }
  if (uVar7 != 0) {
    in_x2[0xc] = (long)(uVar7 - lVar9) >> 2;
  }
LAB_003921a4:
                    /* try { // try from 003921ac to 003921af has its CatchHandler @ 003922a4 */
  wstreambuf::wstreambuf(this_00,(wstreambuf *)(in_x2 + 2));
  lVar5 = in_x2[10];
  __s2 = (wchar_t *)(in_x2 + 0xd);
  *(undefined ***)(this + 0x10) = &PTR__wstringbuf_004b2960;
  *(int *)(this + 0x50) = (int)lVar5;
  *(wistringstream **)(this + 0x58) = this + 0x68;
  if ((wchar_t *)in_x2[0xb] == __s2) {
    wmemcpy((wchar_t *)(this + 0x68),__s2,4);
  }
  else {
    lVar5 = in_x2[0xd];
    *(wchar_t **)(this + 0x58) = (wchar_t *)in_x2[0xb];
    *(long *)(this + 0x68) = lVar5;
  }
  *(long *)(this + 0x60) = in_x2[0xc];
  in_x2[0xb] = (long)__s2;
  in_x2[0xc] = 0;
  *(undefined4 *)(in_x2 + 0xd) = 0;
  lVar5 = *(long *)(this + 0x58);
  if (local_30 != -1) {
    *(long *)(this + 0x18) = lVar5 + local_30 * 4;
    *(long *)(this + 0x20) = lVar5 + local_28 * 4;
    *(long *)(this + 0x28) = lVar5 + local_20 * 4;
  }
  if (local_18 != -1) {
    wstringbuf::_M_pbump
              ((wstringbuf *)this_00,(wchar_t *)(lVar5 + local_18 * 4),
               (wchar_t *)(lVar5 + local_8 * 4),local_10);
  }
                    /* try { // try from 00392258 to 0039225b has its CatchHandler @ 003922d0 */
  wstringbuf::_M_sync((wstringbuf *)(in_x2 + 2),(wchar_t *)in_x2[0xb],0,0);
  *(wstreambuf **)(this + *(long *)(*(long *)this + -0x18) + 0xe8) = this_00;
  return;
}

