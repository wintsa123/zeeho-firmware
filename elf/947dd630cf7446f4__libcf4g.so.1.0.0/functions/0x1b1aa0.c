// 功能：FourGCPListener：处理 ChannelStatusUpdate 事件。
// rea decompile_all
// name: mmi::four_g::FourGCPListener::onChannelStatusUpdate
// address: 0x1b1aa0
// body: available
// range: 0x1b1aa0-0x1b1bfb inclusive
// range: 0x1b1c60-0x1b1c6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGCPListener::onChannelStatusUpdate(cfcp_adv_channel_t, bool) */

void __thiscall
mmi::four_g::FourGCPListener::onChannelStatusUpdate
          (FourGCPListener *this,undefined4 param_2,undefined1 param_3)

{
  uint uVar1;
  string *psVar2;
  undefined8 uVar3;
  long lVar4;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_70 [16];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  _mmi_vlog(7,PTR_DAT_002027d0,0x81,"onChannelStatusUpdate: channel=%d, connected=%d",param_2,
            param_3);
  std::make_shared<mmi::utils::Message>();
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
                    /* try { // try from 001b1b04 to 001b1b07 has its CatchHandler @ 001b1c4c */
  mmi::utils::Message::setWhat(uVar1);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_70);
  std::allocator<char>::allocator();
                    /* try { // try from 001b1b2c to 001b1b2f has its CatchHandler @ 001b1c0c */
  std::__cxx11::string::string(asStack_60,"channel",aaStack_40);
                    /* try { // try from 001b1b44 to 001b1b47 has its CatchHandler @ 001b1bfc */
  mmi::utils::Message::setInt32(psVar2,(int)asStack_60);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_70);
  std::allocator<char>::allocator();
                    /* try { // try from 001b1b7c to 001b1b7f has its CatchHandler @ 001b1c2c */
  std::__cxx11::string::string(asStack_38,"status",aaStack_18);
                    /* try { // try from 001b1b94 to 001b1b97 has its CatchHandler @ 001b1c1c */
  mmi::utils::Message::setInt32(psVar2,(int)asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_10,(shared_ptr *)(*(long *)(this + 8) + 0x28));
                    /* try { // try from 001b1bd4 to 001b1bd7 has its CatchHandler @ 001b1c3c */
  mmi::utils::Message::setTarget(uVar3,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
                    /* try { // try from 001b1bec to 001b1bef has its CatchHandler @ 001b1c4c */
  mmi::utils::Message::post(lVar4);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_70);
  return;
}

