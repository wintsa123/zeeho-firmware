// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_004321e0
// address: 0x4321e0
// body: available
// range: 0x4321e0-0x4322cf inclusive
// range: 0x432318-0x432323 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004321e0(undefined8 param_1,char param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 0043220c to 0043220f has its CatchHandler @ 004322d0 */
  std::__cxx11::string::string(asStack_50,"/sys/class/gpio/gpio267/value",aaStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  if (param_2 == '\0') {
    pcVar3 = "0";
  }
  else {
    pcVar3 = "1";
  }
  std::allocator<char>::allocator();
                    /* try { // try from 00432250 to 00432253 has its CatchHandler @ 004322f4 */
  std::__cxx11::string::string(asStack_28,pcVar3,aaStack_8);
                    /* try { // try from 00432268 to 0043226b has its CatchHandler @ 004322e4 */
  iVar1 = FUN_00432324(param_1,asStack_50,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  if (iVar1 == -1) {
    uVar2 = std::__cxx11::string::c_str(asStack_50);
                    /* try { // try from 004322c0 to 004322c3 has its CatchHandler @ 00432304 */
    _mmi_vlog(3,"BtManagerService",0x3ca,"writeFile: write to %s failed",uVar2);
  }
  std::__cxx11::string::~string(asStack_50);
  return;
}

