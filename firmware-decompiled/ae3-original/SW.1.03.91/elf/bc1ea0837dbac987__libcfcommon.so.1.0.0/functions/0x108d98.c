// 功能：读取 MmiVersion。
// rea decompile_all
// name: getMmiVersion
// address: 0x108d98
// body: available
// range: 0x108d98-0x108f1f inclusive
// range: 0x108f3c-0x108f47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6bf5a7cc6174efd8d6285203fd8cb271c09e497358ad8861ec968f5e8fe7795a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* getMmiVersion(std::__cxx11::string&) */

undefined1 getMmiVersion(string *param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  string asStack_70 [32];
  string asStack_50 [32];
  string asStack_30 [32];
  long local_10;
  int local_4;
  
  std::operator+("fw_printenv ",(string *)&DAT_0011f718);
  std::__cxx11::string::string(asStack_70);
                    /* try { // try from 00108dd4 to 00108efb has its CatchHandler @ 00108f20 */
  local_4 = executeShellCommand(asStack_50,asStack_70);
  if (local_4 == 0) {
    local_10 = std::__cxx11::string::find(asStack_70,"=",0);
    if (local_10 == -1) {
      uVar2 = std::__cxx11::string::c_str(asStack_50);
      uVar3 = std::__cxx11::string::c_str(asStack_70);
      _mmi_vlog(4,"mmi_version",0x77,
                "Failed to execute shell command: %s, output:%s. version maybe not set, using header file version."
                ,uVar2,uVar3);
      std::__cxx11::string::operator=(param_1,"SW.0.00.06");
      uVar1 = saveMmiVersiontoStorage(param_1);
    }
    else {
      std::__cxx11::string::substr((ulong)asStack_70,local_10 + 1);
      std::__cxx11::string::operator=(param_1,asStack_30);
      std::__cxx11::string::~string(asStack_30);
      uVar2 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(6,"mmi_version",0x75,"Successfully read MMI version(%s) from ENV",uVar2);
      uVar1 = 1;
    }
  }
  else {
    std::__cxx11::string::operator=(param_1,"SW.0.00.06");
    uVar1 = saveMmiVersiontoStorage(param_1);
  }
  std::__cxx11::string::~string(asStack_70);
  std::__cxx11::string::~string(asStack_50);
  return uVar1;
}

