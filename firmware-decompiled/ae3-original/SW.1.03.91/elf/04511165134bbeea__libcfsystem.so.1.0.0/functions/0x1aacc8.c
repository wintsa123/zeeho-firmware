// 功能：SystemManagerService：处理 VehicleConfigEvent。
// rea decompile_all
// name: mmi::system::SystemManagerService::handleVehicleConfigEvent
// address: 0x1aacc8
// body: available
// range: 0x1aacc8-0x1aafff inclusive
// range: 0x1ab074-0x1ab083 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001aaee4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::system::SystemManagerService::handleVehicleConfigEvent(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::system::SystemManagerService::handleVehicleConfigEvent
          (SystemManagerService *this,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  vector *pvVar8;
  ostream *poVar9;
  code *pcVar10;
  undefined8 local_230;
  undefined8 local_228;
  string asStack_220 [32];
  stringstream asStack_200 [16];
  ostream aoStack_1f0 [376];
  lock_guard<std::shared_mutex> alStack_78 [8];
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_70 [16]
  ;
  string asStack_60 [32];
  allocator aaStack_40 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_38 [32];
  byte *local_18;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_10;
  int local_4;
  
  bVar2 = std::operator==(param_2,(_func_decltype_nullptr *)0x0);
  if (!bVar2) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    if (0xf < uVar5) {
      bVar2 = false;
      goto LAB_001aad18;
    }
  }
  bVar2 = true;
LAB_001aad18:
  puVar1 = PTR_s_SystemService_001f6028;
  if (bVar2) {
    bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_2);
    if (bVar2) {
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    }
    else {
      uVar6 = 0;
    }
    _mmi_vlog(3,puVar1,0x42a,"Invalid size for Vehicle Config: %zu",uVar6);
  }
  else {
    mmi::utils::getConfigStorage(false,false);
                    /* try { // try from 001aad9c to 001aad9f has its CatchHandler @ 001ab060 */
    std::lock_guard<std::shared_mutex>::lock_guard(alStack_78,(shared_mutex *)(this + 0x70));
    plVar7 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_70);
    pcVar10 = *(code **)(*plVar7 + 8);
    std::allocator<char>::allocator();
                    /* try { // try from 001aadd0 to 001aadd3 has its CatchHandler @ 001ab010 */
    std::__cxx11::string::string(asStack_60,"VCDM_SYSTEM_CONFIG",aaStack_40);
    uVar6 = std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*(param_2);
                    /* try { // try from 001aadf0 to 001aadf3 has its CatchHandler @ 001ab000 */
    (*pcVar10)(plVar7,asStack_60,uVar6);
    local_4 = (int)uVar6;
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    if (local_4 == 0) {
      pvVar8 = (vector *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator*(param_2);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x1c8),pvVar8);
      uVar3 = std::operator|(0x10,8);
      std::__cxx11::stringstream::stringstream(asStack_200,uVar3);
      local_10 = (vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x1c8);
      local_228 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(local_10);
      local_230 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(local_10);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_228,(__normal_iterator *)&local_230),
            bVar2) {
        local_18 = (byte *)__gnu_cxx::
                           __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                           ::operator*((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                        *)&local_228);
                    /* try { // try from 001aaecc to 001aaf4b has its CatchHandler @ 001ab040 */
        std::ostream::operator<<(aoStack_1f0,std::hex);
        uVar5 = std::setw(2);
        std::operator<<(uVar5,uVar5 & 0xffffffff);
        uVar5 = std::setfill<char>('0');
        poVar9 = std::operator<<(uVar5,uVar5 & 0xffffffff);
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,(uint)*local_18);
        std::operator<<(poVar9," ");
        __gnu_cxx::
        __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
        operator++((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_228);
      }
      std::__cxx11::stringstream::str();
      puVar1 = PTR_s_SystemService_001f6028;
      uVar6 = std::__cxx11::string::c_str(asStack_220);
                    /* try { // try from 001aaf80 to 001aaf83 has its CatchHandler @ 001ab030 */
      _mmi_vlog(6,puVar1,0x43c,"Vehicle Config Data: %s",uVar6);
      uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(this + 8));
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                ((_func_decltype_nullptr *)afStack_38);
                    /* try { // try from 001aafb0 to 001aafb3 has its CatchHandler @ 001ab020 */
      mmi::utils::Looper::removeMessages(uVar6,0xf,afStack_38);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_38);
      std::__cxx11::string::~string(asStack_220);
      std::__cxx11::stringstream::~stringstream(asStack_200);
    }
    else {
                    /* try { // try from 001aae38 to 001aae73 has its CatchHandler @ 001ab050 */
      _mmi_vlog(3,PTR_s_SystemService_001f6028,0x433,"Set Vehicle Config error: %d",local_4);
    }
    std::lock_guard<std::shared_mutex>::~lock_guard(alStack_78);
    std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
              ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_70);
  }
  return;
}

