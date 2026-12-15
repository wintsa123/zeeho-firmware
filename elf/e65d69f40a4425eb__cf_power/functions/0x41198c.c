// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_0041198c
// address: 0x41198c
// body: available
// range: 0x41198c-0x411a7f inclusive
// range: 0x411ac0-0x411acb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041198c(undefined8 param_1,char param_2)

{
  undefined *puVar1;
  char *pcVar2;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  if (param_2 == '\0') {
    puVar1 = &DAT_00417e88;
  }
  else {
    puVar1 = &DAT_00417e80;
  }
  _mmi_vlog(6,"PowerService",0x1c2,"Screen: %s",puVar1);
  std::allocator<char>::allocator();
                    /* try { // try from 004119fc to 004119ff has its CatchHandler @ 00411a80 */
  std::__cxx11::string::string
            (asStack_50,"/sys/devices/platform/soc/twi0/i2c-0/0-0053/als308/backlight_suspend",
             aaStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  if (param_2 == '\0') {
    pcVar2 = "1";
  }
  else {
    pcVar2 = "0";
  }
  std::allocator<char>::allocator();
                    /* try { // try from 00411a40 to 00411a43 has its CatchHandler @ 00411aa4 */
  std::__cxx11::string::string(asStack_28,pcVar2,aaStack_8);
                    /* try { // try from 00411a58 to 00411a5b has its CatchHandler @ 00411a94 */
  FUN_00412200(param_1,asStack_50,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  std::__cxx11::string::~string(asStack_50);
  return 0;
}

