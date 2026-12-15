// 功能：功能未能确认；可见对 lock、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: FUN_001fbfa8
// address: 0x1fbfa8
// body: available
// range: 0x1fbfa8-0x1fc363 inclusive
// range: 0x1fc3d8-0x1fc3e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fbfa8(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  array<unsigned_char,4096ul> *this;
  uchar *puVar8;
  AsioRpcClient *pAVar9;
  type *ptVar10;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_a8 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_98 [28];
  uint local_7c;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_78 [16];
  shared_ptr asStack_68 [16];
  error_code aeStack_58 [16];
  string asStack_48 [36];
  int local_24;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  local_c8 = param_2;
  uStack_c0 = param_3;
  local_b8 = param_1;
  std::weak_ptr<mmi::utils::AsioRpcClient>::lock();
  bVar2 = std::operator==(asStack_68,(_func_decltype_nullptr *)0x0);
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  if (bVar2) {
    uVar5 = std::__cxx11::string::c_str((string *)(local_b8 + 0x10));
                    /* try { // try from 001fc020 to 001fc13b has its CatchHandler @ 001fc3c4 */
    _mmi_vlog(6,puVar1,0x1e5,"Client destroyed %s",uVar5);
  }
  else {
    std::error_code::error_code<asio::error::basic_errors,void>(aeStack_58,0x7d);
    cVar3 = std::operator==((error_code *)&local_c8,aeStack_58);
    puVar1 = PTR_s_AsioRpcClient_00299d48;
    if (cVar3 == '\0') {
      lVar6 = std::
              __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)asStack_68);
      bVar2 = std::atomic::operator_cast_to_bool((atomic *)(lVar6 + 0x15c));
      puVar1 = PTR_s_AsioRpcClient_00299d48;
      if (bVar2) {
        bVar2 = std::error_code::operator_cast_to_bool((error_code *)&local_c8);
        puVar1 = PTR_s_AsioRpcClient_00299d48;
        if (bVar2) {
          uVar5 = std::__cxx11::string::c_str((string *)(local_b8 + 0x10));
          std::error_code::message_abi_cxx11_();
          uVar7 = std::__cxx11::string::c_str(asStack_48);
                    /* try { // try from 001fc168 to 001fc16b has its CatchHandler @ 001fc364 */
          _mmi_vlog(3,puVar1,499,"Reading error server %s: %s",uVar5,uVar7);
          std::__cxx11::string::~string(asStack_48);
          local_24 = 10;
          lVar6 = std::
                  __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)asStack_68);
                    /* try { // try from 001fc194 to 001fc197 has its CatchHandler @ 001fc3c4 */
          std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
                    (&local_24,(shared_ptr *)(lVar6 + 0x170));
          lVar6 = std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_78);
                    /* try { // try from 001fc1a4 to 001fc1a7 has its CatchHandler @ 001fc374 */
          mmi::utils::Message::post(lVar6);
          std::shared_ptr<mmi::utils::Message>::~shared_ptr
                    ((shared_ptr<mmi::utils::Message> *)a_Stack_78);
        }
        else {
          uVar5 = std::__cxx11::string::c_str((string *)(local_b8 + 0x10));
                    /* try { // try from 001fc1f8 to 001fc227 has its CatchHandler @ 001fc3c4 */
          _mmi_vlog(7,puVar1,0x1f9,"Received %zu server %s",param_4,uVar5);
          lVar6 = std::
                  __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)asStack_68);
          this = (array<unsigned_char,4096ul> *)
                 std::
                 __shared_ptr_access<std::array<unsigned_char,4096ul>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::array<unsigned_char,4096ul>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(local_b8 + 0x30));
          puVar8 = (uchar *)std::array<unsigned_char,4096ul>::data(this);
          mmi::utils::FrameParser::appendData((FrameParser *)(lVar6 + 0x58),puVar8,param_4);
          do {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_98);
            lVar6 = std::
                    __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)asStack_68);
                    /* try { // try from 001fc244 to 001fc28f has its CatchHandler @ 001fc394 */
            cVar3 = mmi::utils::FrameParser::parseNextFrame
                              ((FrameParser *)(lVar6 + 0x58),(vector *)avStack_98,&local_7c);
            if (cVar3 == '\x01') {
              pAVar9 = (AsioRpcClient *)
                       std::
                       __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)asStack_68);
              uVar4 = local_7c;
              ptVar10 = std::move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                                  ((vector *)avStack_98);
              std::
              make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        ((vector *)ptVar10);
                    /* try { // try from 001fc2a0 to 001fc2a3 has its CatchHandler @ 001fc384 */
              mmi::utils::AsioRpcClient::handleParsedFrame(pAVar9,uVar4,asStack_20);
              std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                        (asStack_20);
            }
            std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_98);
          } while (cVar3 == '\x01');
          lVar6 = std::
                  __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)asStack_68);
          bVar2 = std::atomic::operator_cast_to_bool((atomic *)(lVar6 + 0x15c));
          if (bVar2) {
                    /* try { // try from 001fc2ec to 001fc2ef has its CatchHandler @ 001fc3c4 */
            std::make_shared<mmi::utils::Message>();
            uVar4 = std::
                    __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_a8);
                    /* try { // try from 001fc2fc to 001fc2ff has its CatchHandler @ 001fc3b4 */
            mmi::utils::Message::setWhat(uVar4);
            uVar5 = std::
                    __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_a8);
            lVar6 = std::
                    __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)asStack_68);
            std::shared_ptr<mmi::utils::Handler>::shared_ptr
                      (asStack_10,(shared_ptr *)(lVar6 + 0x170));
                    /* try { // try from 001fc32c to 001fc32f has its CatchHandler @ 001fc3a4 */
            mmi::utils::Message::setTarget(uVar5,asStack_10);
            std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
            lVar6 = std::
                    __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_a8);
                    /* try { // try from 001fc344 to 001fc347 has its CatchHandler @ 001fc3b4 */
            mmi::utils::Message::post(lVar6);
            std::shared_ptr<mmi::utils::Message>::~shared_ptr
                      ((shared_ptr<mmi::utils::Message> *)a_Stack_a8);
          }
        }
      }
      else {
        uVar5 = std::__cxx11::string::c_str((string *)(local_b8 + 0x10));
        _mmi_vlog(4,puVar1,0x1ef,"Ignore callback %s",uVar5);
      }
    }
    else {
      uVar5 = std::__cxx11::string::c_str((string *)(local_b8 + 0x10));
      _mmi_vlog(3,puVar1,0x1ea,"Client aborted %s",uVar5);
    }
  }
  std::shared_ptr<mmi::utils::AsioRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::AsioRpcClient> *)asStack_68);
  return;
}

