// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::utils::UsbUtils::readUSBMode[abi:cxx11]
// address: 0x1035dc
// body: available
// range: 0x1035dc-0x103763 inclusive
// range: 0x1037bc-0x1037cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a42bc267427b0fa58fc86517de76259584d34d31e336a9a4503294fde2c3bd4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::UsbUtils::readUSBMode[abi:cxx11]() */

void __thiscall mmi::utils::UsbUtils::readUSBMode_abi_cxx11_(UsbUtils *this)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  string *in_x8;
  string asStack_e0 [32];
  char acStack_c0 [128];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  FILE *local_8;
  
  std::allocator<char>::allocator();
                    /* try { // try from 00103604 to 00103607 has its CatchHandler @ 00103764 */
  std::__cxx11::string::string(asStack_40,"cat /sys/devices/platform/soc/usbc0/otg_role",aaStack_20)
  ;
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  pcVar3 = (char *)std::__cxx11::string::c_str(asStack_40);
                    /* try { // try from 0010362c to 00103663 has its CatchHandler @ 001037a8 */
  local_8 = popen(pcVar3,"r");
  if (local_8 == (FILE *)0x0) {
    _mmi_vlog(3,PTR_s_UsbUtils_001162d8,0xf,"Failed to execute read command");
    std::allocator<char>::allocator();
                    /* try { // try from 00103684 to 00103687 has its CatchHandler @ 00103778 */
    std::__cxx11::string::string(in_x8,"",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001036ac to 001036af has its CatchHandler @ 00103788 */
    std::__cxx11::string::string(asStack_e0,"",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
                    /* try { // try from 001036c4 to 0010373f has its CatchHandler @ 00103798 */
    while (pcVar3 = fgets(acStack_c0,0x80,local_8), pcVar3 != (char *)0x0) {
      std::__cxx11::string::operator+=(asStack_e0,acStack_c0);
    }
    cVar2 = std::__cxx11::string::empty(asStack_e0);
    if ((cVar2 == '\x01') ||
       (pcVar3 = (char *)std::__cxx11::string::back(asStack_e0), *pcVar3 != '\n')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::string::pop_back(asStack_e0);
    }
    pclose(local_8);
    std::__cxx11::string::string(in_x8,asStack_e0);
    std::__cxx11::string::~string(asStack_e0);
  }
  std::__cxx11::string::~string(asStack_40);
  return;
}

