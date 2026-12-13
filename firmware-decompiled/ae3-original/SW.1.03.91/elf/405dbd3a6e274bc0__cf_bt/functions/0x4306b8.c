// 功能：功能未能确认；记录 BtManagerService 日志“btManagerService::enableBt”。
// rea decompile_all
// name: FUN_004306b8
// address: 0x4306b8
// body: available
// range: 0x4306b8-0x430f73 inclusive
// range: 0x43108c-0x4310a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004306b8(long param_1,
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            *param_2)

{
  uchar *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  long *plVar12;
  undefined8 uVar13;
  uchar *puVar14;
  undefined1 *puVar15;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar16;
  char *pcVar17;
  code *pcVar18;
  string asStack_8298 [32];
  string asStack_8278 [33024];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_178 [16];
  undefined1 local_168;
  int local_164;
  __shared_ptr a_Stack_160 [23];
  char local_149;
  string asStack_148 [39];
  undefined1 local_121;
  string asStack_120 [32];
  string asStack_100 [32];
  string asStack_e0 [32];
  string asStack_c0 [32];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  ulong local_28;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [20];
  undefined4 local_c;
  uchar *local_8;
  
  _mmi_vlog(6,"BtManagerService",0x29a,"btManagerService::enableBt");
  plVar12 = (long *)FUN_00447df8(param_1 + 0x118);
  local_149 = (**(code **)(*plVar12 + 0x18))(plVar12);
  if (local_149 == '\0') {
    _mmi_vlog(3,"BtManagerService",0x2d1,"bt enable failed");
    goto LAB_00430f44;
  }
  plVar12 = (long *)FUN_00447df8(param_1 + 0x118);
  (**(code **)(*plVar12 + 0x130))(asStack_148,plVar12);
  std::__cxx11::string::operator=((string *)(param_1 + 0xf8),asStack_148);
  std::__cxx11::string::~string(asStack_148);
  uVar13 = std::__cxx11::string::c_str((string *)(param_1 + 0xf8));
  _mmi_vlog(6,"BtManagerService",0x29f,"mSdkVersion==>%s",uVar13);
  plVar12 = (long *)FUN_00447df8(param_1 + 0x118);
  local_8 = (uchar *)(**(code **)(*plVar12 + 0x128))(plVar12);
  if (local_8 == (uchar *)0x0) {
    _mmi_vlog(4,"BtManagerService",0x2a7,"getMacAddress failed");
    local_121 = 0;
    FUN_00448700(param_1 + 0xf0,&local_121);
  }
  else {
    puVar1 = local_8 + 6;
    puVar14 = (uchar *)FUN_0044869c(param_1 + 0xf0);
    std::copy<unsigned_char*,unsigned_char*>(local_8,puVar1,puVar14);
    puVar15 = (undefined1 *)FUN_00448678(param_1 + 0xf0,0);
    uVar2 = *puVar15;
    puVar15 = (undefined1 *)FUN_00448678(param_1 + 0xf0,1);
    uVar3 = *puVar15;
    puVar15 = (undefined1 *)FUN_00448678(param_1 + 0xf0,2);
    uVar4 = *puVar15;
    puVar15 = (undefined1 *)FUN_00448678(param_1 + 0xf0,3);
    uVar5 = *puVar15;
    puVar15 = (undefined1 *)FUN_00448678(param_1 + 0xf0,4);
    uVar6 = *puVar15;
    puVar15 = (undefined1 *)FUN_00448678(param_1 + 0xf0,5);
    _mmi_vlog(6,"BtManagerService",0x2a5,"mMacAddress==>%02X:%02X:%02X:%02X:%02X:%02X",uVar2,uVar3,
              uVar4,uVar5,uVar6,*puVar15);
  }
  std::__cxx11::string::string(asStack_8298);
  plVar12 = (long *)std::
                    __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_1 + 0x120));
                    /* try { // try from 00430970 to 004309ab has its CatchHandler @ 00431078 */
  (**(code **)(*plVar12 + 0x28))(plVar12,asStack_8298);
  cVar9 = std::__cxx11::string::empty(asStack_8298);
  if (cVar9 == '\x01') {
    _mmi_vlog(6,"BtManagerService",0x2b1,"empty vinNumber!!!");
    uVar13 = FUN_0044865c(param_1 + 0xf0);
    FUN_00432060(asStack_8278,param_1,uVar13);
                    /* try { // try from 00430a90 to 00430a93 has its CatchHandler @ 00430f9c */
    FUN_00431f98(asStack_c0,param_1,asStack_8278);
                    /* try { // try from 00430ab0 to 00430ab3 has its CatchHandler @ 00430f88 */
    std::operator+("ZEEHO-",asStack_c0);
    std::__cxx11::string::operator=((string *)(param_1 + 0xd0),asStack_e0);
    std::__cxx11::string::~string(asStack_e0);
    std::__cxx11::string::~string(asStack_c0);
    std::__cxx11::string::~string(asStack_8278);
  }
  else {
    FUN_00431f98(asStack_100,param_1,asStack_8298);
                    /* try { // try from 004309c8 to 004309cb has its CatchHandler @ 00430f74 */
    std::operator+("ZEEHO-",asStack_100);
    std::__cxx11::string::operator=((string *)(param_1 + 0xd0),asStack_120);
    std::__cxx11::string::~string(asStack_120);
    std::__cxx11::string::~string(asStack_100);
    uVar13 = std::__cxx11::string::c_str((string *)(param_1 + 0xd0));
                    /* try { // try from 00430a2c to 00430a77 has its CatchHandler @ 00431078 */
    _mmi_vlog(6,"BtManagerService",0x2af,"generate device name: %s",uVar13);
  }
  plVar12 = (long *)FUN_00447df8(param_1 + 0x118);
                    /* try { // try from 00430b14 to 00430b17 has its CatchHandler @ 00431078 */
  (**(code **)(*plVar12 + 0x28))(plVar12,param_1 + 0xd0);
  std::allocator<char>::allocator();
                    /* try { // try from 00430b3c to 00430b3f has its CatchHandler @ 00430fc0 */
  std::__cxx11::string::string(asStack_a0,"bt_config",aaStack_80);
                    /* try { // try from 00430b5c to 00430b5f has its CatchHandler @ 00430fac */
  mmi::utils::openOrCreateStorage(asStack_a0,false,true);
  std::__cxx11::string::~string(asStack_a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  bVar8 = false;
  bVar7 = false;
  bVar10 = std::__shared_ptr::operator_cast_to_bool(a_Stack_160);
  if (bVar10) {
    plVar12 = (long *)std::
                      __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)a_Stack_160);
                    /* try { // try from 00430bb8 to 00430c27 has its CatchHandler @ 00430fd4 */
    cVar9 = (**(code **)(*plVar12 + 0x30))(plVar12);
    if (cVar9 == '\0') goto LAB_00430c3c;
    plVar12 = (long *)std::
                      __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)a_Stack_160);
    pcVar18 = *(code **)(*plVar12 + 0x28);
    std::allocator<char>::allocator();
    bVar8 = true;
    std::__cxx11::string::string(asStack_78,"bt_music_channel",aaStack_58);
    bVar7 = true;
    cVar9 = (*pcVar18)(plVar12,asStack_78);
    if (cVar9 == '\0') goto LAB_00430c3c;
    bVar10 = true;
  }
  else {
LAB_00430c3c:
    bVar10 = false;
  }
  if (bVar7) {
    std::__cxx11::string::~string(asStack_78);
  }
  if (bVar8) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  }
  if (bVar10) {
    std::__cxx11::string::string(asStack_8278);
    plVar12 = (long *)std::
                      __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)a_Stack_160);
    pcVar18 = *(code **)(*plVar12 + 0x10);
    std::allocator<char>::allocator();
                    /* try { // try from 00430cb8 to 00430cbb has its CatchHandler @ 00431020 */
    std::__cxx11::string::string(asStack_50,"bt_music_channel",aaStack_30);
                    /* try { // try from 00430cd4 to 00430cd7 has its CatchHandler @ 0043100c */
    iVar11 = (*pcVar18)(plVar12,asStack_50,asStack_8278);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    if (iVar11 == 0) {
                    /* try { // try from 00430d10 to 00430d73 has its CatchHandler @ 00431034 */
      local_c = std::__cxx11::stoi(asStack_8278,(ulong *)0x0,10);
      _mmi_vlog(6,"BtManagerService",700,"restore music channel from storage: %d",local_c);
      plVar12 = (long *)FUN_00447df8(param_1 + 0x118);
      (**(code **)(*plVar12 + 0x140))(plVar12,local_c);
    }
    std::__cxx11::string::~string(asStack_8278);
  }
  else {
                    /* try { // try from 00430da0 to 00430e93 has its CatchHandler @ 00431064 */
    _mmi_vlog(6,"BtManagerService",0x2c1,
              "no music channel setting found in storage, default to phone mode");
    plVar12 = (long *)FUN_00447df8(param_1 + 0x118);
    (**(code **)(*plVar12 + 0x140))(plVar12,0);
  }
  local_164 = 0;
  plVar12 = (long *)FUN_00447df8(param_1 + 0x118);
  (**(code **)(*plVar12 + 0x40))(plVar12,asStack_8278,&local_164);
  local_168 = 0 < local_164;
  _mmi_vlog(6,"BtManagerService",0x2cb,"paired devices count: %d, bt_paired: %d",local_164,local_168
           );
  local_28 = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_28);
  pvVar16 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_178);
  puVar15 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar16);
  *puVar15 = local_168;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,a_Stack_178);
                    /* try { // try from 00430eec to 00430eef has its CatchHandler @ 00431044 */
  mmi::utils::BaseService::setProperty(param_1,2,0x34000246,0,asStack_20,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_178);
  std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
            ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_160);
  std::__cxx11::string::~string(asStack_8298);
LAB_00430f44:
  pvVar16 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(param_2);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar16,1);
  pvVar16 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(param_2);
  pcVar17 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar16);
  *pcVar17 = local_149;
  return 0;
}

