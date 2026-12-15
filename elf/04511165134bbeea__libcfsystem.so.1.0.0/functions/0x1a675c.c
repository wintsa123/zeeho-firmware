// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、size 的调用。
// rea decompile_all
// name: mmi::system::SystemManagerService::notify4GAddmInfo
// address: 0x1a675c
// body: available
// range: 0x1a675c-0x1a6cd3 inclusive
// range: 0x1a6d64-0x1a6d73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::notify4GAddmInfo(std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

bool __thiscall
mmi::system::SystemManagerService::notify4GAddmInfo
          (SystemManagerService *this,__shared_ptr *param_2)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *pvVar14;
  long *plVar15;
  code *pcVar16;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_150 [16];
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  string asStack_100 [32];
  string asStack_e0 [32];
  string asStack_c0 [32];
  string asStack_a0 [32];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 auStack_58 [6];
  undefined2 local_52;
  undefined6 uStack_50;
  undefined4 local_44;
  allocator aaStack_40 [8];
  allocator aaStack_38 [8];
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  uint local_4;
  
  bVar3 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar3) {
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar6);
    if (0x35 < uVar7) {
      bVar3 = false;
      goto LAB_001a67b0;
    }
  }
  bVar3 = true;
LAB_001a67b0:
  if (bVar3) {
    _mmi_vlog(6,PTR_s_SystemService_001f6028,0x18c,"receive invalid addm info data");
    bVar3 = false;
  }
  else {
    local_44 = 3;
    pcVar8 = (char *)std::
                     unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                     ::operator[]((unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                                   *)(this + 0x158),(cfcp_adv_channel_t *)&local_44);
    if (*pcVar8 != '\0') {
      _mmi_vlog(4,PTR_s_SystemService_001f6028,0x191,"Why 4g not connected ???");
    }
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    puVar9 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    local_80 = *puVar9;
    uStack_78 = puVar9[1];
    local_70 = puVar9[2];
    uStack_68 = puVar9[3];
    local_60 = puVar9[4];
    auStack_58 = SUB86(puVar9[5],0);
    local_52 = (undefined2)*(undefined8 *)((long)puVar9 + 0x2e);
    uStack_50 = (undefined6)((ulong)*(undefined8 *)((long)puVar9 + 0x2e) >> 0x10);
    std::allocator<char>::allocator();
                    /* try { // try from 001a688c to 001a688f has its CatchHandler @ 001a6cd4 */
    std::__cxx11::string::string(asStack_a0,(char *)&local_80,10,aaStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    std::allocator<char>::allocator();
                    /* try { // try from 001a68b8 to 001a68bb has its CatchHandler @ 001a6ce8 */
    std::__cxx11::string::string(asStack_c0,(char *)((long)&uStack_78 + 3),10,aaStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    std::allocator<char>::allocator();
                    /* try { // try from 001a68e4 to 001a68e7 has its CatchHandler @ 001a6cf8 */
    std::__cxx11::string::string(asStack_e0,(char *)((long)&local_70 + 6),0x14,aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    std::allocator<char>::allocator();
                    /* try { // try from 001a6910 to 001a6913 has its CatchHandler @ 001a6d08 */
    std::__cxx11::string::string(asStack_100,auStack_58 + 3,10,aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    puVar2 = PTR_s_SystemService_001f6028;
    uVar10 = std::__cxx11::string::c_str(asStack_a0);
    uVar11 = std::__cxx11::string::c_str(asStack_c0);
    uVar12 = std::__cxx11::string::c_str(asStack_e0);
    uVar13 = std::__cxx11::string::c_str(asStack_100);
                    /* try { // try from 001a6980 to 001a6bab has its CatchHandler @ 001a6d38 */
    _mmi_vlog(6,puVar2,0x19c,
              "notify4GAddmInfo: swVersion=%s, hwVersion=%s, partNumber=%s, supplier=%s",uVar10,
              uVar11,uVar12,uVar13);
    cVar4 = std::__cxx11::string::empty(asStack_c0);
    if (((cVar4 == '\0') && (cVar4 = std::__cxx11::string::empty(asStack_e0), cVar4 == '\0')) &&
       (cVar4 = std::__cxx11::string::empty(asStack_100), cVar4 == '\0')) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    puVar2 = PTR_s_SystemService_001f6028;
    if (bVar3) {
      uVar10 = std::__cxx11::string::c_str(asStack_a0);
      uVar11 = std::__cxx11::string::c_str(asStack_c0);
      uVar12 = std::__cxx11::string::c_str(asStack_e0);
      uVar13 = std::__cxx11::string::c_str(asStack_100);
      _mmi_vlog(4,puVar2,0x1a0,
                "Missing required data for addm info: swVersion=%s, hwVersion=%s, partNumber=%s, supplier=%s"
                ,uVar10,uVar11,uVar12,uVar13);
      bVar3 = false;
    }
    else {
      local_4 = 0;
      pvVar14 = (void *)std::__cxx11::string::c_str(asStack_a0);
      memcpy(&uStack_13c,pvVar14,10);
      iVar5 = std::__cxx11::string::length(asStack_a0);
      uVar1 = local_4 + iVar5;
      local_4 = uVar1 + 1;
      a_Stack_150[(ulong)uVar1 + 0x14] =
           (__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            )0x0;
      uVar7 = (ulong)local_4;
      pvVar14 = (void *)std::__cxx11::string::c_str(asStack_c0);
      memcpy(a_Stack_150 + uVar7 + 0x14,pvVar14,10);
      iVar5 = std::__cxx11::string::length(asStack_c0);
      uVar1 = local_4 + iVar5;
      local_4 = uVar1 + 1;
      a_Stack_150[(ulong)uVar1 + 0x14] =
           (__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            )0x0;
      uVar7 = (ulong)local_4;
      pvVar14 = (void *)std::__cxx11::string::c_str(asStack_e0);
      memcpy(a_Stack_150 + uVar7 + 0x14,pvVar14,0x14);
      iVar5 = std::__cxx11::string::length(asStack_e0);
      uVar1 = local_4 + iVar5;
      local_4 = uVar1 + 1;
      a_Stack_150[(ulong)uVar1 + 0x14] =
           (__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            )0x0;
      uVar7 = (ulong)local_4;
      pvVar14 = (void *)std::__cxx11::string::c_str(asStack_100);
      memcpy(a_Stack_150 + uVar7 + 0x14,pvVar14,10);
      iVar5 = std::__cxx11::string::length(asStack_100);
      local_4 = local_4 + iVar5;
      a_Stack_150[(ulong)local_4 + 0x14] =
           (__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            )0x0;
      local_140 = 0;
      local_20 = 0x3c;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_20);
      pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_150);
      puVar9 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
      *puVar9 = CONCAT44(uStack_13c,local_140);
      puVar9[1] = uStack_138;
      puVar9[2] = local_130;
      puVar9[3] = uStack_128;
      puVar9[4] = local_120;
      puVar9[5] = uStack_118;
      puVar9[6] = local_110;
      *(undefined4 *)(puVar9 + 7) = local_108;
      plVar15 = (long *)std::
                        __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0x40));
      pcVar16 = *(code **)(*plVar15 + 0x50);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_18,a_Stack_150);
                    /* try { // try from 001a6c30 to 001a6c33 has its CatchHandler @ 001a6d18 */
      iVar5 = (*pcVar16)(plVar15,3,0x6203007b,0,asStack_18,0);
      bVar3 = iVar5 == 0;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_18);
      if (bVar3) {
        _mmi_vlog(6,PTR_s_SystemService_001f6028,0x1bb,"Notify ADDM info to 4g successful");
      }
      else {
                    /* try { // try from 001a6c70 to 001a6c9f has its CatchHandler @ 001a6d28 */
        _mmi_vlog(3,PTR_s_SystemService_001f6028,0x1b8,"Failed to notify ADDM info to 4g");
      }
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_150
                );
    }
    std::__cxx11::string::~string(asStack_100);
    std::__cxx11::string::~string(asStack_e0);
    std::__cxx11::string::~string(asStack_c0);
    std::__cxx11::string::~string(asStack_a0);
  }
  return bVar3;
}

