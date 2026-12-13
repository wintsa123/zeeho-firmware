// 功能：WiFiHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::wifi::WiFiHandler::onMessageReceived
// address: 0x190290
// body: available
// range: 0x190290-0x1904d7 inclusive
// range: 0x1905a0-0x1905af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::wifi::WiFiHandler::onMessageReceived
          (WiFiHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  int iVar1;
  Message *this_00;
  string *psVar2;
  WiFiManagerService *pWVar3;
  string asStack_118 [36];
  undefined4 local_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  string asStack_d8 [32];
  allocator aaStack_b8 [8];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  iVar1 = mmi::utils::Message::what();
  if (iVar1 == 0) {
    std::__cxx11::string::string(asStack_118);
    local_f0 = 0;
    uStack_e8 = 0;
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001902f8 to 001902fb has its CatchHandler @ 001904e8 */
    std::__cxx11::string::string(asStack_d8,"client",aaStack_b8);
                    /* try { // try from 00190310 to 00190313 has its CatchHandler @ 001904d8 */
    mmi::utils::Message::findString(psVar2,asStack_d8);
    std::__cxx11::string::~string(asStack_d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00190348 to 0019034b has its CatchHandler @ 00190508 */
    std::__cxx11::string::string(asStack_b0,"seq",aaStack_90);
                    /* try { // try from 00190360 to 00190363 has its CatchHandler @ 001904f8 */
    mmi::utils::Message::findInt32(psVar2,(int *)asStack_b0);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00190398 to 0019039b has its CatchHandler @ 00190528 */
    std::__cxx11::string::string(asStack_88,"cmd",aaStack_68);
                    /* try { // try from 001903b0 to 001903b3 has its CatchHandler @ 00190518 */
    mmi::utils::Message::findInt32(psVar2,(int *)asStack_88);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    this_00 = (Message *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001903e8 to 001903eb has its CatchHandler @ 00190548 */
    std::__cxx11::string::string(asStack_60,"data",aaStack_40);
                    /* try { // try from 00190400 to 00190403 has its CatchHandler @ 00190538 */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (this_00,asStack_60,(shared_ptr *)&local_f0);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    pWVar3 = *(WiFiManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_38,(shared_ptr *)&local_f0);
                    /* try { // try from 0019044c to 0019044f has its CatchHandler @ 00190558 */
    WiFiManagerService::handleRpcRequest(pWVar3,asStack_118,local_dc,local_e0,asStack_38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_f0);
    std::__cxx11::string::~string(asStack_118);
  }
  else if (iVar1 == 1) {
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00190494 to 00190497 has its CatchHandler @ 0019058c */
    std::__cxx11::string::string(asStack_28,"state",aaStack_8);
                    /* try { // try from 001904ac to 001904af has its CatchHandler @ 0019057c */
    mmi::utils::Message::findInt32(psVar2,(int *)asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    WiFiManagerService::handlePowerStatusChange(*(WiFiManagerService **)(this + 0x20),local_f4);
  }
  return;
}

