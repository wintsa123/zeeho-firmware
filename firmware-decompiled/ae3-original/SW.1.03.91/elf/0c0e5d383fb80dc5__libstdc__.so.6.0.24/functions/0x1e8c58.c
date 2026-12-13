// 功能：功能未能确认；可见对 _M_extract_via_format 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get_date
// address: 0x1e8c58
// body: available
// range: 0x1e8c58-0x1e8dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_date(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
do_get_date(undefined8 param_1,undefined8 param_2,ulong param_3,long *param_4,undefined8 param_5,
           long param_6,uint *param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  __timepunct *p_Var3;
  long *plVar4;
  bool bVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  p_Var3 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_6 + 0xd0));
  auVar7 = _M_extract_via_format
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0x10));
  plVar4 = auVar7._0_8_;
  uVar6 = auVar7._8_8_ & 0xffffffff;
  if (plVar4 == (long *)0x0) {
LAB_001e8d70:
    plVar4 = (long *)0x0;
    if (param_4 != (long *)0x0) {
      if ((int)param_5 != -1) goto LAB_001e8d00;
      bVar5 = true;
LAB_001e8d4c:
      if ((int *)param_4[2] < (int *)param_4[3]) {
        iVar1 = *(int *)param_4[2];
      }
      else {
        iVar1 = (**(code **)(*param_4 + 0x48))(param_4);
      }
      if ((iVar1 == -1) != bVar5) goto LAB_001e8d00;
    }
  }
  else {
    if (auVar7._8_4_ == -1) {
      if ((uint *)plVar4[2] < (uint *)plVar4[3]) {
        uVar2 = *(uint *)plVar4[2];
      }
      else {
        uVar2 = (**(code **)(*plVar4 + 0x48))();
      }
      if (uVar2 == 0xffffffff) goto LAB_001e8d70;
      uVar6 = (ulong)uVar2;
    }
    if (param_4 == (long *)0x0) goto LAB_001e8d00;
    if ((int)param_5 == -1) {
      bVar5 = false;
      goto LAB_001e8d4c;
    }
  }
  *param_7 = *param_7 | 2;
LAB_001e8d00:
  auVar7._8_8_ = param_3 & 0xffffffff00000000 | uVar6;
  auVar7._0_8_ = plVar4;
  return auVar7;
}

