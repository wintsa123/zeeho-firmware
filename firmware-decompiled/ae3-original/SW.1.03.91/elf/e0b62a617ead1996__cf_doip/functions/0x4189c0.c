// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_004189c0
// address: 0x4189c0
// body: available
// range: 0x4189c0-0x418b47 inclusive
// range: 0x418b84-0x418b97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004189c0(int param_1,int param_2)

{
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  allocator<unsigned_int> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00445408);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_00445408,&DAT_004452d0);
    FUN_00419830(auStack_28);
                    /* try { // try from 00418a60 to 00418a63 has its CatchHandler @ 00418b48 */
    FUN_00419870(&DAT_00445410,&DAT_00427510,0xe,0,auStack_38,auStack_30,auStack_28);
    FUN_00419850(auStack_28);
    __cxa_atexit(FUN_00419244,&DAT_00445410,&DAT_004452d0);
    FUN_00419928(auStack_10);
                    /* try { // try from 00418ac8 to 00418acb has its CatchHandler @ 00418b5c */
    FUN_00419968(&DAT_00445448,&DAT_00427580,0xd,0,auStack_20,auStack_18,auStack_10);
    FUN_00419948(auStack_10);
    __cxa_atexit(FUN_00419264,&DAT_00445448,&DAT_004452d0);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 00418b1c to 00418b1f has its CatchHandler @ 00418b70 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (&DAT_00445480,&DAT_004275e8,2,aaStack_8);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,&DAT_00445480,
                 &DAT_004452d0);
  }
  return;
}

