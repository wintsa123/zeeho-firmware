// 功能：功能未能确认；可见对 lock_guard、std::unique_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: mmi::cfmonitor::MonitorManagerImpl::reportException
// address: 0x10f060
// body: available
// range: 0x10f060-0x10f1bf inclusive
// range: 0x10f1ec-0x10f1f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e71e481c1a3ca50c7ca7f20bb1c41f9d76b404ecb065651fb8466aa2d56be02a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cfmonitor::MonitorManagerImpl::reportException(unsigned char, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 __thiscall
mmi::cfmonitor::MonitorManagerImpl::reportException
          (MonitorManagerImpl *this,uchar param_1,string *param_2,string *param_3,string *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  void *__dest;
  SocketClient *this_00;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_f8 [24];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined1 local_18;
  lock_guard<std::mutex> alStack_10 [8];
  allocator aaStack_8 [8];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)this);
  bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x30));
  if (bVar1) {
    uStack_d8 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_e0 = (ulong)param_1;
    pcVar3 = (char *)std::__cxx11::string::c_str(param_2);
    strcpy((char *)((long)&local_e0 + 1),pcVar3);
    pcVar3 = (char *)std::__cxx11::string::c_str(param_3);
    strcpy((char *)((long)&local_c0 + 1),pcVar3);
    pcVar3 = (char *)std::__cxx11::string::c_str(param_4);
    strcpy((char *)((long)&local_a0 + 1),pcVar3);
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0010f154 to 0010f157 has its CatchHandler @ 0010f1c0 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_f8,0xc9,aaStack_8);
    std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_8);
    __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_f8);
    memcpy(__dest,&local_e0,0xc9);
    this_00 = (SocketClient *)
              std::unique_ptr<SocketClient,std::default_delete<SocketClient>>::operator->
                        ((unique_ptr<SocketClient,std::default_delete<SocketClient>> *)(this + 0x30)
                        );
                    /* try { // try from 0010f1a0 to 0010f1a3 has its CatchHandler @ 0010f1d0 */
    uVar2 = SocketClient::send_data(this_00,(vector *)avStack_f8);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_f8);
  }
  else {
    uVar2 = 0xffffffff;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  return uVar2;
}

