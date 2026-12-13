// 功能：AsioRpcClient：处理 ParsedFrame。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::handleParsedFrame
// address: 0x1fc6f8
// body: available
// range: 0x1fc6f8-0x1fc903 inclusive
// range: 0x1fc980-0x1fc98f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::handleParsedFrame(mmi::utils::PacketType,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::utils::AsioRpcClient::handleParsedFrame
          (AsioRpcClient *this,undefined4 param_2,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  uint uVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  Message *pMVar6;
  string *psVar7;
  long lVar8;
  string asStack_a0 [32];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_80 [16];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  std::make_shared<mmi::utils::Message>();
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_3);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_3);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
                    /* try { // try from 001fc74c to 001fc74f has its CatchHandler @ 001fc96c */
  FUN_001f9360(asStack_a0,uVar4,uVar5);
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
  uVar5 = std::__cxx11::string::c_str(asStack_a0);
                    /* try { // try from 001fc7a0 to 001fc7a3 has its CatchHandler @ 001fc904 */
  _mmi_vlog(7,puVar1,0x21f,"handleParsedFrame mServerName=%s type %d, frame: %s",uVar4,param_2,uVar5
           );
  std::__cxx11::string::~string(asStack_a0);
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_3);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
                    /* try { // try from 001fc7ec to 001fc7ff has its CatchHandler @ 001fc96c */
  _mmi_vlog(7,puVar1,0x221,"handleParsedFrame type: %d, data size: %zu",param_2,uVar4);
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_80);
  mmi::utils::Message::setWhat(uVar2);
  pMVar6 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_80);
  std::allocator<char>::allocator();
                    /* try { // try from 001fc824 to 001fc827 has its CatchHandler @ 001fc92c */
  std::__cxx11::string::string(asStack_70,"data",aaStack_50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_48,(shared_ptr *)param_3);
                    /* try { // try from 001fc848 to 001fc84b has its CatchHandler @ 001fc914 */
  Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pMVar6,asStack_70,asStack_48);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_48)
  ;
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_80);
  std::allocator<char>::allocator();
                    /* try { // try from 001fc888 to 001fc88b has its CatchHandler @ 001fc94c */
  std::__cxx11::string::string(asStack_38,"type",aaStack_18);
                    /* try { // try from 001fc8a0 to 001fc8a3 has its CatchHandler @ 001fc93c */
  mmi::utils::Message::setInt32(psVar7,(int)asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_80);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001fc8dc to 001fc8df has its CatchHandler @ 001fc95c */
  mmi::utils::Message::setTarget(uVar4,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_80);
                    /* try { // try from 001fc8f4 to 001fc8f7 has its CatchHandler @ 001fc96c */
  mmi::utils::Message::post(lVar8);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_80);
  return;
}

