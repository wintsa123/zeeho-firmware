// 功能：功能未能确认；可见对 getFuturePtr、mmi::GetSystemUptimeMs 的调用。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::request2
// address: 0x1fe4dc
// body: available
// range: 0x1fe4dc-0x1fea67 inclusive
// range: 0x1feb64-0x1feb77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::request2(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int) */

undefined8
mmi::utils::AsioRpcClient::request2
          (undefined8 param_1,AsioRpcClient *param_2,undefined4 param_3,shared_ptr *param_4,
          uint param_5)

{
  undefined4 *__dest;
  undefined4 uVar1;
  undefined *puVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  string *psVar7;
  long lVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar9;
  void *__src;
  size_t __n;
  undefined8 uVar10;
  uint local_170;
  uint local_158 [2];
  long local_150;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_148 [16];
  lock_guard<std::mutex> alStack_138 [8];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_130 [16];
  lock_guard<std::mutex> alStack_120 [8];
  lock_guard<std::mutex> alStack_118 [8];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_110 [16];
  ulong local_100;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_f8 [20];
  uint local_e4;
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e0 [16];
  pair apStack_d0 [32];
  long local_b0;
  weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  awStack_a8 [16];
  shared_ptr asStack_98 [16];
  shared_ptr<mmi::utils::Handler> asStack_88 [16];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  shared_ptr<mmi::utils::Handler> asStack_40 [16];
  long local_30;
  uint *local_28;
  undefined4 *local_20;
  long local_18;
  long local_10;
  int local_8;
  char local_1;
  
  std::make_shared<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            ();
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_e0);
                    /* try { // try from 001fe518 to 001fe51b has its CatchHandler @ 001feb50 */
  CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>::getFuturePtr();
  local_170 = param_5;
  if ((param_5 < 100) || (300000 < param_5)) {
    if (param_5 < 100) {
      local_170 = 100;
    }
    if (300000 < local_170) {
      local_170 = 300000;
    }
  }
  local_e4 = std::__atomic_base<unsigned_int>::operator++
                       ((__atomic_base<unsigned_int> *)(param_2 + 0x260),0);
                    /* try { // try from 001fe584 to 001fe59b has its CatchHandler @ 001feb40 */
  local_10 = mmi::GetSystemUptimeMs();
  std::lock_guard<std::mutex>::lock_guard(alStack_118,(mutex *)(param_2 + 0x1f8));
  local_b0 = (ulong)local_170 + local_10;
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_e0);
  CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  ::
  weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (awStack_a8,asStack_98);
                    /* try { // try from 001fe5f0 to 001fe5f3 has its CatchHandler @ 001fea78 */
  std::make_pair<unsigned_int&,mmi::utils::AsioWaitData>(&local_e4,(AsioWaitData *)&local_b0);
                    /* try { // try from 001fe600 to 001fe603 has its CatchHandler @ 001fea68 */
  std::
  unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
  ::insert<std::pair<unsigned_int,mmi::utils::AsioWaitData>>
            ((unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
              *)(param_2 + 0x228),apStack_d0);
  std::pair<unsigned_int,mmi::utils::AsioWaitData>::~pair
            ((pair<unsigned_int,mmi::utils::AsioWaitData> *)apStack_d0);
  AsioWaitData::~AsioWaitData((AsioWaitData *)&local_b0);
  std::
  shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)asStack_98);
  std::lock_guard<std::mutex>::~lock_guard(alStack_118);
                    /* try { // try from 001fe62c to 001fe62f has its CatchHandler @ 001feb40 */
  std::make_shared<mmi::utils::Message>();
  uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_f8);
                    /* try { // try from 001fe63c to 001fe63f has its CatchHandler @ 001feb30 */
  mmi::utils::Message::setWhat(uVar5);
  uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_f8);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_88,(shared_ptr *)(param_2 + 0x170));
                    /* try { // try from 001fe668 to 001fe66b has its CatchHandler @ 001fea98 */
  mmi::utils::Message::setTarget(uVar6,asStack_88);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_88);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_f8);
  std::allocator<char>::allocator();
                    /* try { // try from 001fe698 to 001fe69b has its CatchHandler @ 001feab8 */
  std::__cxx11::string::string(asStack_78,"seqID",aaStack_58);
                    /* try { // try from 001fe6b4 to 001fe6b7 has its CatchHandler @ 001feaa8 */
  mmi::utils::Message::setInt32(psVar7,(int)asStack_78);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_f8);
                    /* try { // try from 001fe6e0 to 001fe72f has its CatchHandler @ 001feb30 */
  mmi::utils::Message::post(lVar8);
  bVar3 = std::operator!=(param_4,(_func_decltype_nullptr *)0x0);
  if (bVar3) {
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_4);
    local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
  }
  else {
    local_18 = 0;
  }
  local_100 = local_18 + 0x18;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
            (&local_100);
  pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_110);
  local_20 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
  *local_20 = 0x12345678;
  local_20[1] = (int)local_18 + 0xc;
  local_20[2] = 1;
  local_28 = local_20 + 3;
  *local_28 = local_e4;
  local_20[4] = param_3;
  local_20[5] = (int)local_18;
  if (local_18 != 0) {
    __dest = local_20 + 6;
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_4);
    __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_4);
    __n = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
    memcpy(__dest,__src,__n);
  }
                    /* try { // try from 001fe800 to 001fe803 has its CatchHandler @ 001feb20 */
  FUN_001f9360(local_158,local_20 + 3,local_18 + 0xc);
  puVar2 = PTR_s_AsioRpcClient_00299d48;
  uVar1 = local_20[2];
  uVar6 = std::__cxx11::string::c_str((string *)local_158);
  uVar10 = std::__cxx11::string::c_str((string *)(param_2 + 0x18));
                    /* try { // try from 001fe858 to 001fe85b has its CatchHandler @ 001feac8 */
  _mmi_vlog(7,puVar2,0x38f,"send type %d, payload=%s to server %s",uVar1,uVar6,uVar10);
  std::__cxx11::string::~string((string *)local_158);
  local_1 = '\0';
  local_8 = 0;
                    /* try { // try from 001fe878 to 001fe87b has its CatchHandler @ 001feb20 */
  std::lock_guard<std::mutex>::lock_guard(alStack_120,(mutex *)(param_2 + 0x2b8));
  cVar4 = std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::empty
                    ((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)
                     (param_2 + 0x2e8));
  if (cVar4 != '\x01') {
    local_8 = -0x10;
    local_1 = '\x01';
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_120);
  if (local_8 == 0) {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_50,(shared_ptr *)a_Stack_110);
                    /* try { // try from 001fe8d8 to 001fe8db has its CatchHandler @ 001fead8 */
    local_8 = sendDataAsync(param_2,asStack_50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_50);
  }
  puVar2 = PTR_s_AsioRpcClient_00299d48;
  if (local_8 != 0) {
    uVar6 = std::__cxx11::string::c_str((string *)(param_2 + 0x18));
    uVar10 = std::
             __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
             ::get((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)a_Stack_110);
                    /* try { // try from 001fe95c to 001fe977 has its CatchHandler @ 001feb20 */
    _mmi_vlog(4,puVar2,0x39f,"request %s ret %d queued %p, flush? %d",uVar6,local_8,uVar10,
              local_1 != '\0');
    local_30 = mmi::GetSystemUptimeMs();
    std::lock_guard<std::mutex>::lock_guard(alStack_138,(mutex *)(param_2 + 0x2b8));
    local_158[0] = local_e4;
    local_150 = local_30 + 10000;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_148,(shared_ptr *)a_Stack_110);
                    /* try { // try from 001fe9ac to 001fe9af has its CatchHandler @ 001feae8 */
    std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::
    emplace_back<mmi::utils::PendingData&>
              ((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)
               (param_2 + 0x2e8),(PendingData *)local_158);
    PendingData::~PendingData((PendingData *)local_158);
    std::lock_guard<std::mutex>::~lock_guard(alStack_138);
                    /* try { // try from 001fe9c8 to 001fe9cb has its CatchHandler @ 001feb20 */
    std::make_shared<mmi::utils::Message>();
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_130);
                    /* try { // try from 001fe9d8 to 001fe9db has its CatchHandler @ 001feb10 */
    mmi::utils::Message::setWhat(uVar5);
    uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_130);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_40,(shared_ptr *)(param_2 + 0x170));
                    /* try { // try from 001fea04 to 001fea07 has its CatchHandler @ 001feb00 */
    mmi::utils::Message::setTarget(uVar6,asStack_40);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_40);
    lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_130);
                    /* try { // try from 001fea3c to 001fea3f has its CatchHandler @ 001feb10 */
    mmi::utils::Message::post(lVar8);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_130);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_110);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_f8);
  std::shared_ptr<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_e0);
  return param_1;
}

