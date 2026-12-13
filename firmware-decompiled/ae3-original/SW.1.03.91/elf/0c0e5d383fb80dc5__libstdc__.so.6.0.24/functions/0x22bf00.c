// 功能：功能未能确认；可见对 std::string::reserve、_M_extract_float 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
// address: 0x22bf00
// body: available
// range: 0x22bf00-0x22c0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long double&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined8 param_1,undefined8 param_2,ulong param_3,long *param_4,undefined8 param_5,
          undefined8 param_6,_Ios_Iostate *param_7,longdouble *param_8)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  long *plVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  char *local_10;
  __locale_struct *local_8;
  
  local_10 = &DAT_00293bd0;
                    /* try { // try from 0022bf58 to 0022c0bf has its CatchHandler @ 0022c0c4 */
  std::string::reserve((string *)&local_10,0x20);
  auVar7 = _M_extract_float(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                            (string *)&local_10);
  pcVar1 = local_10;
  plVar5 = auVar7._0_8_;
  uVar6 = auVar7._8_8_ & 0xffffffff;
  local_8 = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar1,param_8,param_7,&local_8);
  if (plVar5 == (long *)0x0) {
LAB_0022c084:
    plVar5 = (long *)0x0;
    if (param_4 != (long *)0x0) {
      bVar4 = true;
      if ((int)param_5 != -1) goto joined_r0x0022c074;
LAB_0022c040:
      if ((int *)param_4[2] < (int *)param_4[3]) {
        iVar2 = *(int *)param_4[2];
      }
      else {
        iVar2 = (**(code **)(*param_4 + 0x48))(param_4);
      }
      if ((iVar2 == -1) != bVar4) goto joined_r0x0022c074;
    }
  }
  else {
    if (auVar7._8_4_ == -1) {
      if ((uint *)plVar5[2] < (uint *)plVar5[3]) {
        uVar3 = *(uint *)plVar5[2];
      }
      else {
        uVar3 = (**(code **)(*plVar5 + 0x48))(plVar5);
      }
      if (uVar3 == 0xffffffff) goto LAB_0022c084;
      uVar6 = (ulong)uVar3;
    }
    if (param_4 == (long *)0x0) goto joined_r0x0022c074;
    if ((int)param_5 == -1) {
      bVar4 = false;
      goto LAB_0022c040;
    }
  }
  *(uint *)param_7 = *(uint *)param_7 | 2;
joined_r0x0022c074:
  if (local_10 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00223060(local_10 + -0x18,&local_8);
  }
  auVar7._8_8_ = param_3 & 0xffffffff00000000 | uVar6;
  auVar7._0_8_ = plVar5;
  return auVar7;
}

