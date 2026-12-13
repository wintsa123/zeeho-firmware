// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、size 的调用。
// rea decompile_all
// name: FUN_001cb7a4
// address: 0x1cb7a4
// body: available
// range: 0x1cb7a4-0x1cb9d7 inclusive
// range: 0x1cba40-0x1cba4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cb7a4(string *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  string *psVar7;
  long lVar8;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_70 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  shared_ptr<mmi::utils::Handler> asStack_28 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_18 [23];
  undefined1 local_1;
  
  uVar5 = std::__cxx11::string::c_str(param_1);
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_2 + 2));
  _mmi_vlog(6,"AudioEffect",0x5da,"Get binary data: %s, %u, %u, %u.",uVar5,uVar1,uVar2,uVar6);
  local_1 = 0;
  if ((param_2[1] == 200) &&
     (iVar3 = mmi::audio::AudioEffectService::writeStorage
                        (*(AudioEffectService **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x20),
                         param_2 + 2), iVar3 == 0)) {
    if ((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x20) == 0xb)) {
      mmi::audio::AudioEffectService::generateHex
                (*(AudioEffectService **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x20));
      mmi::utils::defaultFutureHolder();
      iVar3 = std::
              __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_60);
                    /* try { // try from 001cb8cc to 001cb8cf has its CatchHandler @ 001cb9d8 */
      mmi::utils::FutureHolder::removeFuture(iVar3);
      std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
                ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_60);
      return;
    }
    local_1 = 1;
  }
  std::make_shared<mmi::utils::Message>();
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
                    /* try { // try from 001cb8fc to 001cb8ff has its CatchHandler @ 001cba2c */
  mmi::utils::Message::setWhat(uVar4);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_70);
  std::allocator<char>::allocator();
                    /* try { // try from 001cb924 to 001cb927 has its CatchHandler @ 001cb9fc */
  std::__cxx11::string::string(asStack_50,"replyFourG",aaStack_30);
                    /* try { // try from 001cb93c to 001cb93f has its CatchHandler @ 001cb9ec */
  mmi::utils::Message::setInt32(psVar7,(int)asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_28,(shared_ptr *)(*(long *)(param_1 + 0x28) + 0x28));
                    /* try { // try from 001cb97c to 001cb97f has its CatchHandler @ 001cba0c */
  mmi::utils::Message::setTarget(uVar5,asStack_28);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_28);
  lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
                    /* try { // try from 001cb994 to 001cb9a3 has its CatchHandler @ 001cba2c */
  mmi::utils::Message::post(lVar8);
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_18);
                    /* try { // try from 001cb9c0 to 001cb9c3 has its CatchHandler @ 001cba1c */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_18);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_70);
  return;
}

