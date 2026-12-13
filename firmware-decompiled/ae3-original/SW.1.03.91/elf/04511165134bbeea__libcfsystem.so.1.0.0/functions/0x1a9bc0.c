// 功能：SystemManagerService：处理 SystemInfoEvent。
// rea decompile_all
// name: mmi::system::SystemManagerService::handleSystemInfoEvent
// address: 0x1a9bc0
// body: available
// range: 0x1a9bc0-0x1aa1ef inclusive
// range: 0x1aa2f4-0x1aa303 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::handleSystemInfoEvent(mmi::system::SystemIdTypeEnum,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::system::SystemManagerService::handleSystemInfoEvent
          (SystemManagerService *this,int param_2,
          __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
          *param_3)

{
  byte *pbVar1;
  undefined *puVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar8;
  undefined8 *puVar9;
  string *psVar10;
  ulong *puVar11;
  void *pvVar12;
  long *plVar13;
  long lVar14;
  code *pcVar15;
  undefined *puVar16;
  char *pcVar17;
  int local_17c;
  SystemManagerService *local_178;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_168 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_158 [16];
  string asStack_148 [32];
  string asStack_128 [32];
  unique_lock<std::shared_mutex> auStack_108 [16];
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_f8 [16]
  ;
  string asStack_e8 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_c8 [16];
  string asStack_b8 [32];
  allocator aaStack_98 [8];
  allocator aaStack_90 [8];
  ulong local_88 [3];
  ulong local_70;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_68 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [16];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  shared_ptr<mmi::utils::Handler> asStack_20 [16];
  byte *local_10;
  int local_4;
  
  local_17c = param_2;
  local_178 = this;
  if ((7 < param_2) || (bVar4 = std::operator==(param_3,(_func_decltype_nullptr *)0x0), bVar4)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  iVar3 = local_17c;
  puVar2 = PTR_s_SystemService_001f6028;
  if (bVar4) {
    uVar7 = std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::get(param_3);
    _mmi_vlog(3,puVar2,0x381,"Invalid systemIdType %d or data %p",iVar3,uVar7);
  }
  else {
    std::__cxx11::string::string(asStack_e8);
                    /* try { // try from 001a9c70 to 001a9c73 has its CatchHandler @ 001aa2e0 */
    cVar5 = isValidString(param_3,asStack_e8);
    puVar2 = PTR_s_SystemService_001f6028;
    if (cVar5 == '\x01') {
                    /* try { // try from 001a9cf8 to 001a9cfb has its CatchHandler @ 001aa2e0 */
      mmi::utils::getConfigStorage(false,false);
                    /* try { // try from 001a9d08 to 001a9d0b has its CatchHandler @ 001aa2d0 */
      std::unique_lock<std::shared_mutex>::unique_lock
                (auStack_108,(shared_mutex *)(local_178 + 0xe0));
      puVar9 = (undefined8 *)
               std::
               __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->(a_Stack_f8);
      pcVar15 = *(code **)*puVar9;
      pcVar17 = (&PTR_s_VCDM_VIN_001f6038)[(long)local_17c * 2];
      std::allocator<char>::allocator();
                    /* try { // try from 001a9d58 to 001a9d5b has its CatchHandler @ 001aa210 */
      std::__cxx11::string::string(asStack_b8,pcVar17,aaStack_98);
                    /* try { // try from 001a9d70 to 001a9d73 has its CatchHandler @ 001aa200 */
      local_4 = (*pcVar15)(puVar9,asStack_b8,asStack_e8);
      std::__cxx11::string::~string(asStack_b8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
      iVar3 = local_17c;
      puVar2 = PTR_s_SystemService_001f6028;
      if (local_4 == 0) {
        (&DAT_001f5fb4)[(long)local_17c * 0x10] = 1;
        psVar10 = (string *)
                  std::
                  unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                  ::operator[]((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                                *)(local_178 + 0x120),(SystemIdTypeEnum *)&local_17c);
        std::__cxx11::string::operator=(psVar10,asStack_e8);
        iVar3 = local_17c;
        puVar2 = PTR_s_SystemService_001f6028;
        puVar16 = (&PTR_s_VCDM_VIN_001f6038)[(long)local_17c * 2];
        uVar7 = std::__cxx11::string::c_str(asStack_e8);
        _mmi_vlog(6,puVar2,0x39b,"Update System Info SystemIdNames[%d]:%s value: %s",iVar3,puVar16,
                  uVar7);
        std::unique_lock<std::shared_mutex>::unlock(auStack_108);
        pcVar17 = (&PTR_s_VCDM_VIN_001f6038)[(long)local_17c * 2];
        std::allocator<char>::allocator();
                    /* try { // try from 001a9ef4 to 001a9ef7 has its CatchHandler @ 001aa220 */
        std::__cxx11::string::string(asStack_128,pcVar17,aaStack_90);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
                    /* try { // try from 001a9f08 to 001a9f0b has its CatchHandler @ 001aa2b0 */
        std::__cxx11::string::string(asStack_148,asStack_e8);
                    /* try { // try from 001a9f14 to 001a9f17 has its CatchHandler @ 001aa2a0 */
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
        pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_158);
                    /* try { // try from 001a9f24 to 001a9f27 has its CatchHandler @ 001aa290 */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar8,0x301);
        pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_158);
        local_10 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar8);
        local_88[0] = std::__cxx11::string::length(asStack_128);
        local_88[1] = 0xff;
        puVar11 = std::min<unsigned_long>(local_88,local_88 + 1);
        *local_10 = (byte)*puVar11;
        pbVar1 = local_10 + 1;
        pvVar12 = (void *)std::__cxx11::string::c_str(asStack_128);
        memcpy(pbVar1,pvVar12,(ulong)*local_10);
        local_88[2] = std::__cxx11::string::length(asStack_148);
        local_70 = 0x200;
        puVar11 = std::min<unsigned_long>(local_88 + 2,&local_70);
        local_10[0x100] = (byte)*puVar11;
        pbVar1 = local_10 + 0x101;
        pvVar12 = (void *)std::__cxx11::string::c_str(asStack_148);
        memcpy(pbVar1,pvVar12,(ulong)local_10[0x100]);
        bVar4 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)a_Stack_158);
        if (bVar4) {
          plVar13 = (long *)std::
                            __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(local_178 + 0x50));
          pcVar15 = *(code **)(*plVar13 + 0x20);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_68,a_Stack_158);
                    /* try { // try from 001aa03c to 001aa03f has its CatchHandler @ 001aa230 */
          (*pcVar15)(plVar13,4,asStack_68);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_68);
        }
        plVar13 = (long *)std::
                          __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(local_178 + 0x50));
        pcVar15 = *(code **)(*plVar13 + 0x20);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  ((_func_decltype_nullptr *)asStack_58);
                    /* try { // try from 001aa080 to 001aa083 has its CatchHandler @ 001aa240 */
        (*pcVar15)(plVar13,2,asStack_58);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_58);
                    /* try { // try from 001aa08c to 001aa0db has its CatchHandler @ 001aa290 */
        cVar5 = FUN_001a5ee0();
        if (cVar5 != '\0') {
          _mmi_vlog(6,PTR_s_SystemService_001f6028,0x3b1,"All system request ok");
        }
        cVar5 = FUN_001a5fd8();
        if (cVar5 != '\0') {
          std::make_shared<mmi::utils::Message>();
          uVar6 = std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_168);
                    /* try { // try from 001aa0e8 to 001aa0eb has its CatchHandler @ 001aa280 */
          mmi::utils::Message::setWhat(uVar6);
          psVar10 = (string *)
                    std::
                    __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_168);
          std::allocator<char>::allocator();
                    /* try { // try from 001aa110 to 001aa113 has its CatchHandler @ 001aa260 */
          std::__cxx11::string::string(asStack_48,"leftRetries",aaStack_28);
                    /* try { // try from 001aa124 to 001aa127 has its CatchHandler @ 001aa250 */
          mmi::utils::Message::setInt32(psVar10,(int)asStack_48);
          std::__cxx11::string::~string(asStack_48);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
          uVar7 = std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_168);
          std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_20,local_178 + 0x18);
                    /* try { // try from 001aa160 to 001aa163 has its CatchHandler @ 001aa270 */
          mmi::utils::Message::setTarget(uVar7,asStack_20);
          std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_20);
          lVar14 = std::
                   __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->(a_Stack_168);
                    /* try { // try from 001aa178 to 001aa17b has its CatchHandler @ 001aa280 */
          mmi::utils::Message::post(lVar14);
          std::shared_ptr<mmi::utils::Message>::~shared_ptr
                    ((shared_ptr<mmi::utils::Message> *)a_Stack_168);
        }
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_158);
        std::__cxx11::string::~string(asStack_148);
        std::__cxx11::string::~string(asStack_128);
      }
      else {
        puVar16 = (&PTR_s_VCDM_VIN_001f6038)[(long)local_17c * 2];
        uVar7 = std::__cxx11::string::c_str(asStack_e8);
                    /* try { // try from 001a9df8 to 001a9ebb has its CatchHandler @ 001aa2c0 */
        _mmi_vlog(3,puVar2,0x395,"Save System Info Failed IdNames[%d]:%s value: %s",iVar3,puVar16,
                  uVar7);
      }
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_108);
      std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
                ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_f8);
    }
    else {
      pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_c8,param_3);
                    /* try { // try from 001a9cd4 to 001a9cd7 has its CatchHandler @ 001aa1f0 */
      _mmi_vlog(3,puVar2,0x387,"Invalid string from MCU, size=%zu -> %s",uVar7,asStack_c8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_c8);
    }
    std::__cxx11::string::~string(asStack_e8);
  }
  return;
}

