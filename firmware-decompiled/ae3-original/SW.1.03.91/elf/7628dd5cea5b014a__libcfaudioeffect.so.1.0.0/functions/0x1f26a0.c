// 功能：功能未能确认；可见对 contain、find 的调用。
// rea decompile_all
// name: mmi::audio::StrategyFactory::create
// address: 0x1f26a0
// body: available
// range: 0x1f26a0-0x1f27fb inclusive
// range: 0x1f2824-0x1f2833 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::StrategyFactory::create(mmi::audio::OperateID) */

shared_ptr<mmi::audio::EffectStrategy> *
mmi::audio::StrategyFactory::create
          (shared_ptr<mmi::audio::EffectStrategy> *param_1,StrategyFactory *param_2,
          undefined2 param_3)

{
  char cVar1;
  bool bVar2;
  function<std::shared_ptr<mmi::audio::EffectStrategy>()> *this;
  shared_ptr<mmi::audio::EffectStrategy> *psVar3;
  shared_ptr *psVar4;
  undefined2 local_4a;
  StrategyFactory *local_48;
  undefined8 local_38;
  undefined8 local_30;
  shared_ptr<mmi::audio::EffectStrategy> asStack_28 [16];
  shared_ptr<mmi::audio::EffectStrategy> asStack_18 [20];
  undefined2 local_4;
  undefined2 local_2;
  
  local_4a = param_3;
  local_48 = param_2;
  cVar1 = contain(param_2,param_3);
  if (cVar1 != '\x01') {
    local_38 = std::
               unordered_map<mmi::audio::OperateID,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>>
               ::find((unordered_map<mmi::audio::OperateID,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>>
                       *)&DAT_0023ed80,(OperateID *)&local_4a);
    local_30 = std::
               unordered_map<mmi::audio::OperateID,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>>
               ::end();
    bVar2 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_38,(_Node_iterator_base *)&local_30);
    if (!bVar2) {
      cVar1 = contain(local_48,0);
      if (cVar1 != '\x01') {
        std::make_shared<mmi::audio::EffectStrategy>();
        local_4 = 0;
                    /* try { // try from 001f27a0 to 001f27a3 has its CatchHandler @ 001f2810 */
        psVar3 = (shared_ptr<mmi::audio::EffectStrategy> *)
                 std::
                 unordered_map<mmi::audio::OperateID,std::shared_ptr<mmi::audio::EffectStrategy>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::shared_ptr<mmi::audio::EffectStrategy>>>>
                 ::operator[]((unordered_map<mmi::audio::OperateID,std::shared_ptr<mmi::audio::EffectStrategy>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::shared_ptr<mmi::audio::EffectStrategy>>>>
                               *)local_48,(OperateID *)&local_4);
        std::shared_ptr<mmi::audio::EffectStrategy>::operator=(psVar3,asStack_18);
        std::shared_ptr<mmi::audio::EffectStrategy>::~shared_ptr(asStack_18);
      }
      local_2 = 0;
      psVar4 = (shared_ptr *)
               std::
               unordered_map<mmi::audio::OperateID,std::shared_ptr<mmi::audio::EffectStrategy>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::shared_ptr<mmi::audio::EffectStrategy>>>>
               ::operator[]((unordered_map<mmi::audio::OperateID,std::shared_ptr<mmi::audio::EffectStrategy>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::shared_ptr<mmi::audio::EffectStrategy>>>>
                             *)local_48,(OperateID *)&local_2);
      std::shared_ptr<mmi::audio::EffectStrategy>::shared_ptr(param_1,psVar4);
      return param_1;
    }
    this = (function<std::shared_ptr<mmi::audio::EffectStrategy>()> *)
           std::
           unordered_map<mmi::audio::OperateID,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>>
           ::operator[]((unordered_map<mmi::audio::OperateID,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>>
                         *)&DAT_0023ed80,(OperateID *)&local_4a);
    std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>::operator()(this);
                    /* try { // try from 001f2744 to 001f2747 has its CatchHandler @ 001f27fc */
    psVar3 = (shared_ptr<mmi::audio::EffectStrategy> *)
             std::
             unordered_map<mmi::audio::OperateID,std::shared_ptr<mmi::audio::EffectStrategy>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::shared_ptr<mmi::audio::EffectStrategy>>>>
             ::operator[]((unordered_map<mmi::audio::OperateID,std::shared_ptr<mmi::audio::EffectStrategy>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::shared_ptr<mmi::audio::EffectStrategy>>>>
                           *)local_48,(OperateID *)&local_4a);
    std::shared_ptr<mmi::audio::EffectStrategy>::operator=(psVar3,asStack_28);
    std::shared_ptr<mmi::audio::EffectStrategy>::~shared_ptr(asStack_28);
  }
  psVar4 = (shared_ptr *)
           std::
           unordered_map<mmi::audio::OperateID,std::shared_ptr<mmi::audio::EffectStrategy>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::shared_ptr<mmi::audio::EffectStrategy>>>>
           ::operator[]((unordered_map<mmi::audio::OperateID,std::shared_ptr<mmi::audio::EffectStrategy>,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,std::shared_ptr<mmi::audio::EffectStrategy>>>>
                         *)local_48,(OperateID *)&local_4a);
  std::shared_ptr<mmi::audio::EffectStrategy>::shared_ptr(param_1,psVar4);
  return param_1;
}

