// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::audio::AudioEffectHandler::playInLooper
// address: 0x1cf7e8
// body: available
// range: 0x1cf7e8-0x1cfa13 inclusive
// range: 0x1cfa80-0x1cfa8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectHandler::playInLooper(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::audio::AudioEffectHandler::playInLooper
          (AudioEffectHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  string *psVar1;
  undefined8 uVar2;
  long *plVar3;
  code *pcVar4;
  AudioEffectHandler *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *local_d0;
  AudioEffectHandler *local_c8;
  __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  undefined2 local_a8;
  uint local_a4;
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  function<void()> afStack_50 [32];
  AudioEffectHandler *local_30;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_18;
  undefined7 uStack_17;
  undefined4 *local_10;
  undefined2 local_6;
  uint local_4;
  
  local_d0 = param_2;
  local_c8 = this;
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001cf820 to 001cf823 has its CatchHandler @ 001cfa24 */
  std::__cxx11::string::string(asStack_a0,"id",aaStack_80);
                    /* try { // try from 001cf838 to 001cf83b has its CatchHandler @ 001cfa14 */
  mmi::utils::Message::findInt32(psVar1,(int *)asStack_a0);
  std::__cxx11::string::~string(asStack_a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(local_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 001cf870 to 001cf873 has its CatchHandler @ 001cfa48 */
  std::__cxx11::string::string(asStack_78,"operate_id",aaStack_58);
                    /* try { // try from 001cf888 to 001cf88b has its CatchHandler @ 001cfa38 */
  mmi::utils::Message::findInt32(psVar1,(int *)asStack_78);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  local_4 = local_a4;
  local_6 = local_a8;
  local_10 = (undefined4 *)AudioEffectPool::findCfg(local_a8);
  if (local_10 == (undefined4 *)0x0) {
    _mmi_vlog(3,"AudioEffect",0x1e7,"find cfg error: %d, %d.",local_4,local_6);
  }
  else {
    _mmi_vlog(7,"AudioEffect",0x1eb,"info: play id=%d, %d.",local_4,local_6);
    uVar2 = StrategyFactory::getInstance();
    StrategyFactory::create(a_Stack_b8,uVar2,local_6);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_b8);
    pcVar4 = *(code **)(*plVar3 + 0x18);
    local_30 = local_c8;
    local_28 = *local_10;
    local_24 = local_4;
    local_20 = CONCAT31(local_20._1_3_,*(undefined1 *)((long)local_10 + 5));
    uStack_1c = local_10[2];
    local_18 = *(undefined1 *)(local_10 + 3);
    uStack_e8 = CONCAT44(local_4,local_28);
    local_f0 = local_c8;
    local_e0 = CONCAT44(uStack_1c,local_20);
    uStack_d8 = CONCAT71(uStack_17,local_18);
                    /* try { // try from 001cf9bc to 001cf9bf has its CatchHandler @ 001cfa6c */
    std::function<void()>::
    function<mmi::audio::AudioEffectHandler::playInLooper(std::shared_ptr<mmi::utils::Message>)::_lambda()_1_,void,void>
              (afStack_50,&local_f0);
                    /* try { // try from 001cf9cc to 001cf9cf has its CatchHandler @ 001cfa5c */
    (*pcVar4)(plVar3,afStack_50);
    std::function<void()>::~function(afStack_50);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_b8);
                    /* try { // try from 001cf9f4 to 001cfa07 has its CatchHandler @ 001cfa6c */
    (**(code **)(*plVar3 + 0x20))(plVar3);
    AudioEffectService::popQueue(*(AudioEffectService **)(local_c8 + 0x20),local_4);
    std::shared_ptr<mmi::audio::EffectStrategy>::~shared_ptr
              ((shared_ptr<mmi::audio::EffectStrategy> *)a_Stack_b8);
  }
  return;
}

