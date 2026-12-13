// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、size 的调用。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::requestOneway
// address: 0x1fe030
// body: available
// range: 0x1fe030-0x1fe45f inclusive
// range: 0x1fe4cc-0x1fe4db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::requestOneway(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::utils::AsioRpcClient::requestOneway(AsioRpcClient *this,undefined4 param_1,shared_ptr *param_3)

{
  undefined4 *__dest;
  undefined4 uVar1;
  undefined *puVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar8;
  undefined8 uVar9;
  void *__src;
  size_t __n;
  long lVar10;
  undefined4 local_a8 [2];
  long local_a0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_98 [16];
  lock_guard<std::mutex> alStack_88 [8];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_80 [16];
  lock_guard<std::mutex> alStack_70 [8];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_68 [16];
  ulong local_58;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  shared_ptr<mmi::utils::Handler> asStack_40 [16];
  long local_30;
  undefined4 *local_28;
  undefined4 *local_20;
  long local_18;
  undefined4 local_c;
  int local_8;
  char local_1;
  
  puVar2 = PTR_s_AsioRpcClient_00299d48;
  uVar6 = std::__cxx11::string::c_str((string *)(this + 0x38));
  uVar7 = std::__cxx11::string::c_str((string *)(this + 0x18));
  bVar3 = std::operator!=(param_3,(_func_decltype_nullptr *)0x0);
  if (bVar3) {
    pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar8);
  }
  else {
    uVar9 = 0;
  }
  _mmi_vlog(7,puVar2,0x32b,"requestOneway: c=%s, s=%s, cmd=%d, size=%zu",uVar6,uVar7,param_1,uVar9);
  local_c = std::__atomic_base<unsigned_int>::operator++
                      ((__atomic_base<unsigned_int> *)(this + 0x260),0);
  bVar3 = std::operator!=(param_3,(_func_decltype_nullptr *)0x0);
  if (bVar3) {
    pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar8);
  }
  else {
    local_18 = 0;
  }
  local_58 = local_18 + 0x18;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
            (&local_58);
  pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_68);
  local_20 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar8);
  *local_20 = 0x12345678;
  local_20[1] = (int)local_18 + 0xc;
  local_20[2] = 1;
  local_28 = local_20 + 3;
  *local_28 = local_c;
  local_20[4] = param_1;
  local_20[5] = (int)local_18;
  if (local_18 != 0) {
    __dest = local_20 + 6;
    pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar8);
    pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    __n = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar8);
    memcpy(__dest,__src,__n);
  }
                    /* try { // try from 001fe204 to 001fe207 has its CatchHandler @ 001fe4b8 */
  FUN_001f9360(local_a8,local_20 + 3,local_18 + 0xc);
  puVar2 = PTR_s_AsioRpcClient_00299d48;
  uVar1 = local_20[2];
  uVar6 = std::__cxx11::string::c_str((string *)local_a8);
  uVar7 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 001fe25c to 001fe25f has its CatchHandler @ 001fe460 */
  _mmi_vlog(7,puVar2,0x340,"send type %d, payload=%s to server %s",uVar1,uVar6,uVar7);
  std::__cxx11::string::~string((string *)local_a8);
  local_1 = '\0';
  local_8 = 0;
                    /* try { // try from 001fe27c to 001fe27f has its CatchHandler @ 001fe4b8 */
  std::lock_guard<std::mutex>::lock_guard(alStack_70,(mutex *)(this + 0x2b8));
  cVar4 = std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::empty
                    ((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)
                     (this + 0x2e8));
  if (cVar4 != '\x01') {
    local_8 = -0x10;
    local_1 = '\x01';
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_70);
  if (local_8 == 0) {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_50,(shared_ptr *)a_Stack_68);
                    /* try { // try from 001fe2dc to 001fe2df has its CatchHandler @ 001fe470 */
    local_8 = sendDataAsync(this,asStack_50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_50);
  }
  puVar2 = PTR_s_AsioRpcClient_00299d48;
  if (local_8 != 0) {
    uVar6 = std::__cxx11::string::c_str((string *)(this + 0x18));
    uVar7 = std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::get((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                   *)a_Stack_68);
                    /* try { // try from 001fe360 to 001fe37b has its CatchHandler @ 001fe4b8 */
    _mmi_vlog(4,puVar2,0x350,"request1 %s ret %d queued %p, flush? %d",uVar6,local_8,uVar7,
              local_1 != '\0');
    local_30 = mmi::GetSystemUptimeMs();
    std::lock_guard<std::mutex>::lock_guard(alStack_88,(mutex *)(this + 0x2b8));
    local_a8[0] = local_c;
    local_a0 = local_30 + 10000;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_98,(shared_ptr *)a_Stack_68);
                    /* try { // try from 001fe3b0 to 001fe3b3 has its CatchHandler @ 001fe480 */
    std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::
    emplace_back<mmi::utils::PendingData&>
              ((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)
               (this + 0x2e8),(PendingData *)local_a8);
    PendingData::~PendingData((PendingData *)local_a8);
    std::lock_guard<std::mutex>::~lock_guard(alStack_88);
                    /* try { // try from 001fe3cc to 001fe3cf has its CatchHandler @ 001fe4b8 */
    std::make_shared<mmi::utils::Message>();
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_80);
                    /* try { // try from 001fe3dc to 001fe3df has its CatchHandler @ 001fe4a8 */
    mmi::utils::Message::setWhat(uVar5);
    uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_80);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_40,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001fe408 to 001fe40b has its CatchHandler @ 001fe498 */
    mmi::utils::Message::setTarget(uVar6,asStack_40);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_40);
    lVar10 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_80);
                    /* try { // try from 001fe440 to 001fe443 has its CatchHandler @ 001fe4a8 */
    mmi::utils::Message::post(lVar10);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_80)
    ;
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_68);
  return 0;
}

