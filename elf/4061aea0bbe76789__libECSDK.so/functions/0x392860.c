// 功能：wistringstream：交换对象内容。
// rea decompile_all
// name: std::__cxx11::wistringstream::swap
// address: 0x392860
// body: available
// range: 0x392860-0x392c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wistringstream::swap(std::__cxx11::wistringstream&) */

void __thiscall std::__cxx11::wistringstream::swap(wistringstream *this,wistringstream *param_1)

{
  locale *this_00;
  locale *this_01;
  ios_base *this_02;
  ios_base *this_03;
  ulong uVar1;
  undefined4 uVar2;
  ios_base iVar3;
  ios_base iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  locale alStack_88 [8];
  locale alStack_80 [8];
  locale alStack_78 [8];
  wistringstream *local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  wistringstream *local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this_02 = (ios_base *)(this + *(long *)(*(long *)this + -0x18));
  this_03 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::_M_swap(this_02,this_03);
  wios::_M_cache_locale((wios *)this_02,(locale *)(this_02 + 0xd0));
  wios::_M_cache_locale((wios *)this_03,(locale *)(this_03 + 0xd0));
  iVar3 = this_03[0xe4];
  local_38 = this + 0x10;
  lVar10 = *(long *)(this + 0x18);
  uVar5 = *(undefined8 *)(this_02 + 0xd8);
  *(undefined8 *)(this_02 + 0xd8) = *(undefined8 *)(this_03 + 0xd8);
  *(undefined8 *)(this_03 + 0xd8) = uVar5;
  uVar2 = *(undefined4 *)(this_02 + 0xe0);
  *(undefined4 *)(this_02 + 0xe0) = *(undefined4 *)(this_03 + 0xe0);
  iVar4 = this_02[0xe4];
  *(undefined4 *)(this_03 + 0xe0) = uVar2;
  this_02[0xe4] = iVar3;
  this_03[0xe4] = iVar4;
  local_68 = -1;
  local_60 = -1;
  uVar5 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  local_58 = -1;
  lVar8 = *(long *)(this + 0x58);
  local_50 = -1;
  local_48 = -1;
  *(undefined8 *)(param_1 + 8) = uVar5;
  local_40 = -1;
  if (lVar10 == 0) {
    lVar7 = *(long *)(this + 0x30);
    uVar6 = 0;
    if (lVar7 != 0) goto LAB_00392960;
  }
  else {
    uVar6 = *(ulong *)(this + 0x28);
    lVar7 = *(long *)(this + 0x30);
    local_68 = lVar10 - lVar8 >> 2;
    local_60 = *(long *)(this + 0x20) - lVar8 >> 2;
    local_58 = (long)(uVar6 - lVar8) >> 2;
    if (lVar7 != 0) {
LAB_00392960:
      uVar1 = *(ulong *)(this + 0x38);
      local_50 = lVar7 - lVar8 >> 2;
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
      local_48 = (long)(uVar1 - lVar7) >> 2;
      local_40 = *(long *)(this + 0x40) - lVar8 >> 2;
    }
    if (uVar6 != 0) {
      *(long *)(this + 0x60) = (long)(uVar6 - lVar8) >> 2;
    }
  }
  lVar9 = *(long *)(param_1 + 0x18);
  lVar8 = *(long *)(param_1 + 0x30);
  local_30 = -1;
  local_28 = -1;
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  lVar7 = *(long *)(param_1 + 0x58);
  if (lVar9 == 0) {
    uVar6 = 0;
    if (lVar8 == 0) goto LAB_00392a30;
LAB_003929f4:
    uVar1 = *(ulong *)(param_1 + 0x38);
    local_18 = lVar8 - lVar7 >> 2;
    if (uVar6 < uVar1) {
      uVar6 = uVar1;
    }
    local_10 = (long)(uVar1 - lVar8) >> 2;
    local_8 = *(long *)(param_1 + 0x40) - lVar7 >> 2;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x28);
    local_30 = lVar9 - lVar7 >> 2;
    local_28 = *(long *)(param_1 + 0x20) - lVar7 >> 2;
    local_20 = (long)(uVar6 - lVar7) >> 2;
    if (lVar8 != 0) goto LAB_003929f4;
  }
  if (uVar6 != 0) {
    *(long *)(param_1 + 0x60) = (long)(uVar6 - lVar7) >> 2;
  }
LAB_00392a30:
  *(long *)(this + 0x18) = lVar9;
  *(long *)(param_1 + 0x18) = lVar10;
  this_00 = (locale *)(this + 0x48);
  this_01 = (locale *)(param_1 + 0x48);
  uVar5 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar5;
  local_70 = param_1 + 0x10;
  locale::locale(alStack_78,this_00);
  locale::operator=(this_00,this_01);
  locale::operator=(this_01,alStack_78);
  locale::~locale(alStack_78);
  locale::locale(alStack_78,this_01);
  locale::locale(alStack_80,this_00);
  locale::operator=(this_00,alStack_78);
  locale::locale(alStack_88,this_01);
                    /* try { // try from 00392b08 to 00392b0b has its CatchHandler @ 00392c08 */
  (**(code **)(*(long *)(param_1 + 0x10) + 0x10))(param_1 + 0x10,alStack_80);
  locale::operator=(this_01,alStack_80);
  locale::~locale(alStack_88);
  locale::~locale(alStack_80);
  locale::~locale(alStack_78);
  uVar2 = *(undefined4 *)(this + 0x50);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  __cxx11::wstring::swap((wstring *)(this + 0x58),(wstring *)(param_1 + 0x58));
  lVar8 = *(long *)(local_38 + 0x48);
  if (local_30 != -1) {
    *(long *)(local_38 + 8) = lVar8 + local_30 * 4;
    *(long *)(local_38 + 0x10) = lVar8 + local_28 * 4;
    *(long *)(local_38 + 0x18) = lVar8 + local_20 * 4;
  }
  if (local_18 != -1) {
    wstringbuf::_M_pbump
              ((wstringbuf *)local_38,(wchar_t *)(lVar8 + local_18 * 4),
               (wchar_t *)(lVar8 + local_8 * 4),local_10);
  }
  lVar8 = *(long *)(local_70 + 0x48);
  if (local_68 != -1) {
    *(long *)(local_70 + 8) = lVar8 + local_68 * 4;
    *(long *)(local_70 + 0x10) = lVar8 + local_60 * 4;
    *(long *)(local_70 + 0x18) = lVar8 + local_58 * 4;
  }
  if (local_50 != -1) {
    wstringbuf::_M_pbump
              ((wstringbuf *)local_70,(wchar_t *)(lVar8 + local_50 * 4),
               (wchar_t *)(lVar8 + local_40 * 4),local_48);
  }
  return;
}

