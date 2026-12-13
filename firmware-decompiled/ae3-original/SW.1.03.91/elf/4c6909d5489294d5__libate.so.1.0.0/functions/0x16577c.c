// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: main
// address: 0x16577c
// body: available
// range: 0x16577c-0x165b87 inclusive
// range: 0x165bd0-0x165bdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int main(int param_1,undefined8 *param_2)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  char *pcVar4;
  string asStack_58 [32];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  int local_8;
  int local_4;
  
  if (param_1 == 2) {
    pcVar4 = (char *)param_2[1];
    std::allocator<char>::allocator();
                    /* try { // try from 0016592c to 0016592f has its CatchHandler @ 00165b88 */
    std::__cxx11::string::string(asStack_58,pcVar4,aaStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
                    /* try { // try from 00165944 to 00165a3b has its CatchHandler @ 00165bbc */
    bVar1 = std::operator!=(asStack_58,"reset");
    if (bVar1) {
      poVar2 = std::operator<<((ostream *)&std::cout,"Error: Unknown command \'");
      poVar2 = std::operator<<(poVar2,asStack_58);
      poVar2 = std::operator<<(poVar2,"\'");
      std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
      poVar2 = std::operator<<((ostream *)&std::cout,"Usage: ");
      poVar2 = std::operator<<(poVar2,(char *)*param_2);
      poVar2 = std::operator<<(poVar2," reset");
      std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
      iVar3 = 2;
    }
    else {
      poVar2 = std::operator<<((ostream *)&std::cout,
                               "Initializing RPC runtime environment, name: \'settings_client\'...")
      ;
      std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
      std::allocator<char>::allocator();
                    /* try { // try from 00165a54 to 00165a57 has its CatchHandler @ 00165bac */
      std::__cxx11::string::string(asStack_30,"settings_client",aaStack_10);
                    /* try { // try from 00165a60 to 00165a63 has its CatchHandler @ 00165b9c */
      local_4 = mmi::utils::rpcInit(asStack_30,true);
      std::__cxx11::string::~string(asStack_30);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
      if (local_4 == 0) {
        signal(2,signalHandler);
        signal(0xf,signalHandler);
        poVar2 = std::operator<<((ostream *)&std::cout,"RPC runtime initialized successfully.");
        std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
        local_8 = executeFactoryReset();
        poVar2 = std::operator<<((ostream *)&std::cout,"\nProgram finished.");
        std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
        if (local_8 == 5) {
          iVar3 = 0;
        }
        else if (local_8 == 0) {
          iVar3 = 5;
        }
        else {
          iVar3 = local_8 + 5;
        }
      }
      else {
                    /* try { // try from 00165a94 to 00165b47 has its CatchHandler @ 00165bbc */
        poVar2 = std::operator<<((ostream *)&std::cerr,"RPC runtime initialization failed: ");
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_4);
        std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
        iVar3 = 3;
      }
    }
    std::__cxx11::string::~string(asStack_58);
  }
  else {
    poVar2 = std::operator<<((ostream *)&std::cout,"Usage: ");
    poVar2 = std::operator<<(poVar2,(char *)*param_2);
    poVar2 = std::operator<<(poVar2," reset");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    poVar2 = std::operator<<((ostream *)&std::cout,"Perform factory reset (including 5 operations):"
                            );
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    poVar2 = std::operator<<((ostream *)&std::cout,"  1. Restore system factory settings");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    poVar2 = std::operator<<((ostream *)&std::cout,"  2. Set audio volume to 50%");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    poVar2 = std::operator<<((ostream *)&std::cout,"  3. Enable audio effect");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    poVar2 = std::operator<<((ostream *)&std::cout,"  4. Set auto brightness");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    poVar2 = std::operator<<((ostream *)&std::cout,"  5. Clear all paired Bluetooth devices");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    iVar3 = 1;
  }
  return iVar3;
}

