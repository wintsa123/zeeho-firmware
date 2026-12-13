// 功能：SystemManagerService：保存 SystemSetting。
// rea decompile_all
// name: mmi::system::SystemManagerService::saveSystemSetting
// address: 0x1a75cc
// body: available
// range: 0x1a75cc-0x1a784b inclusive
// range: 0x1a78bc-0x1a78cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::saveSystemSetting(std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >, bool) */

int __thiscall
mmi::system::SystemManagerService::saveSystemSetting
          (SystemManagerService *this,__shared_ptr *param_2,bool param_3)

{
  undefined *puVar1;
  int iVar2;
  bool bVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  ulong uVar5;
  void *__src;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  code *pcVar10;
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_390 [16];
  string asStack_380 [32];
  string asStack_360 [32];
  byte local_340;
  char acStack_33f [255];
  byte local_240;
  char acStack_23f [519];
  allocator aaStack_38 [8];
  allocator aaStack_30 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  int local_4;
  
  bVar3 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar3) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    if (0x300 < uVar5) {
      bVar3 = true;
      goto LAB_001a761c;
    }
  }
  bVar3 = false;
LAB_001a761c:
  if (bVar3) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
    memcpy(&local_340,__src,0x301);
  }
  std::allocator<char>::allocator();
                    /* try { // try from 001a7674 to 001a7677 has its CatchHandler @ 001a784c */
  std::__cxx11::string::string(asStack_360,acStack_33f,(ulong)local_340,aaStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  std::allocator<char>::allocator();
                    /* try { // try from 001a76a8 to 001a76ab has its CatchHandler @ 001a7860 */
  std::__cxx11::string::string(asStack_380,acStack_23f,(ulong)local_240,aaStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
                    /* try { // try from 001a76c4 to 001a76c7 has its CatchHandler @ 001a78a0 */
  mmi::utils::getConfigStorage(param_3,false);
  puVar6 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_390);
                    /* try { // try from 001a76f0 to 001a7753 has its CatchHandler @ 001a7890 */
  local_4 = (**(code **)*puVar6)(puVar6,asStack_360,asStack_380);
  puVar1 = PTR_s_SystemService_001f6028;
  if (local_4 == 0) {
    uVar7 = std::__cxx11::string::c_str(asStack_360);
    uVar8 = std::__cxx11::string::c_str(asStack_380);
    _mmi_vlog(6,puVar1,0x20d,"saveSystemSetting: key=\'%s\', value=%s, inRam=%d",uVar7,uVar8,param_3
             );
    if (param_3 == false) {
      plVar9 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x50));
      pcVar10 = *(code **)(*plVar9 + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_18,param_2);
                    /* try { // try from 001a77e0 to 001a77e3 has its CatchHandler @ 001a7880 */
      (*pcVar10)(plVar9,4,asStack_18);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_18);
    }
    else {
      plVar9 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x50));
      pcVar10 = *(code **)(*plVar9 + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_28,param_2);
                    /* try { // try from 001a7798 to 001a779b has its CatchHandler @ 001a7870 */
      (*pcVar10)(plVar9,3,asStack_28);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_28);
    }
  }
  else {
    uVar7 = std::__cxx11::string::c_str(asStack_360);
                    /* try { // try from 001a7824 to 001a7827 has its CatchHandler @ 001a7890 */
    _mmi_vlog(3,puVar1,0x215,"saveSystemSetting: setString failed for key=\'%s\'",uVar7);
  }
  iVar2 = local_4;
  std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
            ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_390);
  std::__cxx11::string::~string(asStack_380);
  std::__cxx11::string::~string(asStack_360);
  return iVar2;
}

