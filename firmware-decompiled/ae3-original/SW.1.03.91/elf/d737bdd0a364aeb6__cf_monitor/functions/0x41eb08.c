// 功能：功能未能确认；可见对 sleep、std::atomic::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_0041eb08
// address: 0x41eb08
// body: available
// range: 0x41eb08-0x41f06f inclusive
// range: 0x41f1c0-0x41f1d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041eb08(long param_1)

{
  bool bVar1;
  undefined8 local_1f8;
  float local_1f0;
  float local_1ec;
  string asStack_1e8 [32];
  allocator aaStack_1c8 [8];
  string asStack_1c0 [32];
  allocator aaStack_1a0 [8];
  string asStack_198 [32];
  allocator aaStack_178 [8];
  string asStack_170 [32];
  allocator aaStack_150 [8];
  string asStack_148 [32];
  allocator aaStack_128 [8];
  string asStack_120 [32];
  allocator aaStack_100 [8];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  allocator aaStack_10 [4];
  float local_c;
  float local_8;
  byte local_1;
  
  local_1 = 0;
  sleep(10);
  while (bVar1 = std::atomic::operator_cast_to_bool((atomic *)(param_1 + 0x158)), bVar1) {
    FUN_0041e5d8(param_1,&local_1ec,&local_1f0,1000);
    local_8 = (float)FUN_0041e728(param_1,&local_1f8);
    local_c = (float)FUN_0041ea1c(param_1);
    local_1 = local_1 + 1;
    if (0x14 < local_1) {
      local_1 = 0;
      _mmi_vlog((double)local_1ec,(double)local_8,(double)local_1f0,(double)local_c,6,"cf_monitor",
                0x23b,&DAT_004324b8,local_1f8);
    }
    if (*(int *)(param_1 + 0x118) == 1) {
      if (*(char *)(param_1 + 0x11c) == '\0') {
        if ((90.0 < local_1ec) &&
           (_mmi_vlog((double)local_1ec,6,"cf_monitor",0x24b,
                      "[!!! WARNING] CPU load exceeds %d%%! Current: %.1f%%\n",0x5a),
           *(char *)(param_1 + 0x168) != '\0')) {
          FUN_0041e98c(param_1);
          std::allocator<char>::allocator();
                    /* try { // try from 0041eca8 to 0041ecab has its CatchHandler @ 0041f0b0 */
          std::__cxx11::string::string(asStack_1e8,"cf_monitor",aaStack_1c8);
          std::allocator<char>::allocator();
                    /* try { // try from 0041ecc4 to 0041ecc7 has its CatchHandler @ 0041f098 */
          std::__cxx11::string::string(asStack_1c0,"high cpu load",aaStack_1a0);
          std::allocator<char>::allocator();
                    /* try { // try from 0041ece0 to 0041ece3 has its CatchHandler @ 0041f080 */
          std::__cxx11::string::string(asStack_198,"",aaStack_178);
                    /* try { // try from 0041ed00 to 0041ed03 has its CatchHandler @ 0041f070 */
          FUN_0041f1d4(param_1,asStack_1e8,asStack_1c0,asStack_198);
          std::__cxx11::string::~string(asStack_198);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_178);
          std::__cxx11::string::~string(asStack_1c0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_1a0);
          std::__cxx11::string::~string(asStack_1e8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
          *(undefined1 *)(param_1 + 0x168) = 0;
        }
        if ((90.0 < local_8) &&
           (_mmi_vlog((double)local_8,6,"cf_monitor",0x255,
                      "[!!! WARNING] Memory usage exceeds %d%%! Current: %.1f%%\n",0x5a),
           *(char *)(param_1 + 0x169) != '\0')) {
          FUN_0041e9b0(param_1);
          FUN_0041e9d4(param_1);
          std::allocator<char>::allocator();
                    /* try { // try from 0041edb8 to 0041edbb has its CatchHandler @ 0041f104 */
          std::__cxx11::string::string(asStack_170,"cf_monitor",aaStack_150);
          std::allocator<char>::allocator();
                    /* try { // try from 0041edd4 to 0041edd7 has its CatchHandler @ 0041f0ec */
          std::__cxx11::string::string(asStack_148,"high memory usage",aaStack_128);
          std::allocator<char>::allocator();
                    /* try { // try from 0041edf0 to 0041edf3 has its CatchHandler @ 0041f0d4 */
          std::__cxx11::string::string(asStack_120,"",aaStack_100);
                    /* try { // try from 0041ee10 to 0041ee13 has its CatchHandler @ 0041f0c4 */
          FUN_0041f1d4(param_1,asStack_170,asStack_148,asStack_120);
          std::__cxx11::string::~string(asStack_120);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
          std::__cxx11::string::~string(asStack_148);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
          std::__cxx11::string::~string(asStack_170);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
          *(undefined1 *)(param_1 + 0x169) = 0;
        }
        if ((80.0 < local_1f0) &&
           (_mmi_vlog((double)local_1f0,6,"cf_monitor",0x260,
                      "[!!! WARNING] IO wait exceeds %d%%! Current: %.1f%%\n",0x50),
           *(char *)(param_1 + 0x16a) != '\0')) {
          FUN_0041e9f8(param_1);
          std::allocator<char>::allocator();
                    /* try { // try from 0041eec0 to 0041eec3 has its CatchHandler @ 0041f158 */
          std::__cxx11::string::string(asStack_f8,"cf_monitor",aaStack_d8);
          std::allocator<char>::allocator();
                    /* try { // try from 0041eedc to 0041eedf has its CatchHandler @ 0041f140 */
          std::__cxx11::string::string(asStack_d0,"high io wait",aaStack_b0);
          std::allocator<char>::allocator();
                    /* try { // try from 0041eef8 to 0041eefb has its CatchHandler @ 0041f128 */
          std::__cxx11::string::string(asStack_a8,"",aaStack_88);
                    /* try { // try from 0041ef18 to 0041ef1b has its CatchHandler @ 0041f118 */
          FUN_0041f1d4(param_1,asStack_f8,asStack_d0,asStack_a8);
          std::__cxx11::string::~string(asStack_a8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
          std::__cxx11::string::~string(asStack_d0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
          std::__cxx11::string::~string(asStack_f8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
          *(undefined1 *)(param_1 + 0x16a) = 0;
        }
        if (((0.0 <= local_c) && (102.0 < local_c)) &&
           (_mmi_vlog((double)local_c,6,"cf_monitor",0x26a,&DAT_00432600),
           *(char *)(param_1 + 0x16b) != '\0')) {
          std::allocator<char>::allocator();
                    /* try { // try from 0041efc8 to 0041efcb has its CatchHandler @ 0041f1ac */
          std::__cxx11::string::string(asStack_80,"cf_monitor",aaStack_60);
          std::allocator<char>::allocator();
                    /* try { // try from 0041efe4 to 0041efe7 has its CatchHandler @ 0041f194 */
          std::__cxx11::string::string(asStack_58,"high cpu temperature",aaStack_38);
          std::allocator<char>::allocator();
                    /* try { // try from 0041f000 to 0041f003 has its CatchHandler @ 0041f17c */
          std::__cxx11::string::string(asStack_30,"",aaStack_10);
                    /* try { // try from 0041f020 to 0041f023 has its CatchHandler @ 0041f16c */
          FUN_0041f1d4(param_1,asStack_80,asStack_58,asStack_30);
          std::__cxx11::string::~string(asStack_30);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
          std::__cxx11::string::~string(asStack_58);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
          std::__cxx11::string::~string(asStack_80);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
          *(undefined1 *)(param_1 + 0x16b) = 0;
        }
      }
      else {
        *(char *)(param_1 + 0x11c) = *(char *)(param_1 + 0x11c) + -1;
      }
    }
    sleep(3);
  }
  return;
}

