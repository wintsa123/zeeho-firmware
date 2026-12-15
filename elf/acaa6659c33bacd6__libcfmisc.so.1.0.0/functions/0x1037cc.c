// 功能：UsbUtils：写入 USBMode。
// rea decompile_all
// name: mmi::utils::UsbUtils::writeUSBMode
// address: 0x1037cc
// body: available
// range: 0x1037cc-0x103927 inclusive
// range: 0x103960-0x10396f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a42bc267427b0fa58fc86517de76259584d34d31e336a9a4503294fde2c3bd4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::UsbUtils::writeUSBMode(std::__cxx11::string const&) */

undefined8 mmi::utils::UsbUtils::writeUSBMode(string *param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ofstream aoStack_230 [520];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 001037f8 to 001037fb has its CatchHandler @ 00103928 */
  std::__cxx11::string::string(asStack_28,"/sys/devices/platform/soc/usbc0/otg_role",aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  uVar3 = std::operator|(0x10,0x20);
                    /* try { // try from 0010381c to 0010381f has its CatchHandler @ 0010394c */
  std::ofstream::ofstream(aoStack_230,asStack_28,uVar3);
                    /* try { // try from 00103824 to 0010390b has its CatchHandler @ 0010393c */
  cVar2 = std::ofstream::is_open();
  puVar1 = PTR_s_UsbUtils_001162d8;
  if (cVar2 == '\x01') {
    std::operator<<((ostream *)aoStack_230,param_1);
    std::ofstream::close();
    cVar2 = std::ios::fail();
    puVar1 = PTR_s_UsbUtils_001162d8;
    if (cVar2 == '\0') {
      uVar4 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(6,puVar1,0x32,"Successfully wrote USB mode: %s",uVar4);
      uVar4 = 1;
    }
    else {
      _mmi_vlog(3,PTR_s_UsbUtils_001162d8,0x2e,"Failed to write USB mode");
      uVar4 = 0;
    }
  }
  else {
    uVar4 = std::__cxx11::string::c_str(asStack_28);
    _mmi_vlog(3,puVar1,0x26,"Failed to open %s for writing",uVar4);
    uVar4 = 0;
  }
  std::ofstream::~ofstream(aoStack_230);
  std::__cxx11::string::~string(asStack_28);
  return uVar4;
}

