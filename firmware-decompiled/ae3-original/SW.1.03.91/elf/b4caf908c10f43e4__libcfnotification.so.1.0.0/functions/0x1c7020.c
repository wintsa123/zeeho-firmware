// 功能：NotificationRpcListenHandler：处理 ClientListening。
// rea decompile_all
// name: mmi::notification::NotificationRpcListenHandler::handleClientListening
// address: 0x1c7020
// body: available
// range: 0x1c7020-0x1c72c3 inclusive
// range: 0x1c7378-0x1c7383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationRpcListenHandler::handleClientListening(std::__cxx11::string
   const&, std::vector<unsigned int, std::allocator<unsigned int> > const&) */

void mmi::notification::NotificationRpcListenHandler::handleClientListening
               (string *param_1,vector *param_2)

{
  bool bVar1;
  uint uVar2;
  string *psVar3;
  Message *pMVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  lock_guard<std::mutex> alStack_e8 [8];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_e0 [16];
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  avStack_d0 [24];
  string asStack_b8 [32];
  allocator aaStack_98 [8];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  string asStack_68 [32];
  allocator aaStack_48 [8];
  shared_ptr<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
  asStack_40 [16];
  shared_ptr<mmi::utils::Handler> asStack_30 [16];
  NotificationInfo *local_20;
  NotificationInfo *local_18;
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  *local_10;
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  *local_8;
  
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  vector(avStack_d0);
                    /* try { // try from 001c7050 to 001c7053 has its CatchHandler @ 001c7364 */
  std::lock_guard<std::mutex>::lock_guard(alStack_e8,(mutex *)(*(long *)(param_1 + 8) + 0xa0));
  local_8 = (vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
             *)(*(long *)(param_1 + 8) + 0x70);
  local_f0 = std::
             vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
             ::begin(local_8);
  local_f8 = std::
             vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
             ::end(local_8);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_f0,(__normal_iterator *)&local_f8), bVar1) {
    local_20 = (NotificationInfo *)
               __gnu_cxx::
               __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
               ::operator*((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                            *)&local_f0);
    if ((local_20[0x60] != (NotificationInfo)0x1) && (local_20[0x61] != (NotificationInfo)0x0)) {
                    /* try { // try from 001c70d0 to 001c7137 has its CatchHandler @ 001c72c4 */
      std::
      vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
      ::push_back(avStack_d0,local_20);
    }
    __gnu_cxx::
    __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
    ::operator++((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                  *)&local_f0);
  }
  local_10 = (vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
              *)(*(long *)(param_1 + 8) + 0x88);
  local_100 = std::
              vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
              ::begin(local_10);
  local_108 = std::
              vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
              ::end(local_10);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_100,(__normal_iterator *)&local_108), bVar1)
  {
    local_18 = (NotificationInfo *)
               __gnu_cxx::
               __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
               ::operator*((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                            *)&local_100);
    std::
    vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
    ::push_back(avStack_d0,local_18);
    __gnu_cxx::
    __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
    ::operator++((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                  *)&local_100);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_e8);
                    /* try { // try from 001c7154 to 001c7157 has its CatchHandler @ 001c7364 */
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_e0);
                    /* try { // try from 001c7164 to 001c7167 has its CatchHandler @ 001c7354 */
  mmi::utils::Message::setWhat(uVar2);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_e0);
  std::allocator<char>::allocator();
                    /* try { // try from 001c718c to 001c718f has its CatchHandler @ 001c72e4 */
  std::__cxx11::string::string(asStack_b8,"cmd",aaStack_98);
                    /* try { // try from 001c71a0 to 001c71a3 has its CatchHandler @ 001c72d4 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_b8);
  std::__cxx11::string::~string(asStack_b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_e0);
  std::allocator<char>::allocator();
                    /* try { // try from 001c71d8 to 001c71db has its CatchHandler @ 001c7304 */
  std::__cxx11::string::string(asStack_90,"client",aaStack_70);
                    /* try { // try from 001c71ec to 001c71ef has its CatchHandler @ 001c72f4 */
  mmi::utils::Message::setString(psVar3,asStack_90);
  std::__cxx11::string::~string(asStack_90);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  pMVar4 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_e0);
  std::allocator<char>::allocator();
                    /* try { // try from 001c7224 to 001c7227 has its CatchHandler @ 001c7334 */
  std::__cxx11::string::string(asStack_68,"notifications",aaStack_48);
                    /* try { // try from 001c7234 to 001c7237 has its CatchHandler @ 001c7324 */
  std::
  make_shared<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>&>
            ((vector *)avStack_d0);
                    /* try { // try from 001c724c to 001c724f has its CatchHandler @ 001c7314 */
  utils::Message::
  setObject<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
            (pMVar4,asStack_68,asStack_40);
  std::
  shared_ptr<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
  ::~shared_ptr(asStack_40);
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_e0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_30,(shared_ptr *)(*(long *)(param_1 + 8) + 0x28));
                    /* try { // try from 001c7294 to 001c7297 has its CatchHandler @ 001c7344 */
  mmi::utils::Message::setTarget(uVar5,asStack_30);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_30);
  lVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_e0);
                    /* try { // try from 001c72ac to 001c72af has its CatchHandler @ 001c7354 */
  mmi::utils::Message::post(lVar6);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_e0);
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  ~vector(avStack_d0);
  return;
}

