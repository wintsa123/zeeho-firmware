// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_00137e34
// address: 0x137e34
// body: available
// range: 0x137e34-0x137eff inclusive
// range: 0x137f14-0x137f1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00137e34(int param_1,int param_2)

{
  allocator<unsigned_int> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_001681e8);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_001681e8,&PTR_LOOP_001681a8);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 00137eb8 to 00137ebb has its CatchHandler @ 00137f00 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (mmi::password::gRpcCmds,&DAT_00147ec0,1,aaStack_8);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,
                 mmi::password::gRpcCmds,&PTR_LOOP_001681a8);
    __cxa_atexit(std::weak_ptr<mmi::password::IPasswordManager>::~weak_ptr,&DAT_00168220,
                 &PTR_LOOP_001681a8);
  }
  return;
}

