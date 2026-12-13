// 功能：功能未能确认；可见对 std::__cxx11::string::string、find 的调用。
// rea decompile_all
// name: FUN_0027b580
// address: 0x27b580
// body: available
// range: 0x27b580-0x27b82b inclusive
// range: 0x27b850-0x27b85f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027b580(undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 string *param_5)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_dc;
  string asStack_c8 [32];
  ReportProgressInfo aRStack_a8 [32];
  string asStack_88 [32];
  string asStack_68 [32];
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  string asStack_38 [32];
  undefined8 local_18;
  undefined8 local_10;
  bool local_1;
  
  DAT_0035dc68 = DAT_0035dc68 + 1;
  std::__cxx11::string::string(asStack_c8);
                    /* try { // try from 0027b5d4 to 0027b707 has its CatchHandler @ 0027b83c */
  local_18 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(param_1 + 6),param_5);
  local_10 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(param_1 + 6));
  cVar1 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
          operator!=((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                      *)&local_18,(_Rb_tree_const_iterator *)&local_10);
  if (cVar1 != '\0') {
    lVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_18);
    std::__cxx11::string::operator=(asStack_c8,(string *)(lVar2 + 0x20));
  }
  uVar3 = std::__cxx11::string::c_str((string *)(param_1 + 1));
  uVar4 = std::__cxx11::string::c_str(asStack_c8);
  uVar5 = std::__cxx11::string::c_str(param_5);
  _mmi_vlog(6,"mmi_upgrade",0xa5,
            "Download taskId=%s, singleTaskId=%s, totalStep=%d, currentModulePercent=%d, remainingSeconds=%d, currentModule=%s"
            ,uVar3,uVar4,param_2,param_3,param_4,uVar5);
  cVar1 = std::__cxx11::string::empty((string *)(param_1 + 1));
  if (cVar1 != '\x01') {
    local_dc = param_2;
    if (param_2 < 0) {
      local_dc = 0;
    }
    if (100 < local_dc) {
      local_dc = 100;
    }
    if (*(int *)(param_1 + 5) == 5) {
      (**(code **)(*(long *)*param_1 + 0x130))(*param_1,3,local_dc,0,param_4);
    }
    local_1 = local_dc == 100;
    if ((*(int *)(param_1 + 5) == 5) && (4 < DAT_0035dc68)) {
      local_1 = true;
    }
    if (local_1 != false) {
      DAT_0035dc68 = 0;
      mmi::upgrade::ReportProgressInfo::ReportProgressInfo(aRStack_a8);
      local_47 = (undefined1)param_3;
      local_46 = (undefined1)local_dc;
      local_44 = (undefined2)param_4;
      local_42 = (undefined2)*(undefined4 *)((long)param_1 + 0x2c);
                    /* try { // try from 0027b7a4 to 0027b817 has its CatchHandler @ 0027b82c */
      std::__cxx11::string::operator=(asStack_68,param_5);
      local_48 = 1;
      local_40 = 0xff00;
      std::__cxx11::string::operator=(asStack_38,"");
      std::__cxx11::string::operator=((string *)aRStack_a8,asStack_c8);
      std::__cxx11::string::operator=(asStack_88,(string *)(param_1 + 1));
      (**(code **)(*(long *)*param_1 + 0x120))(*param_1,aRStack_a8);
      mmi::upgrade::ReportProgressInfo::~ReportProgressInfo(aRStack_a8);
    }
  }
  std::__cxx11::string::~string(asStack_c8);
  return;
}

