// 功能：功能未能确认；记录 AudioEffect 日志“fix theft bug suc.”。
// rea decompile_all
// name: FUN_001c7854
// address: 0x1c7854
// body: available
// range: 0x1c7854-0x1c79d7 inclusive
// range: 0x1c7a68-0x1c7a77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c7854(string *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  string asStack_38 [32];
  allocator aaStack_18 [16];
  int local_8;
  int local_4;
  
                    /* try { // try from 001c7868 to 001c7933 has its CatchHandler @ 001c7a08 */
  local_4 = CRC32::calculateFile(param_1);
  _mmi_vlog(6,"AudioEffect",0x29f,"calculate crc: %d.",local_4);
  if (local_4 == 0x301a9ff2) {
    local_8 = mmi::utils::FileUtil::deletePath(param_1);
    if (local_8 == 0) {
      uVar2 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(6,"AudioEffect",0x2a7,"delete customer theft audio suc, path: %s.",uVar2);
      pcVar3 = *(char **)(param_1 + 0x20);
      std::allocator<char>::allocator();
                    /* try { // try from 001c7954 to 001c7957 has its CatchHandler @ 001c79ec */
      std::__cxx11::string::string(asStack_38,pcVar3,aaStack_18);
                    /* try { // try from 001c7960 to 001c7963 has its CatchHandler @ 001c79d8 */
      iVar1 = mmi::utils::MmiStorage::setBool(asStack_38,true);
      std::__cxx11::string::~string(asStack_38);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      if (iVar1 == 0) {
                    /* try { // try from 001c79a8 to 001c79d3 has its CatchHandler @ 001c7a08 */
        _mmi_vlog(6,"AudioEffect",0x2a9,"fix theft bug suc.");
      }
      else {
        _mmi_vlog(3,"AudioEffect",0x2ab,"fix theft bug fal.");
      }
    }
    else {
      uVar2 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"AudioEffect",0x2a5,"delete customer theft audio fail, path: %s,err: %d.",uVar2,
                local_8);
    }
  }
  return;
}

