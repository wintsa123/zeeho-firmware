// 功能：AsioRpcClient：发送 DataAsync。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::sendDataAsync
// address: 0x1fbd38
// body: available
// range: 0x1fbd38-0x1fbf4b inclusive
// range: 0x1fbf9c-0x1fbfa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::sendDataAsync(std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::utils::AsioRpcClient::sendDataAsync
          (AsioRpcClient *this,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  undefined8 uVar5;
  vector *pvVar6;
  string asStack_98 [32];
  lock_guard<std::mutex> alStack_78 [8];
  weak_ptr<mmi::utils::AsioRpcClient> awStack_70 [16];
  shared_ptr asStack_60 [16];
  undefined1 local_50 [16];
  weak_ptr<mmi::utils::AsioRpcClient> awStack_40 [16];
  string asStack_30 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
  _mmi_vlog(7,puVar1,0x19b,"send to Server %s frameData size: %zu",uVar3,uVar5);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
  FUN_001f9360(asStack_98,uVar3,uVar5);
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
  uVar5 = std::__cxx11::string::c_str(asStack_98);
                    /* try { // try from 001fbe14 to 001fbe17 has its CatchHandler @ 001fbf4c */
  _mmi_vlog(7,puVar1,0x1a0,"send frame to server %s: %s",uVar3,uVar5);
  std::__cxx11::string::~string(asStack_98);
  iVar2 = std::atomic<mmi::utils::AsioConnectionState>::load(this + 0x158,5);
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  if (iVar2 == 2) {
    std::enable_shared_from_this<mmi::utils::AsioRpcClient>::shared_from_this();
    std::weak_ptr<mmi::utils::AsioRpcClient>::weak_ptr<mmi::utils::AsioRpcClient,void>
              (awStack_70,asStack_60);
                    /* try { // try from 001fbeb4 to 001fbeb7 has its CatchHandler @ 001fbf80 */
    std::lock_guard<std::mutex>::lock_guard(alStack_78,(mutex *)(this + 0xd0));
    pvVar6 = (vector *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator*(param_2);
    local_50 = asio::buffer<unsigned_char,std::allocator<unsigned_char>>(pvVar6);
    std::weak_ptr<mmi::utils::AsioRpcClient>::weak_ptr(awStack_40,(weak_ptr *)awStack_70);
                    /* try { // try from 001fbeec to 001fbeef has its CatchHandler @ 001fbf70 */
    std::__cxx11::string::string(asStack_30,(string *)(this + 0x18));
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,(shared_ptr *)param_2);
                    /* try { // try from 001fbf1c to 001fbf1f has its CatchHandler @ 001fbf60 */
    FUN_001ff790(this + 0x100,local_50,awStack_40,0,0);
    FUN_001fbd00(awStack_40);
    uVar3 = 0;
    std::lock_guard<std::mutex>::~lock_guard(alStack_78);
    std::weak_ptr<mmi::utils::AsioRpcClient>::~weak_ptr(awStack_70);
    std::shared_ptr<mmi::utils::AsioRpcClient>::~shared_ptr
              ((shared_ptr<mmi::utils::AsioRpcClient> *)asStack_60);
  }
  else {
    uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
    _mmi_vlog(4,puVar1,0x1a5,"Not connected %s",uVar3);
    uVar3 = 0xffffff8f;
  }
  return uVar3;
}

