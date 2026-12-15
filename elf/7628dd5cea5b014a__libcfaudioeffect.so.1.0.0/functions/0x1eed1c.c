// 功能：功能未能确认；可见对 std::ifstream::ifstream、std::ifstream::is_open 的调用。
// rea decompile_all
// name: CRC32::calculateFile
// address: 0x1eed1c
// body: available
// range: 0x1eed1c-0x1eee53 inclusive
// range: 0x1eee6c-0x1eee7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CRC32::calculateFile(std::__cxx11::string const&) */

undefined4 CRC32::calculateFile(string *param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auStack_1220 [4096];
  CRC32 aCStack_220 [8];
  ifstream aiStack_218 [528];
  undefined8 local_8;
  
  std::ifstream::ifstream(aiStack_218,param_1,4);
                    /* try { // try from 001eed50 to 001eee3b has its CatchHandler @ 001eee54 */
  cVar1 = std::ifstream::is_open();
  if (cVar1 != '\x01') {
    uVar4 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"can not open file: %s",0x75,uVar4);
  }
  CRC32(aCStack_220);
  local_8 = 0x1000;
  while( true ) {
    plVar5 = (long *)std::istream::read((char *)aiStack_218,(long)auStack_1220);
    bVar2 = std::ios::operator_cast_to_bool((ios *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
    if ((bVar2) || (lVar6 = std::istream::gcount(), 0 < lVar6)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) break;
    uVar7 = std::istream::gcount();
    update(aCStack_220,auStack_1220,uVar7);
  }
  std::ifstream::close();
  uVar3 = finalize(aCStack_220);
  std::ifstream::~ifstream(aiStack_218);
  return uVar3;
}

