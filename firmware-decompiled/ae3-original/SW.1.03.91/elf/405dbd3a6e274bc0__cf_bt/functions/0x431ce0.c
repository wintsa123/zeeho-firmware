// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_00431ce0
// address: 0x431ce0
// body: available
// range: 0x431ce0-0x431f07 inclusive
// range: 0x431f84-0x431f97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00431ce0(string *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  allocator aaStack_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  int local_4;
  
  if (((DAT_004bcd08 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004bcd08), iVar1 != 0)) {
    std::allocator<char>::allocator();
                    /* try { // try from 00431d60 to 00431d63 has its CatchHandler @ 00431f08 */
    std::__cxx11::string::string
              ((string *)&DAT_004bcce8,
               "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz",aaStack_20);
    __cxa_guard_release(&DAT_004bcd08);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcce8,&DAT_004b5470);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  }
  if (((DAT_004be098 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004be098), iVar1 != 0)) {
    local_10 = std::chrono::_V2::steady_clock::now();
    local_18 = std::chrono::
               time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
               ::time_since_epoch((time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                                   *)&local_10);
    uVar2 = std::chrono::duration<long,std::ratio<1l,1000000000l>>::count
                      ((duration<long,std::ratio<1l,1000000000l>> *)&local_18);
                    /* try { // try from 00431e08 to 00431e0b has its CatchHandler @ 00431f30 */
    std::
    mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
    ::mersenne_twister_engine
              ((mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
                *)&DAT_004bcd10,uVar2);
    __cxa_guard_release(&DAT_004be098);
  }
  if (((DAT_004be0a8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004be0a8), iVar1 != 0)) {
    iVar1 = std::__cxx11::string::size((string *)&DAT_004bcce8);
                    /* try { // try from 00431e88 to 00431e8b has its CatchHandler @ 00431f50 */
    std::uniform_int_distribution<int>::uniform_int_distribution
              ((uniform_int_distribution<int> *)&DAT_004be0a0,0,iVar1 + -1);
    __cxa_guard_release(&DAT_004be0a8);
  }
  std::__cxx11::string::string(param_1);
                    /* try { // try from 00431eac to 00431ef7 has its CatchHandler @ 00431f70 */
  std::__cxx11::string::reserve(param_1,(long)param_3);
  for (local_4 = 0; local_4 < param_3; local_4 = local_4 + 1) {
    iVar1 = std::uniform_int_distribution<int>::operator()
                      ((uniform_int_distribution<int> *)&DAT_004be0a0,
                       (mersenne_twister_engine *)&DAT_004bcd10);
    pcVar3 = (char *)std::__cxx11::string::operator[]((string *)&DAT_004bcce8,(long)iVar1);
    std::__cxx11::string::operator+=(param_1,*pcVar3);
  }
  return param_1;
}

