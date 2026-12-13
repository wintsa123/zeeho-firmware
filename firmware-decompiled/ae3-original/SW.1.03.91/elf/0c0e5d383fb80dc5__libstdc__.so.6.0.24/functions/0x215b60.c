// 功能：istringstream：交换对象内容。
// rea decompile_all
// name: std::__cxx11::istringstream::swap
// address: 0x215b60
// body: available
// range: 0x215b60-0x215f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::istringstream::swap(std::__cxx11::istringstream&) */

void __thiscall std::__cxx11::istringstream::swap(istringstream *this,istringstream *param_1)

{
  locale *this_00;
  locale *this_01;
  ios_base *this_02;
  ios_base *this_03;
  ulong uVar1;
  undefined4 uVar2;
  ios_base iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  locale alStack_88 [8];
  locale alStack_80 [8];
  locale alStack_78 [8];
  istringstream *local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  istringstream *local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this_02 = (ios_base *)(this + *(long *)(*(long *)this + -0x18));
  this_03 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::_M_swap(this_02,this_03);
  ios::_M_cache_locale((ios *)this_02,(locale *)(this_02 + 0xd0));
  ios::_M_cache_locale((ios *)this_03,(locale *)(this_03 + 0xd0));
  local_38 = this + 0x10;
  uVar4 = *(undefined8 *)(this_02 + 0xd8);
  *(undefined8 *)(this_02 + 0xd8) = *(undefined8 *)(this_03 + 0xd8);
  *(undefined8 *)(this_03 + 0xd8) = uVar4;
  iVar3 = this_02[0xe0];
  this_02[0xe0] = this_03[0xe0];
  this_03[0xe0] = iVar3;
  iVar3 = this_02[0xe1];
  this_02[0xe1] = this_03[0xe1];
  this_03[0xe1] = iVar3;
  lVar8 = *(long *)(this + 0x18);
  local_68 = -1;
  local_60 = -1;
  uVar4 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar4;
  local_58 = -1;
  local_50 = -1;
  local_48 = -1;
  local_40 = -1;
  lVar6 = *(long *)(this + 0x58);
  if (lVar8 == 0) {
    lVar7 = *(long *)(this + 0x30);
    if (lVar7 != 0) {
      uVar1 = *(ulong *)(this + 0x38);
      local_50 = lVar7 - lVar6;
      local_48 = uVar1 - lVar7;
      local_40 = *(long *)(this + 0x40) - lVar6;
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = uVar1;
      }
      goto LAB_00215c74;
    }
  }
  else {
    uVar5 = *(ulong *)(this + 0x28);
    local_68 = lVar8 - lVar6;
    lVar7 = *(long *)(this + 0x30);
    local_60 = *(long *)(this + 0x20) - lVar6;
    local_58 = uVar5 - lVar6;
    if (lVar7 != 0) {
      uVar1 = *(ulong *)(this + 0x38);
      local_50 = lVar7 - lVar6;
      local_48 = uVar1 - lVar7;
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
      local_40 = *(long *)(this + 0x40) - lVar6;
    }
LAB_00215c74:
    if (uVar5 != 0) {
      *(ulong *)(this + 0x60) = uVar5 - lVar6;
    }
  }
  lVar9 = *(long *)(param_1 + 0x18);
  lVar7 = *(long *)(param_1 + 0x30);
  local_30 = -1;
  local_28 = -1;
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  lVar6 = *(long *)(param_1 + 0x58);
  if (lVar9 == 0) {
    if (lVar7 == 0) goto LAB_00215cf8;
    uVar1 = *(ulong *)(param_1 + 0x38);
    local_18 = lVar7 - lVar6;
    local_10 = uVar1 - lVar7;
    local_8 = *(long *)(param_1 + 0x40) - lVar6;
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = uVar1;
    }
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x28);
    local_30 = lVar9 - lVar6;
    local_28 = *(long *)(param_1 + 0x20) - lVar6;
    local_20 = uVar5 - lVar6;
    if (lVar7 != 0) {
      uVar1 = *(ulong *)(param_1 + 0x38);
      local_18 = lVar7 - lVar6;
      local_10 = uVar1 - lVar7;
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
      local_8 = *(long *)(param_1 + 0x40) - lVar6;
    }
  }
  if (uVar5 != 0) {
    *(ulong *)(param_1 + 0x60) = uVar5 - lVar6;
  }
LAB_00215cf8:
  *(long *)(this + 0x18) = lVar9;
  *(long *)(param_1 + 0x18) = lVar8;
  this_00 = (locale *)(this + 0x48);
  this_01 = (locale *)(param_1 + 0x48);
  uVar4 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  uVar4 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  uVar4 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  uVar4 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  uVar4 = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  local_70 = param_1 + 0x10;
  locale::locale(alStack_78,this_00);
  locale::operator=(this_00,this_01);
  locale::operator=(this_01,alStack_78);
  locale::~locale(alStack_78);
  locale::locale(alStack_78,this_01);
  locale::locale(alStack_80,this_00);
  locale::operator=(this_00,alStack_78);
  locale::locale(alStack_88,this_01);
                    /* try { // try from 00215dd0 to 00215dd3 has its CatchHandler @ 00215f10 */
  (**(code **)(*(long *)(param_1 + 0x10) + 0x10))(param_1 + 0x10,alStack_80);
  locale::operator=(this_01,alStack_80);
  locale::~locale(alStack_88);
  locale::~locale(alStack_80);
  locale::~locale(alStack_78);
  uVar2 = *(undefined4 *)(this + 0x50);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  __cxx11::string::swap((string *)(this + 0x58),(string *)(param_1 + 0x58));
  lVar6 = *(long *)(local_38 + 0x48);
  if (local_30 != -1) {
    *(long *)(local_38 + 8) = lVar6 + local_30;
    *(long *)(local_38 + 0x10) = lVar6 + local_28;
    *(long *)(local_38 + 0x18) = lVar6 + local_20;
  }
  if (local_18 != -1) {
    stringbuf::_M_pbump((stringbuf *)local_38,(char *)(lVar6 + local_18),(char *)(lVar6 + local_8),
                        local_10);
  }
  lVar6 = *(long *)(local_70 + 0x48);
  if (local_68 != -1) {
    *(long *)(local_70 + 8) = lVar6 + local_68;
    *(long *)(local_70 + 0x10) = lVar6 + local_60;
    *(long *)(local_70 + 0x18) = lVar6 + local_58;
  }
  if (local_50 != -1) {
    stringbuf::_M_pbump((stringbuf *)local_70,(char *)(lVar6 + local_50),(char *)(lVar6 + local_40),
                        local_48);
  }
  return;
}

