// 功能：功能未能确认；可见对 std::function::operator_cast_to_bool、shared_lock 的调用。
// rea decompile_all
// name: mmi::cp::CpMcuHandler::blockRead
// address: 0x22d3f4
// body: available
// range: 0x22d3f4-0x22d89b inclusive
// range: 0x22d91c-0x22d92f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpMcuHandler::blockRead(std::function<void (unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t)>) */

ulong __thiscall mmi::cp::CpMcuHandler::blockRead(CpMcuHandler *this,function *param_2)

{
  bool bVar1;
  int *piVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  void *__dest;
  ulong uVar4;
  ulong unaff_x19;
  lock_guard<std::mutex> alStack_80078 [8];
  lock_guard<std::mutex> alStack_80070 [12];
  undefined4 uStack_80064;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_80060 [22];
  ushort uStack_8004a;
  lock_guard<std::mutex> alStack_80048 [8];
  lock_guard<std::mutex> alStack_80040 [8];
  ushort uStack_80038;
  undefined4 uStack_80036;
  shared_lock<std::shared_mutex> asStack_38 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  ulong local_18;
  long local_10;
  ulong local_8;
  
  bVar1 = std::function::operator_cast_to_bool(param_2);
  if (bVar1) {
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_38,(shared_mutex *)(this + 0x138));
    if (-1 < *(int *)(this + 0x170)) {
      std::atomic<mmi::cp::CpMcuHandler::ReadState>::store(this + 0x178,1,5);
                    /* try { // try from 0022d550 to 0022d60b has its CatchHandler @ 0022d904 */
      _mmi_vlog(6,PTR_s_CpMcu_0027f3d0,0x111,"Start reading data");
LAB_0022d554:
      bVar1 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x174));
      if (bVar1) {
                    /* try { // try from 0022d848 to 0022d84b has its CatchHandler @ 0022d904 */
        std::lock_guard<std::mutex>::lock_guard(alStack_80078,(mutex *)(this + 0x180));
        std::atomic<mmi::cp::CpMcuHandler::ReadState>::store(this + 0x178,2,5);
                    /* try { // try from 0022d868 to 0022d86b has its CatchHandler @ 0022d8f4 */
        mmi::utils::Condition::notify_all();
        std::lock_guard<std::mutex>::~lock_guard(alStack_80078);
        bVar1 = true;
      }
      else {
        local_8 = recv(*(int *)(this + 0x170),&uStack_80038,0x80000,0);
        if ((long)local_8 < 0) goto code_r0x0022d5a4;
        if (local_8 != 0) goto LAB_0022d640;
        _mmi_vlog(3,PTR_s_CpMcu_0027f3d0,0x11e,"receiveLoop: connection closed");
        std::lock_guard<std::mutex>::lock_guard(alStack_80070,(mutex *)(this + 0x180));
        std::atomic<mmi::cp::CpMcuHandler::ReadState>::store(this + 0x178,2,5);
                    /* try { // try from 0022d628 to 0022d62b has its CatchHandler @ 0022d8c0 */
        mmi::utils::Condition::notify_all();
        std::lock_guard<std::mutex>::~lock_guard(alStack_80070);
        unaff_x19 = 0xfffffffb;
        bVar1 = false;
      }
      goto LAB_0022d878;
    }
                    /* try { // try from 0022d4d4 to 0022d4e7 has its CatchHandler @ 0022d904 */
    _mmi_vlog(3,PTR_s_CpMcu_0027f3d0,0x107,"Failed to read data, device is not opened");
    std::lock_guard<std::mutex>::lock_guard(alStack_80048,(mutex *)(this + 0x180));
    std::atomic<mmi::cp::CpMcuHandler::ReadState>::store(this + 0x178,2,5);
                    /* try { // try from 0022d504 to 0022d507 has its CatchHandler @ 0022d8b0 */
    mmi::utils::Condition::notify_all();
    std::lock_guard<std::mutex>::~lock_guard(alStack_80048);
    unaff_x19 = 0xfffffffb;
    bVar1 = false;
LAB_0022d878:
    uVar4 = std::shared_lock<std::shared_mutex>::~shared_lock(asStack_38);
    if (bVar1) {
      return uVar4;
    }
  }
  else {
    _mmi_vlog(3,PTR_s_CpMcu_0027f3d0,0xfd,"Failed to read data, data handler is null");
    std::lock_guard<std::mutex>::lock_guard(alStack_80040,(mutex *)(this + 0x180));
    std::atomic<mmi::cp::CpMcuHandler::ReadState>::store(this + 0x178,2,5);
                    /* try { // try from 0022d47c to 0022d47f has its CatchHandler @ 0022d89c */
    mmi::utils::Condition::notify_all();
    std::lock_guard<std::mutex>::~lock_guard(alStack_80040);
    unaff_x19 = 0xffffffea;
  }
  return unaff_x19 & 0xffffffff;
code_r0x0022d5a4:
  piVar2 = __errno_location();
  if ((*piVar2 != 0xb) && (piVar2 = __errno_location(), *piVar2 != 4)) {
LAB_0022d640:
    if (9 < local_8) {
      uStack_8004a = uStack_80038;
      if (local_8 != uStack_80038) {
        _mmi_vlog(3,PTR_s_CpMcu_0027f3d0,0x133,
                  "receiveLoop: length mismatch, expected: %d, actual: %zd",uStack_80038,local_8);
        if ((long)local_8 < (long)(ulong)uStack_8004a) goto LAB_0022d554;
        local_8 = (ulong)uStack_8004a;
      }
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
      uStack_80064 = uStack_80036;
      local_10 = 10;
      local_18 = local_8 - 10;
      if (local_18 != 0) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_80060);
                    /* try { // try from 0022d7ac to 0022d7af has its CatchHandler @ 0022d8e4 */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar3,local_18);
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_80060);
        __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        memcpy(__dest,alStack_80040 + local_10 + 8,local_18);
      }
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_28,a_Stack_80060);
                    /* try { // try from 0022d810 to 0022d813 has its CatchHandler @ 0022d8d0 */
      std::
      function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
      ::operator()((function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
                    *)param_2,uStack_80064,asStack_28,2);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_28);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                 a_Stack_80060);
      goto LAB_0022d554;
    }
                    /* try { // try from 0022d678 to 0022d70b has its CatchHandler @ 0022d904 */
    _mmi_vlog(3,PTR_s_CpMcu_0027f3d0,0x129,"receiveLoop: invalid data, len=%zd",local_8);
  }
  goto LAB_0022d554;
}

