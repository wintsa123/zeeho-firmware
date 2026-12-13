// 功能：保存 MmiVersiontoStorage。
// rea decompile_all
// name: saveMmiVersiontoStorage
// address: 0x108b0c
// body: available
// range: 0x108b0c-0x108d3b inclusive
// range: 0x108d8c-0x108d97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6bf5a7cc6174efd8d6285203fd8cb271c09e497358ad8861ec968f5e8fe7795a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* saveMmiVersiontoStorage(std::__cxx11::string&) */

undefined8 saveMmiVersiontoStorage(string *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  string asStack_a8 [32];
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [36];
  int local_4;
  
  std::operator+("fw_setenv ",(string *)&DAT_0011f718);
                    /* try { // try from 00108b4c to 00108b4f has its CatchHandler @ 00108d5c */
  std::operator+(asStack_28," \"");
                    /* try { // try from 00108b60 to 00108b63 has its CatchHandler @ 00108d4c */
  std::operator+(asStack_48,param_1);
                    /* try { // try from 00108b78 to 00108b7b has its CatchHandler @ 00108d3c */
  std::operator+(asStack_68,"\"");
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::string(asStack_a8);
                    /* try { // try from 00108ba4 to 00108d1f has its CatchHandler @ 00108d70 */
  local_4 = executeShellCommand(asStack_88,asStack_a8);
  if (local_4 == 0) {
    uVar1 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(6,"mmi_version",0x5c,"Successfully save MMI version(%s) to ENV",uVar1);
    uVar1 = 1;
  }
  else {
    uVar1 = std::__cxx11::string::c_str(asStack_88);
    uVar2 = std::__cxx11::string::c_str(asStack_a8);
    _mmi_vlog(3,"mmi_version",0x5f,"Failed to execute shell command: %s, output:%s",uVar1,uVar2);
    local_4 = executeShellCommand(asStack_88,asStack_a8);
    uVar1 = std::__cxx11::string::c_str(asStack_88);
    uVar2 = std::__cxx11::string::c_str(asStack_a8);
    _mmi_vlog(6,"mmi_version",0x61,"execute shell command: %s, result:%d, output:%s",uVar1,local_4,
              uVar2);
    if (local_4 == 0) {
      uVar1 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(6,"mmi_version",99,"Successfully save MMI version(%s) to ENV in second time",uVar1);
      uVar1 = 1;
    }
    else {
      uVar1 = std::__cxx11::string::c_str(asStack_88);
      uVar2 = std::__cxx11::string::c_str(asStack_a8);
      _mmi_vlog(3,"mmi_version",0x66,
                "Failed to execute shell command again: %s, result:%d, output:%s",uVar1,local_4,
                uVar2);
      uVar1 = 0;
    }
  }
  std::__cxx11::string::~string(asStack_a8);
  std::__cxx11::string::~string(asStack_88);
  return uVar1;
}

