// 功能：功能未能确认；可见对 _M_widen_init、_M_extract_via_format 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
// address: 0x1dfed8
// body: available
// range: 0x1dfed8-0x1e00f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char, char) const */

undefined1  [16]
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
          (long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,undefined8 param_8,char param_9,char param_10)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ctype *this;
  long *plVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  ctype local_8;
  char local_7;
  char local_6;
  undefined1 local_5;
  
  if (*(code **)(*param_1 + 0x40) != do_get) {
    auVar7 = (**(code **)(*param_1 + 0x40))();
    return auVar7;
  }
  this = use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
  *param_7 = 0;
  if (this[0x38] == (ctype)0x0) {
    ctype<char>::_M_widen_init((ctype<char> *)this);
    local_8 = (ctype)0x25;
    if (*(code **)(*(long *)this + 0x30) != ctype<char>::do_widen) {
      local_8 = (ctype)(**(code **)(*(long *)this + 0x30))(this);
    }
  }
  else {
    local_8 = this[0x5e];
  }
  if (param_10 == '\0') {
    local_7 = param_9;
    local_6 = '\0';
  }
  else {
    local_7 = param_10;
    local_6 = param_9;
    local_5 = 0;
  }
  auVar7 = _M_extract_via_format
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_8);
  plVar4 = auVar7._0_8_;
  uVar5 = auVar7._8_8_ & 0xffffffff;
  if (plVar4 == (long *)0x0) {
LAB_001e0028:
    plVar4 = (long *)0x0;
    if (param_4 != (long *)0x0) {
      if ((int)param_5 != -1) goto LAB_001dffd4;
      bVar6 = true;
LAB_001e0040:
      bVar1 = false;
      if ((ulong)param_4[3] <= (ulong)param_4[2]) {
        iVar2 = (**(code **)(*param_4 + 0x48))(param_4);
        bVar1 = iVar2 == -1;
      }
      if (bVar6 != bVar1) goto LAB_001dffd4;
    }
  }
  else {
    if (auVar7._8_4_ == -1) {
      if ((byte *)plVar4[2] < (byte *)plVar4[3]) {
        uVar5 = (ulong)*(byte *)plVar4[2];
      }
      else {
        uVar3 = (**(code **)(*plVar4 + 0x48))();
        if (uVar3 == 0xffffffff) goto LAB_001e0028;
        uVar5 = (ulong)uVar3;
      }
    }
    if (param_4 == (long *)0x0) goto LAB_001dffd4;
    bVar6 = false;
    if ((int)param_5 == -1) goto LAB_001e0040;
  }
  *param_7 = *param_7 | 2;
LAB_001dffd4:
  auVar7._8_8_ = uVar5;
  auVar7._0_8_ = plVar4;
  return auVar7;
}

