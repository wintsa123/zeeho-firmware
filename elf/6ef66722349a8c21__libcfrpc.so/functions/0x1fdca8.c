// 功能：AsioRpcClient：发送 ListenersToServer。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::sendListenersToServer
// address: 0x1fdca8
// body: available
// range: 0x1fdca8-0x1fdfcb inclusive
// range: 0x1fe020-0x1fe02f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::sendListenersToServer() */

int __thiscall mmi::utils::AsioRpcClient::sendListenersToServer(AsioRpcClient *this)

{
  undefined4 *__dest;
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  void *__src;
  long lVar9;
  string asStack_a0 [32];
  undefined8 local_80;
  unique_lock<std::shared_mutex> auStack_78 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_68 [16];
  ulong local_58;
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_50 [24];
  undefined8 local_38;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [20];
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  iVar3 = std::atomic<mmi::utils::AsioConnectionState>::load(this + 0x158,5);
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  if (iVar3 == 2) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector(avStack_50);
                    /* try { // try from 001fdd38 to 001fdd3b has its CatchHandler @ 001fe00c */
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_78,(shared_mutex *)(this + 0x188));
    local_80 = std::
               unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
               ::begin((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                        *)(this + 0x1c0));
    while( true ) {
      local_38 = std::
                 unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                 ::end();
      bVar2 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_80,(_Node_iterator_base *)&local_38);
      if (!bVar2) break;
      puVar6 = (uint *)std::__detail::
                       _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,false,false>
                       ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,false,false>
                                     *)&local_80);
                    /* try { // try from 001fdd84 to 001fdd87 has its CatchHandler @ 001fdfcc */
      std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back(avStack_50,puVar6);
      std::__detail::
      _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,false,false>
      ::operator++((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,false,false>
                    *)&local_80,0);
    }
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_78);
    puVar1 = PTR_s_AsioRpcClient_00299d48;
    uVar5 = std::__cxx11::string::c_str((string *)(this + 0x38));
    uVar7 = std::__cxx11::string::c_str((string *)(this + 0x18));
    uVar8 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(avStack_50);
                    /* try { // try from 001fddfc to 001fde2b has its CatchHandler @ 001fe00c */
    _mmi_vlog(6,puVar1,0x309,"send listeners c=%s, s=%s, sz=%zu",uVar5,uVar7,uVar8);
    local_8 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(avStack_50);
    local_8 = local_8 * 4;
    local_58 = local_8 + 0x10;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
              (&local_58);
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_68);
    local_10 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00)
    ;
    *local_10 = 0x12345678;
    local_10[1] = (int)local_8 + 4;
    local_10[2] = 4;
    local_18 = local_10 + 3;
    uVar4 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(avStack_50);
    *local_18 = uVar4;
    if (local_8 != 0) {
      __dest = local_18 + 1;
      __src = (void *)std::vector<unsigned_int,std::allocator<unsigned_int>>::data(avStack_50);
      lVar9 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(avStack_50);
      memcpy(__dest,__src,lVar9 << 2);
    }
                    /* try { // try from 001fdee8 to 001fdeeb has its CatchHandler @ 001fdffc */
    FUN_001f9360(asStack_a0,local_10 + 3,local_10[1]);
    puVar1 = PTR_s_AsioRpcClient_00299d48;
    uVar4 = local_10[2];
    uVar5 = std::__cxx11::string::c_str(asStack_a0);
    uVar7 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 001fdf40 to 001fdf43 has its CatchHandler @ 001fdfdc */
    _mmi_vlog(7,puVar1,0x31c,"send type %d, payload=%s to server %s",uVar4,uVar5,uVar7);
    std::__cxx11::string::~string(asStack_a0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_30,(shared_ptr *)a_Stack_68);
                    /* try { // try from 001fdf64 to 001fdf67 has its CatchHandler @ 001fdfec */
    local_1c = sendDataAsync(this,asStack_30);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_30);
    if (local_1c == 0) {
      iVar3 = 0;
    }
    else {
                    /* try { // try from 001fdfa4 to 001fdfa7 has its CatchHandler @ 001fdffc */
      _mmi_vlog(3,PTR_s_AsioRpcClient_00299d48,0x324,"sendDataAsync ret %d",local_1c);
      iVar3 = local_1c;
    }
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_68);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_50);
  }
  else {
    uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
    _mmi_vlog(3,puVar1,0x2fd,"Socket is not open for server %s",uVar5);
    iVar3 = -5;
  }
  return iVar3;
}

