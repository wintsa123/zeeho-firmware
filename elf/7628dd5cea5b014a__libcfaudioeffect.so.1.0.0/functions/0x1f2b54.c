// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_001f2b54
// address: 0x1f2b54
// body: available
// range: 0x1f2b54-0x1f2c53 inclusive
// range: 0x1f2c94-0x1f2c9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f2b54(int param_1,int param_2)

{
  pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>
  *this;
  pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>
  apStack_50 [40];
  pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>
  apStack_28 [6];
  undefined2 local_22;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>
  aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0023ed78);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_0023ed78,&PTR_LOOP_0023ec10);
    local_22 = 0x44;
                    /* try { // try from 001f2bc0 to 001f2bc3 has its CatchHandler @ 001f2c90 */
    FUN_001f2300(apStack_50,&local_22,auStack_20);
    std::
    allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>
    ::allocator();
                    /* try { // try from 001f2c04 to 001f2c07 has its CatchHandler @ 001f2c54 */
    std::
    unordered_map<mmi::audio::OperateID,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>>
    ::unordered_map(&DAT_0023ed80,apStack_50,1,0,auStack_18,auStack_10,aaStack_8);
    std::
    allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>
    ::~allocator(aaStack_8);
    this = apStack_28;
    while (this != apStack_50) {
      this = this + -0x28;
      std::
      pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>
      ::~pair(this);
    }
    __cxa_atexit(std::
                 unordered_map<mmi::audio::OperateID,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>>
                 ::~unordered_map,&DAT_0023ed80,&PTR_LOOP_0023ec10);
  }
  return;
}

