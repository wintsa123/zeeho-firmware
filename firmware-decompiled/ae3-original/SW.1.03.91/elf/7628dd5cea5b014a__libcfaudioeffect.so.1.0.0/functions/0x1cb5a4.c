// 功能：功能未能确认；可见对 pushQueue、mmi::utils::Message::setWhat 的调用。
// rea decompile_all
// name: mmi::audio::AudioEffectService::postPlayTask
// address: 0x1cb5a4
// body: available
// range: 0x1cb5a4-0x1cb733 inclusive
// range: 0x1cb798-0x1cb7a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::postPlayTask(mmi::audio::OperateID, mmi::audio::AudioEffectConfig
   const*, unsigned int) */

void __thiscall
mmi::audio::AudioEffectService::postPlayTask
          (AudioEffectService *this,undefined2 param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  undefined8 uVar2;
  string *psVar3;
  long lVar4;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_70 [16];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  pushQueue(this,param_4);
  _mmi_vlog(7,"AudioEffect",0x5c6,"post, id: %d, operate id: %d, type: %d, fixed: %d.",param_4,
            param_2,*param_3,*(undefined1 *)((long)param_3 + 5));
  std::make_shared<mmi::utils::Message>();
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
                    /* try { // try from 001cb630 to 001cb643 has its CatchHandler @ 001cb784 */
  mmi::utils::Message::setWhat(uVar1);
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
  mmi::utils::Message::setPriority(uVar2,0);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_70);
  std::allocator<char>::allocator();
                    /* try { // try from 001cb668 to 001cb66b has its CatchHandler @ 001cb744 */
  std::__cxx11::string::string(asStack_60,"id",aaStack_40);
                    /* try { // try from 001cb680 to 001cb683 has its CatchHandler @ 001cb734 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_60);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_70);
  std::allocator<char>::allocator();
                    /* try { // try from 001cb6b8 to 001cb6bb has its CatchHandler @ 001cb764 */
  std::__cxx11::string::string(asStack_38,"operate_id",aaStack_18);
                    /* try { // try from 001cb6d0 to 001cb6d3 has its CatchHandler @ 001cb754 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,this + 0x28);
                    /* try { // try from 001cb70c to 001cb70f has its CatchHandler @ 001cb774 */
  mmi::utils::Message::setTarget(uVar2,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
                    /* try { // try from 001cb724 to 001cb727 has its CatchHandler @ 001cb784 */
  mmi::utils::Message::post(lVar4);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_70);
  return;
}

