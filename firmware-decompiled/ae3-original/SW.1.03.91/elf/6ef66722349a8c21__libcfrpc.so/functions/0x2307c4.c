// 功能：AsioRpcServer：处理 ServerMessage。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::handleServerMessage
// address: 0x2307c4
// body: available
// range: 0x2307c4-0x230b1b inclusive
// range: 0x230c10-0x230c1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::handleServerMessage(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::utils::AsioRpcServer::handleServerMessage
          (AsioRpcServer *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  Message *this_00;
  undefined8 uVar5;
  undefined8 uVar6;
  string *psVar7;
  string asStack_110 [32];
  shared_ptr asStack_f0 [20];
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
  
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar2 = mmi::utils::Message::what();
  _mmi_vlog(7,puVar1,0xa8,"Server %s received message %d",uVar4,uVar2);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar3 = mmi::utils::Message::what();
  if (uVar3 == 2) {
    std::__cxx11::string::string(asStack_110);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 002308a0 to 002308a3 has its CatchHandler @ 00230b2c */
    std::__cxx11::string::string(asStack_d8,"client",aaStack_b8);
                    /* try { // try from 002308b8 to 002308bb has its CatchHandler @ 00230b1c */
    mmi::utils::Message::findString(psVar7,asStack_d8);
    std::__cxx11::string::~string(asStack_d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
                    /* try { // try from 002308d8 to 002308db has its CatchHandler @ 00230b3c */
    startAsyncRead(this,asStack_110);
    std::__cxx11::string::~string(asStack_110);
  }
  else if (uVar3 < 3) {
    if (uVar3 == 1) {
      startAsyncAccept(this);
    }
  }
  else if (uVar3 == 3) {
    std::__cxx11::string::string(asStack_110);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              ((_func_decltype_nullptr *)asStack_f0);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00230924 to 00230927 has its CatchHandler @ 00230b60 */
    std::__cxx11::string::string(asStack_b0,"type",aaStack_90);
                    /* try { // try from 0023093c to 0023093f has its CatchHandler @ 00230b50 */
    mmi::utils::Message::findInt32(psVar7,(int *)asStack_b0);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
    this_00 = (Message *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00230974 to 00230977 has its CatchHandler @ 00230b80 */
    std::__cxx11::string::string(asStack_88,"data",aaStack_68);
                    /* try { // try from 0023098c to 0023098f has its CatchHandler @ 00230b70 */
    Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (this_00,asStack_88,asStack_f0);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 002309c4 to 002309c7 has its CatchHandler @ 00230ba0 */
    std::__cxx11::string::string(asStack_60,"client",aaStack_40);
                    /* try { // try from 002309dc to 002309df has its CatchHandler @ 00230b90 */
    mmi::utils::Message::findString(psVar7,asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    puVar1 = PTR_s_AsioRpcServer_00299d60;
    uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
    uVar5 = std::__cxx11::string::c_str(asStack_110);
    uVar2 = local_dc;
    uVar6 = std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::get((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                   *)asStack_f0);
                    /* try { // try from 00230a50 to 00230a53 has its CatchHandler @ 00230bc0 */
    _mmi_vlog(7,puVar1,0xbb,"Server %s received data from client %s, type=%d, dataptr=%p",uVar4,
              uVar5,uVar2,uVar6);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_38,asStack_f0);
                    /* try { // try from 00230a80 to 00230a83 has its CatchHandler @ 00230bb0 */
    handleClientData(this,asStack_110,local_dc,asStack_38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)asStack_f0);
    std::__cxx11::string::~string(asStack_110);
  }
  else if (uVar3 == 4) {
    std::__cxx11::string::string(asStack_110);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00230ad0 to 00230ad3 has its CatchHandler @ 00230bec */
    std::__cxx11::string::string(asStack_28,"client",aaStack_8);
                    /* try { // try from 00230ae8 to 00230aeb has its CatchHandler @ 00230bdc */
    mmi::utils::Message::findString(psVar7,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 00230b08 to 00230b0b has its CatchHandler @ 00230bfc */
    handleRemoveClient(this,asStack_110);
    std::__cxx11::string::~string(asStack_110);
  }
  return;
}

