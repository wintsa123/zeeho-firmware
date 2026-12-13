// 功能：AsioRpcClient：启动 Receive。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::startReceive
// address: 0x1fc41c
// body: available
// range: 0x1fc41c-0x1fc5c3 inclusive
// range: 0x1fc6ec-0x1fc6f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::startReceive() */

void __thiscall mmi::utils::AsioRpcClient::startReceive(AsioRpcClient *this)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  array *paVar4;
  lock_guard<std::mutex> alStack_98 [8];
  weak_ptr<mmi::utils::AsioRpcClient> awStack_90 [16];
  __shared_ptr_access<std::array<unsigned_char,4096ul>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_80 [16];
  shared_ptr asStack_70 [16];
  undefined1 local_60 [16];
  weak_ptr<mmi::utils::AsioRpcClient> awStack_50 [16];
  string asStack_40 [32];
  shared_ptr<std::array<unsigned_char,4096ul>> asStack_20 [32];
  
  std::enable_shared_from_this<mmi::utils::AsioRpcClient>::shared_from_this();
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 001fc478 to 001fc47b has its CatchHandler @ 001fc6d8 */
  _mmi_vlog(7,puVar1,0x1d4,"Receive server %s",uVar3);
                    /* try { // try from 001fc484 to 001fc487 has its CatchHandler @ 001fc61c */
  std::make_shared<std::array<unsigned_char,4096ul>>();
  iVar2 = std::atomic<mmi::utils::AsioConnectionState>::load(this + 0x158,5);
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  if (iVar2 == 2) {
    std::weak_ptr<mmi::utils::AsioRpcClient>::weak_ptr<mmi::utils::AsioRpcClient,void>
              (awStack_90,asStack_70);
                    /* try { // try from 001fc514 to 001fc517 has its CatchHandler @ 001fc5ec */
    std::lock_guard<std::mutex>::lock_guard(alStack_98,(mutex *)(this + 0xd0));
    paVar4 = (array *)std::
                      __shared_ptr_access<std::array<unsigned_char,4096ul>,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator*(a_Stack_80);
    local_60 = asio::buffer<unsigned_char,4096ul>(paVar4);
    std::weak_ptr<mmi::utils::AsioRpcClient>::weak_ptr(awStack_50,(weak_ptr *)awStack_90);
                    /* try { // try from 001fc54c to 001fc54f has its CatchHandler @ 001fc5d8 */
    std::__cxx11::string::string(asStack_40,(string *)(this + 0x18));
    std::shared_ptr<std::array<unsigned_char,4096ul>>::shared_ptr
              (asStack_20,(shared_ptr *)a_Stack_80);
                    /* try { // try from 001fc574 to 001fc577 has its CatchHandler @ 001fc5c4 */
    FUN_001ff7e0(this + 0x100,local_60,awStack_50);
    FUN_001fc3e4(awStack_50);
    std::lock_guard<std::mutex>::~lock_guard(alStack_98);
    std::weak_ptr<mmi::utils::AsioRpcClient>::~weak_ptr(awStack_90);
  }
  else {
    uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 001fc4e4 to 001fc4f3 has its CatchHandler @ 001fc600 */
    _mmi_vlog(3,puVar1,0x1da,"Not open %s",uVar3);
    triggerReconnect(this,3000);
  }
  std::shared_ptr<std::array<unsigned_char,4096ul>>::~shared_ptr
            ((shared_ptr<std::array<unsigned_char,4096ul>> *)a_Stack_80);
  std::shared_ptr<mmi::utils::AsioRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::AsioRpcClient> *)asStack_70);
  return;
}

