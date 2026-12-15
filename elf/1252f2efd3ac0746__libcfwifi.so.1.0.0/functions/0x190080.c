// 功能：WiFiPowerObserver：处理 SystemPowerStatus 事件。
// rea decompile_all
// name: mmi::wifi::WiFiPowerObserver::onSystemPowerStatus
// address: 0x190080
// body: available
// range: 0x190080-0x19017f inclusive
// range: 0x1901c4-0x1901cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiPowerObserver::onSystemPowerStatus(mmi::power::sys_power_state_t) */

void __thiscall
mmi::wifi::WiFiPowerObserver::onSystemPowerStatus(WiFiPowerObserver *this,undefined4 param_2)

{
  uint uVar1;
  string *psVar2;
  undefined8 uVar3;
  long lVar4;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x41,"WiFiPowerObserver, sys_power_state_t==%d",
            param_2);
  std::make_shared<mmi::utils::Message>();
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_48);
                    /* try { // try from 001900d8 to 001900db has its CatchHandler @ 001901b0 */
  mmi::utils::Message::setWhat(uVar1);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_48);
  std::allocator<char>::allocator();
                    /* try { // try from 00190100 to 00190103 has its CatchHandler @ 00190190 */
  std::__cxx11::string::string(asStack_38,"state",aaStack_18);
                    /* try { // try from 00190118 to 0019011b has its CatchHandler @ 00190180 */
  mmi::utils::Message::setInt32(psVar2,(int)asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_48);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_10,(shared_ptr *)(*(long *)(this + 8) + 0x98));
                    /* try { // try from 00190158 to 0019015b has its CatchHandler @ 001901a0 */
  mmi::utils::Message::setTarget(uVar3,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_48);
                    /* try { // try from 00190170 to 00190173 has its CatchHandler @ 001901b0 */
  mmi::utils::Message::post(lVar4);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_48);
  return;
}

