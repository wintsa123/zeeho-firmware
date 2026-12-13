// 功能：ThemeManagerService：读取 MemoryInfo。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::getMemoryInfo
// address: 0x15a4c8
// body: available
// range: 0x15a4c8-0x15a6c3 inclusive
// range: 0x15a6e8-0x15a6f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::getMemoryInfo(mmi::theme::MemoryInfo&) */

undefined8 __thiscall
mmi::theme::ThemeManagerService::getMemoryInfo(ThemeManagerService *this,MemoryInfo *param_1)

{
  char cVar1;
  bool bVar2;
  istream *piVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  string asStack_230 [32];
  ifstream aiStack_210 [528];
  
  std::ifstream::ifstream(aiStack_210,"/proc/meminfo",8);
                    /* try { // try from 0015a4f8 to 0015a4fb has its CatchHandler @ 0015a6d4 */
  cVar1 = std::ifstream::is_open();
  if (cVar1 == '\x01') {
    std::__cxx11::string::string(asStack_230);
    do {
                    /* try { // try from 0015a528 to 0015a68b has its CatchHandler @ 0015a6c4 */
      piVar3 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)aiStack_210,asStack_230);
      bVar2 = std::ios::operator_cast_to_bool((ios *)(piVar3 + *(long *)(*(long *)piVar3 + -0x18)));
      if (!bVar2) break;
      lVar4 = std::__cxx11::string::find(asStack_230,"MemTotal:",0);
      if (lVar4 == 0) {
        pcVar5 = (char *)std::__cxx11::string::c_str(asStack_230);
        sscanf(pcVar5,"MemTotal: %lu kB",(ulong *)param_1);
      }
      else {
        lVar4 = std::__cxx11::string::find(asStack_230,"MemFree:",0);
        if (lVar4 == 0) {
          pcVar5 = (char *)std::__cxx11::string::c_str(asStack_230);
          sscanf(pcVar5,"MemFree: %lu kB",(ulong *)(param_1 + 8));
        }
        else {
          lVar4 = std::__cxx11::string::find(asStack_230,"MemAvailable:",0);
          if (lVar4 == 0) {
            pcVar5 = (char *)std::__cxx11::string::c_str(asStack_230);
            sscanf(pcVar5,"MemAvailable: %lu kB",(ulong *)(param_1 + 0x10));
          }
        }
      }
    } while (((*(long *)param_1 == 0) || (*(long *)(param_1 + 8) == 0)) ||
            (*(long *)(param_1 + 0x10) == 0));
    std::ifstream::close();
    *(long *)(param_1 + 0x18) = *(long *)param_1 - *(long *)(param_1 + 0x10);
    uVar6 = 1;
    std::__cxx11::string::~string(asStack_230);
  }
  else {
    uVar6 = 0;
  }
  std::ifstream::~ifstream(aiStack_210);
  return uVar6;
}

