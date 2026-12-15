// 功能：wstringbuf：交换对象内容。
// rea decompile_all
// name: std::__cxx11::wstringbuf::swap
// address: 0x2197f8
// body: available
// range: 0x2197f8-0x219b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::swap(std::__cxx11::wstringbuf&) */

void __thiscall std::__cxx11::wstringbuf::swap(wstringbuf *this,wstringbuf *param_1)

{
  locale *this_00;
  locale *this_01;
  ulong uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  locale alStack_88 [8];
  locale alStack_80 [8];
  locale alStack_78 [8];
  wstringbuf *local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  wstringbuf *local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar8 = *(long *)(this + 8);
  lVar5 = *(long *)(this + 0x20);
  lVar6 = *(long *)(this + 0x48);
  local_68 = -1;
  local_60 = -1;
  local_58 = -1;
  local_50 = -1;
  local_48 = -1;
  local_40 = -1;
  if (lVar8 == 0) {
    uVar4 = 0;
    if (lVar5 != 0) goto LAB_00219874;
  }
  else {
    uVar4 = *(ulong *)(this + 0x18);
    local_68 = lVar8 - lVar6 >> 2;
    local_60 = *(long *)(this + 0x10) - lVar6 >> 2;
    local_58 = (long)(uVar4 - lVar6) >> 2;
    if (lVar5 != 0) {
LAB_00219874:
      uVar1 = *(ulong *)(this + 0x28);
      local_50 = lVar5 - lVar6 >> 2;
      if (uVar4 < uVar1) {
        uVar4 = uVar1;
      }
      local_48 = (long)(uVar1 - lVar5) >> 2;
      local_40 = *(long *)(this + 0x30) - lVar6 >> 2;
    }
    if (uVar4 != 0) {
      *(long *)(this + 0x50) = (long)(uVar4 - lVar6) >> 2;
    }
  }
  lVar7 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x20);
  local_30 = -1;
  local_28 = -1;
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  lVar6 = *(long *)(param_1 + 0x48);
  if (lVar7 == 0) {
    uVar4 = 0;
    if (lVar5 == 0) goto LAB_00219944;
LAB_00219908:
    uVar1 = *(ulong *)(param_1 + 0x28);
    local_18 = lVar5 - lVar6 >> 2;
    if (uVar4 < uVar1) {
      uVar4 = uVar1;
    }
    local_10 = (long)(uVar1 - lVar5) >> 2;
    local_8 = *(long *)(param_1 + 0x30) - lVar6 >> 2;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x18);
    local_30 = lVar7 - lVar6 >> 2;
    local_28 = *(long *)(param_1 + 0x10) - lVar6 >> 2;
    local_20 = (long)(uVar4 - lVar6) >> 2;
    if (lVar5 != 0) goto LAB_00219908;
  }
  if (uVar4 != 0) {
    *(long *)(param_1 + 0x50) = (long)(uVar4 - lVar6) >> 2;
  }
LAB_00219944:
  *(long *)(this + 8) = lVar7;
  this_00 = (locale *)(this + 0x38);
  *(long *)(param_1 + 8) = lVar8;
  this_01 = (locale *)(param_1 + 0x38);
  uVar3 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  local_70 = param_1;
  local_38 = this;
  locale::locale(alStack_78,this_00);
  locale::operator=(this_00,this_01);
  locale::operator=(this_01,alStack_78);
  locale::~locale(alStack_78);
  locale::locale(alStack_88,this_01);
  locale::locale(alStack_80,this_00);
                    /* try { // try from 00219a04 to 00219a07 has its CatchHandler @ 00219b60 */
  (**(code **)(*(long *)this + 0x10))(this,alStack_88);
  locale::operator=(this_00,alStack_88);
  locale::locale(alStack_78,this_01);
                    /* try { // try from 00219a30 to 00219a33 has its CatchHandler @ 00219b2c */
  (**(code **)(*(long *)param_1 + 0x10))(param_1,alStack_80);
  locale::operator=(this_01,alStack_80);
  locale::~locale(alStack_78);
  locale::~locale(alStack_80);
  locale::~locale(alStack_88);
  uVar2 = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  __cxx11::wstring::swap((wstring *)(this + 0x48),(wstring *)(param_1 + 0x48));
  lVar5 = *(long *)(local_38 + 0x48);
  if (local_30 != -1) {
    *(long *)(local_38 + 8) = lVar5 + local_30 * 4;
    *(long *)(local_38 + 0x10) = lVar5 + local_28 * 4;
    *(long *)(local_38 + 0x18) = lVar5 + local_20 * 4;
  }
  if (local_18 != -1) {
    _M_pbump(local_38,(wchar_t *)(lVar5 + local_18 * 4),(wchar_t *)(lVar5 + local_8 * 4),local_10);
  }
  lVar5 = *(long *)(local_70 + 0x48);
  if (local_68 != -1) {
    *(long *)(local_70 + 8) = lVar5 + local_68 * 4;
    *(long *)(local_70 + 0x10) = lVar5 + local_60 * 4;
    *(long *)(local_70 + 0x18) = lVar5 + local_58 * 4;
  }
  if (local_50 != -1) {
    _M_pbump(local_70,(wchar_t *)(lVar5 + local_50 * 4),(wchar_t *)(lVar5 + local_40 * 4),local_48);
  }
  return;
}

