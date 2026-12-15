// 功能：FrameParser：追加 数据。
// rea decompile_all
// name: mmi::utils::FrameParser::appendData
// address: 0x243304
// body: available
// range: 0x243304-0x243453 inclusive
// range: 0x24348c-0x24349b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::FrameParser::appendData(unsigned char const*, unsigned long) */

void __thiscall mmi::utils::FrameParser::appendData(FrameParser *this,uchar *param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  lock_guard<std::mutex> alStack_58 [8];
  string asStack_50 [32];
  undefined8 local_30;
  undefined8 local_28;
  string asStack_20 [32];
  
  puVar1 = PTR_s_AsioRpc_00299d68;
  FUN_0024321c(asStack_50,param_1,param_2);
  uVar2 = std::__cxx11::string::c_str(asStack_50);
                    /* try { // try from 0024336c to 0024336f has its CatchHandler @ 00243454 */
  _mmi_vlog(7,puVar1,0x31,"RPC: appendData: %s, len %zu",uVar2,param_2);
  std::__cxx11::string::~string(asStack_50);
  std::lock_guard<std::mutex>::lock_guard(alStack_58,(mutex *)(this + 0x20));
  local_28 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
  __gnu_cxx::
  __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
  __normal_iterator<unsigned_char*>
            ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              *)&local_30,(__normal_iterator *)&local_28);
                    /* try { // try from 002433c0 to 002433ff has its CatchHandler @ 00243478 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char_const*,void>
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,local_30,param_1,
             param_1 + param_2);
  puVar1 = PTR_s_AsioRpc_00299d68;
  uVar4 = *(undefined8 *)(this + 0x18);
  uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
  FUN_0024321c(asStack_20,uVar2,uVar3);
  uVar2 = std::__cxx11::string::c_str(asStack_20);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
                    /* try { // try from 0024343c to 0024343f has its CatchHandler @ 00243468 */
  _mmi_vlog(7,puVar1,0x35,"RPC: eee mCurrentFrameStart=%d, recvbuf: %s, len %zu",uVar4,uVar2,uVar3);
  std::__cxx11::string::~string(asStack_20);
  std::lock_guard<std::mutex>::~lock_guard(alStack_58);
  return;
}

