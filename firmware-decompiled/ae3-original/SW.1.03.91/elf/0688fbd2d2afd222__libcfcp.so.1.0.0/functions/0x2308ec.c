// 功能：功能未能确认；可见对 shared_lock、lock_guard 的调用。
// rea decompile_all
// name: mmi::cp::CpUartHandler::blockRead
// address: 0x2308ec
// body: available
// range: 0x2308ec-0x230fff inclusive
// range: 0x231098-0x2310ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpUartHandler::blockRead(std::function<void (unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t)>) */

undefined4 __thiscall
mmi::cp::CpUartHandler::blockRead
          (CpUartHandler *this,
          function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
          *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined *puVar4;
  ulong uVar5;
  bool bVar6;
  char *pcVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 unaff_w19;
  string asStack_918 [32];
  string asStack_8f8 [32];
  lock_guard<std::mutex> alStack_8d8 [8];
  lock_guard<std::mutex> alStack_8d0 [8];
  shared_lock<std::shared_mutex> asStack_8c8 [16];
  pollfd local_8b8;
  lock_guard<std::mutex> alStack_8b0 [8];
  shared_lock<std::shared_mutex> asStack_8a8 [16];
  char acStack_898 [2056];
  undefined1 auStack_90 [8];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_88 [16];
  int local_78;
  char acStack_74 [5];
  undefined4 local_6f;
  ushort local_6b;
  short local_69 [4];
  ulong local_60;
  ulong local_58;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  char *local_30;
  char *local_28;
  short local_1e;
  short local_1c;
  char local_19;
  ssize_t local_18;
  int local_c;
  long local_8;
  
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_8a8,(shared_mutex *)(this + 0x100));
  iVar1 = *(int *)(this + 0x138);
  if (-1 >= iVar1) {
                    /* try { // try from 00230934 to 00230937 has its CatchHandler @ 00231010 */
    std::lock_guard<std::mutex>::lock_guard(alStack_8b0,(mutex *)(this + 0x148));
    std::atomic<mmi::cp::CpUartHandler::ReadState>::store(this + 0x140,2,5);
                    /* try { // try from 00230954 to 00230957 has its CatchHandler @ 00231000 */
    mmi::utils::Condition::notify_all();
    std::lock_guard<std::mutex>::~lock_guard(alStack_8b0);
    unaff_w19 = 0xfffffffb;
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_8a8);
  if (-1 < iVar1) {
    std::atomic<mmi::cp::CpUartHandler::ReadState>::store(this + 0x140,1,5);
    std::atomic<bool>::operator=((atomic<bool> *)(this + 0x13c),false);
    _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0x1ad,"blockRead start");
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
    FUN_0022f58c(&local_78);
    while (bVar6 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x13c)), !bVar6) {
                    /* try { // try from 00230a0c to 00230a0f has its CatchHandler @ 00231084 */
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_8c8,(shared_mutex *)(this + 0x100));
      iVar1 = *(int *)(this + 0x138);
      if (iVar1 < 0) {
                    /* try { // try from 00230a2c to 00230a2f has its CatchHandler @ 00231034 */
        std::lock_guard<std::mutex>::lock_guard(alStack_8d0,(mutex *)(this + 0x148));
        std::atomic<mmi::cp::CpUartHandler::ReadState>::store(this + 0x140,2,5);
                    /* try { // try from 00230a4c to 00230a4f has its CatchHandler @ 00231024 */
        mmi::utils::Condition::notify_all();
        std::lock_guard<std::mutex>::~lock_guard(alStack_8d0);
        unaff_w19 = 0xfffffffb;
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_8c8);
      if (iVar1 < 0) goto LAB_00230ff0;
      local_8b8.events = 1;
      local_8b8.revents = 0;
      local_8b8.fd = *(int *)(this + 0x138);
                    /* try { // try from 00230aa0 to 00230e2f has its CatchHandler @ 00231084 */
      local_c = poll(&local_8b8,1,200);
      if ((0 < local_c) && (((ulong)local_8b8 & 0x1000000000000) != 0)) {
        local_18 = read(*(int *)(this + 0x138),acStack_898,0x808);
        if (0 < local_18) {
          for (local_8 = 0; uVar5 = local_60, local_8 < local_18; local_8 = local_8 + 1) {
            cVar3 = acStack_898[local_8];
            local_19 = cVar3;
            if (local_78 == 3) {
              if (cVar3 == 'L') {
                local_78 = 4;
                local_60 = 0;
              }
              else if (cVar3 == 'C') {
                local_78 = 1;
              }
              else {
                local_78 = 0;
              }
            }
            else if (local_78 < 4) {
              if (local_78 == 1) {
                if (cVar3 == 'F') {
                  local_78 = 2;
                }
                else if (cVar3 == 'C') {
                  local_78 = 1;
                }
                else {
                  local_78 = 0;
                }
              }
              else if (local_78 < 2) {
                if ((local_78 == 0) && (cVar3 == 'C')) {
                  local_78 = 1;
                }
              }
              else if (cVar3 == 'D') {
                local_78 = 3;
              }
              else if (cVar3 == 'C') {
                local_78 = 1;
              }
              else {
                local_78 = 0;
              }
            }
            else if (local_78 == 5) {
              pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                       std::
                       __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_88);
              uVar5 = local_60;
              local_60 = local_60 + 1;
              pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                         (pvVar8,uVar5);
              *pcVar7 = cVar3;
              if (local_60 == local_58) {
                pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                         std::
                         __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_88);
                uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar8);
                FUN_0022f4a0(auStack_90,uVar9,local_58);
                local_78 = 6;
                local_60 = 0;
              }
            }
            else if (local_78 < 5) {
              local_60 = local_60 + 1;
              acStack_74[uVar5] = cVar3;
              if (local_60 == 0xb) {
                local_30 = acStack_74;
                local_58 = (ulong)local_6b;
                if (local_58 < 0x1001) {
                  FUN_0022f480(auStack_90);
                  FUN_0022f4a0(auStack_90,acStack_74,0xb);
                  pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                           std::
                           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_88);
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(pvVar8);
                  pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                           std::
                           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_88);
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar8,local_58);
                  if (local_58 == 0) {
                    local_78 = 6;
                  }
                  else {
                    local_78 = 5;
                  }
                  local_60 = 0;
                }
                else {
                  _mmi_vlog(3,PTR_s_CpUart_0027f3e0,0x1ee,"invalid DataLen=%zu",local_58);
                  FUN_0022f58c(&local_78);
                }
              }
            }
            else if (local_78 == 6) {
              local_60 = local_60 + 1;
              *(char *)((long)local_69 + uVar5) = cVar3;
              if (local_60 == 2) {
                local_1c = FUN_0022f574(auStack_90);
                local_1e = local_69[0];
                if (local_1c == local_69[0]) {
                  local_28 = acStack_74;
                  _mmi_vlog(7,PTR_s_CpUart_0027f3e0,0x213,
                            "[RX] Frame OK: PropertyID=0x%08x DataLen=%zu\n",local_6f,local_6b);
                  uVar2 = *(undefined4 *)(local_28 + 5);
                  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
                  shared_ptr(asStack_50,a_Stack_88);
                    /* try { // try from 00230e60 to 00230e63 has its CatchHandler @ 00231044 */
                  std::
                  function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
                  ::operator()(param_2,uVar2,asStack_50,*(undefined4 *)(this + 0xf8));
                  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
                  ~shared_ptr(asStack_50);
                }
                else {
                    /* try { // try from 00230e84 to 00230e87 has its CatchHandler @ 00231084 */
                  FUN_0022f5bc(asStack_918,acStack_74,0xb);
                  pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                           std::
                           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_88);
                  uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar8);
                  pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                           std::
                           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_88);
                  uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar8);
                    /* try { // try from 00230eb4 to 00230eb7 has its CatchHandler @ 00231064 */
                  FUN_0022f5bc(asStack_8f8,uVar9,uVar10);
                  puVar4 = PTR_s_CpUart_0027f3e0;
                  uVar9 = std::__cxx11::string::c_str(asStack_918);
                  uVar10 = std::__cxx11::string::c_str(asStack_8f8);
                    /* try { // try from 00230f0c to 00230f0f has its CatchHandler @ 00231054 */
                  _mmi_vlog(3,puVar4,0x221,
                            "[RX] Frame ERROR: header=%s, data=%s, CRC ERROR (calc=0x%4x recv=0x%4x)"
                            ,uVar9,uVar10,local_1c,local_1e);
                  std::__cxx11::string::~string(asStack_8f8);
                  std::__cxx11::string::~string(asStack_918);
                }
                    /* try { // try from 00230f28 to 00230f9f has its CatchHandler @ 00231084 */
                std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
                std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
                          ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                           a_Stack_88,asStack_40);
                std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
                ~shared_ptr(asStack_40);
                FUN_0022f58c(&local_78);
              }
            }
          }
        }
      }
    }
    std::lock_guard<std::mutex>::lock_guard(alStack_8d8,(mutex *)(this + 0x148));
    std::atomic<mmi::cp::CpUartHandler::ReadState>::store(this + 0x140,2,5);
                    /* try { // try from 00230fbc to 00230fbf has its CatchHandler @ 00231074 */
    mmi::utils::Condition::notify_all();
    std::lock_guard<std::mutex>::~lock_guard(alStack_8d8);
                    /* try { // try from 00230fe8 to 00230feb has its CatchHandler @ 00231084 */
    _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0x232,"blockRead exited");
    unaff_w19 = 0;
LAB_00230ff0:
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_88);
  }
  return unaff_w19;
}

