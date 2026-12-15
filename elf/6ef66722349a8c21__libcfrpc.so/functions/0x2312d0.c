// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_002312d0
// address: 0x2312d0
// body: available
// range: 0x2312d0-0x231757 inclusive
// range: 0x231884-0x23188f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002312d0(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  string *psVar8;
  FrameParser *pFVar9;
  array<unsigned_char,4096ul> *this;
  uchar *puVar10;
  vector *pvVar11;
  Message *pMVar12;
  undefined8 local_198;
  undefined8 uStack_190;
  long local_188;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_178 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_168 [20];
  uint local_154;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_150 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_140 [16];
  __shared_ptr a_Stack_130 [16];
  string asStack_120 [36];
  int local_fc;
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_80 [16];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  shared_ptr<mmi::utils::Handler> asStack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  local_198 = param_2;
  uStack_190 = param_3;
  local_188 = param_1;
  std::weak_ptr<mmi::utils::AsioRpcServer>::lock();
  bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_130);
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  if (bVar2) {
    bVar2 = std::error_code::operator_cast_to_bool((error_code *)&local_198);
    puVar1 = PTR_s_AsioRpcServer_00299d60;
    if (bVar2) {
      uVar5 = std::__cxx11::string::c_str((string *)(local_188 + 0x40));
      std::error_code::message_abi_cxx11_();
      uVar6 = std::__cxx11::string::c_str(asStack_120);
                    /* try { // try from 002313c4 to 002313c7 has its CatchHandler @ 00231758 */
      _mmi_vlog(3,puVar1,0x126,"Error reading from client %s: %s",uVar5,uVar6);
      std::__cxx11::string::~string(asStack_120);
      local_fc = 4;
      lVar7 = std::
              __shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)a_Stack_130);
                    /* try { // try from 002313f0 to 002313f3 has its CatchHandler @ 00231870 */
      std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
                (&local_fc,(shared_ptr *)(lVar7 + 0xd0));
      psVar8 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_150);
      std::allocator<char>::allocator();
                    /* try { // try from 00231418 to 0023141b has its CatchHandler @ 00231778 */
      std::__cxx11::string::string(asStack_f8,"client",aaStack_d8);
                    /* try { // try from 00231434 to 00231437 has its CatchHandler @ 00231768 */
      mmi::utils::Message::setString(psVar8,asStack_f8);
      std::__cxx11::string::~string(asStack_f8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
      lVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_150);
                    /* try { // try from 00231454 to 00231457 has its CatchHandler @ 00231788 */
      mmi::utils::Message::post(lVar7);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_150);
    }
    else {
      pFVar9 = (FrameParser *)
               std::
               __shared_ptr_access<mmi::utils::FrameParser,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<mmi::utils::FrameParser,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(local_188 + 0x70));
      this = (array<unsigned_char,4096ul> *)
             std::
             __shared_ptr_access<std::array<unsigned_char,4096ul>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::array<unsigned_char,4096ul>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(local_188 + 0x60));
      puVar10 = (uchar *)std::array<unsigned_char,4096ul>::data(this);
                    /* try { // try from 00231498 to 002314a7 has its CatchHandler @ 00231870 */
      mmi::utils::FrameParser::appendData(pFVar9,puVar10,param_4);
      do {
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
        pFVar9 = (FrameParser *)
                 std::
                 __shared_ptr_access<mmi::utils::FrameParser,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<mmi::utils::FrameParser,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(local_188 + 0x70));
        pvVar11 = (vector *)
                  std::
                  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator*(a_Stack_168);
                    /* try { // try from 002314d0 to 002314fb has its CatchHandler @ 00231820 */
        cVar3 = mmi::utils::FrameParser::parseNextFrame(pFVar9,pvVar11,&local_154);
        if (cVar3 == '\x01') {
          std::make_shared<mmi::utils::Message>();
          uVar4 = std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_178);
                    /* try { // try from 00231508 to 0023150b has its CatchHandler @ 00231810 */
          mmi::utils::Message::setWhat(uVar4);
          psVar8 = (string *)
                   std::
                   __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->(a_Stack_178);
          std::allocator<char>::allocator();
                    /* try { // try from 00231530 to 00231533 has its CatchHandler @ 002317a8 */
          std::__cxx11::string::string(asStack_d0,"client",aaStack_b0);
                    /* try { // try from 0023154c to 0023154f has its CatchHandler @ 00231798 */
          mmi::utils::Message::setString(psVar8,asStack_d0);
          std::__cxx11::string::~string(asStack_d0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
          pMVar12 = (Message *)
                    std::
                    __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_178);
          std::allocator<char>::allocator();
                    /* try { // try from 00231584 to 00231587 has its CatchHandler @ 002317d0 */
          std::__cxx11::string::string(asStack_a8,"data",aaStack_88);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_80,(shared_ptr *)a_Stack_168);
                    /* try { // try from 002315a8 to 002315ab has its CatchHandler @ 002317b8 */
          mmi::utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    (pMVar12,asStack_a8,asStack_80);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_80);
          std::__cxx11::string::~string(asStack_a8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
          psVar8 = (string *)
                   std::
                   __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->(a_Stack_178);
          std::allocator<char>::allocator();
                    /* try { // try from 002315e8 to 002315eb has its CatchHandler @ 002317f0 */
          std::__cxx11::string::string(asStack_70,"type",aaStack_50);
                    /* try { // try from 00231604 to 00231607 has its CatchHandler @ 002317e0 */
          mmi::utils::Message::setInt32(psVar8,(int)asStack_70);
          std::__cxx11::string::~string(asStack_70);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
          uVar5 = std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_178);
          lVar7 = std::
                  __shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)a_Stack_130);
          std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_48,(shared_ptr *)(lVar7 + 0xd0));
                    /* try { // try from 00231644 to 00231647 has its CatchHandler @ 00231800 */
          mmi::utils::Message::setTarget(uVar5,asStack_48);
          std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_48);
          lVar7 = std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_178);
                    /* try { // try from 0023165c to 0023165f has its CatchHandler @ 00231810 */
          mmi::utils::Message::post(lVar7);
          std::shared_ptr<mmi::utils::Message>::~shared_ptr
                    ((shared_ptr<mmi::utils::Message> *)a_Stack_178);
        }
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_168);
      } while (cVar3 == '\x01');
                    /* try { // try from 0023168c to 0023168f has its CatchHandler @ 00231870 */
      std::make_shared<mmi::utils::Message>();
      uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_140);
                    /* try { // try from 0023169c to 0023169f has its CatchHandler @ 00231860 */
      mmi::utils::Message::setWhat(uVar4);
      psVar8 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_140);
      std::allocator<char>::allocator();
                    /* try { // try from 002316c4 to 002316c7 has its CatchHandler @ 00231840 */
      std::__cxx11::string::string(asStack_38,"client",aaStack_18);
                    /* try { // try from 002316e0 to 002316e3 has its CatchHandler @ 00231830 */
      mmi::utils::Message::setString(psVar8,asStack_38);
      std::__cxx11::string::~string(asStack_38);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_140);
      lVar7 = std::
              __shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)a_Stack_130);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,(shared_ptr *)(lVar7 + 0xd0));
                    /* try { // try from 00231720 to 00231723 has its CatchHandler @ 00231850 */
      mmi::utils::Message::setTarget(uVar5,asStack_10);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
      lVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_140);
                    /* try { // try from 00231738 to 0023173b has its CatchHandler @ 00231860 */
      mmi::utils::Message::post(lVar7);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_140);
    }
  }
  else {
    uVar5 = std::__cxx11::string::c_str((string *)(local_188 + 0x20));
                    /* try { // try from 0023134c to 00231397 has its CatchHandler @ 00231870 */
    _mmi_vlog(3,puVar1,0x121,"Server %s stopped",uVar5);
  }
  std::shared_ptr<mmi::utils::AsioRpcServer>::~shared_ptr
            ((shared_ptr<mmi::utils::AsioRpcServer> *)a_Stack_130);
  return;
}

