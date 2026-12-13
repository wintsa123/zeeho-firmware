// 功能：SystemManagerService：加载 InitialSystemConfig。
// rea decompile_all
// name: mmi::system::SystemManagerService::loadInitialSystemConfig
// address: 0x1a9244
// body: available
// range: 0x1a9244-0x1a948f inclusive
// range: 0x1a94f4-0x1a9503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001a9398 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::system::SystemManagerService::loadInitialSystemConfig() */

undefined8 __thiscall
mmi::system::SystemManagerService::loadInitialSystemConfig(SystemManagerService *this)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ostream *poVar7;
  undefined8 uVar8;
  code *pcVar9;
  string asStack_220 [32];
  stringstream asStack_200 [16];
  ostream aoStack_1f0 [376];
  undefined8 local_78;
  undefined8 local_70;
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_68 [16]
  ;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_58 [24];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  byte *local_18;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_10;
  int local_4;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_58);
                    /* try { // try from 001a9270 to 001a9273 has its CatchHandler @ 001a94e0 */
  mmi::utils::getConfigStorage(false,false);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_68);
  lVar5 = *plVar4;
  pcVar9 = *(code **)(lVar5 + 0x18);
  std::allocator<char>::allocator();
                    /* try { // try from 001a92a4 to 001a92a7 has its CatchHandler @ 001a94a0 */
  std::__cxx11::string::string(asStack_40,"VCDM_SYSTEM_CONFIG",aaStack_20);
                    /* try { // try from 001a92bc to 001a92bf has its CatchHandler @ 001a9490 */
  (*pcVar9)(plVar4,asStack_40,avStack_58);
  local_4 = (int)lVar5;
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  if (local_4 == 0) {
    uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_58);
    if (0xf < uVar6) {
      bVar2 = true;
      goto LAB_001a92fc;
    }
  }
  bVar2 = false;
LAB_001a92fc:
  if (bVar2) {
                    /* try { // try from 001a9310 to 001a932b has its CatchHandler @ 001a94d0 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x1c8),
               (vector *)avStack_58);
    uVar3 = std::operator|(0x10,8);
    std::__cxx11::stringstream::stringstream(asStack_200,uVar3);
    local_10 = avStack_58;
    local_70 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(local_10);
    local_78 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(local_10);
    while( true ) {
      bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_70,(__normal_iterator *)&local_78);
      if (!bVar2) break;
      local_18 = (byte *)__gnu_cxx::
                         __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         ::operator*((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                      *)&local_70);
                    /* try { // try from 001a9380 to 001a93ff has its CatchHandler @ 001a94c0 */
      std::ostream::operator<<(aoStack_1f0,std::hex);
      uVar6 = std::setw(2);
      std::operator<<(uVar6,uVar6 & 0xffffffff);
      uVar6 = std::setfill<char>('0');
      poVar7 = std::operator<<(uVar6,uVar6 & 0xffffffff);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,(uint)*local_18);
      std::operator<<(poVar7," ");
      __gnu_cxx::
      __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
      operator++((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  *)&local_70);
    }
    std::__cxx11::stringstream::str();
    puVar1 = PTR_s_SystemService_001f6028;
    uVar8 = std::__cxx11::string::c_str(asStack_220);
                    /* try { // try from 001a9434 to 001a9437 has its CatchHandler @ 001a94b0 */
    _mmi_vlog(6,puVar1,0x31e,"Load config ok data: %s",uVar8);
    uVar8 = 1;
    std::__cxx11::string::~string(asStack_220);
    std::__cxx11::stringstream::~stringstream(asStack_200);
  }
  else {
                    /* try { // try from 001a9470 to 001a9473 has its CatchHandler @ 001a94d0 */
    _mmi_vlog(4,PTR_s_SystemService_001f6028,0x321,"Failed to get system config");
    uVar8 = 0;
  }
  std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
            ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_68);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_58);
  return uVar8;
}

