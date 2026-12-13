// 功能：ADDMHttp：读取 AddmInfo。
// rea decompile_all
// name: mmi::upgrade::ADDMHttp::getAddmInfo
// address: 0x12115c
// body: available
// range: 0x12115c-0x121873 inclusive
// range: 0x1219e8-0x1219f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 826cbf7f8e7e2643656ab60684ba37a0298c53d8e1e50b67d87cc8a1f7b9fb35
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ADDMHttp::getAddmInfo(std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined4 __thiscall
mmi::upgrade::ADDMHttp::getAddmInfo
          (ADDMHttp *this,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  string *psVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  char *pcVar9;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined4 unaff_w19;
  string asStack_330 [32];
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_310 [16];
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined1 auStack_2c8 [6];
  undefined2 local_2c2;
  undefined6 uStack_2c0;
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  auStack_2b8 [56];
  AddmBaseInfo aAStack_280 [48];
  string asStack_250 [32];
  string asStack_230 [32];
  string asStack_210 [32];
  string asStack_1f0 [64];
  string asStack_1b0 [32];
  allocator aaStack_190 [8];
  string asStack_188 [32];
  allocator aaStack_168 [8];
  duration<long,std::ratio<1l,1000l>> adStack_160 [8];
  string asStack_158 [32];
  allocator aaStack_138 [8];
  string asStack_130 [32];
  allocator aaStack_110 [8];
  string asStack_108 [32];
  allocator aaStack_e8 [8];
  string asStack_e0 [32];
  allocator aaStack_c0 [8];
  string asStack_b8 [32];
  allocator aaStack_98 [8];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  string asStack_68 [32];
  allocator aaStack_48 [8];
  string asStack_40 [32];
  allocator aaStack_20 [4];
  int local_1c;
  string *local_18;
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_10;
  char local_5;
  uint local_4;
  
  local_4 = 0;
  local_5 = '\0';
  AddmBaseInfo::AddmBaseInfo(aAStack_280);
  while (local_4 < 5) {
    std::allocator<char>::allocator();
                    /* try { // try from 001211a8 to 001211ab has its CatchHandler @ 0012189c */
    std::__cxx11::string::string(asStack_1b0,"192.168.43.1",aaStack_190);
    std::allocator<char>::allocator();
                    /* try { // try from 001211c4 to 001211c7 has its CatchHandler @ 00121884 */
    std::__cxx11::string::string(asStack_188,"/v1.0/dashcam/OTA/updateInfo",aaStack_168);
                    /* try { // try from 001211e4 to 001211e7 has its CatchHandler @ 00121874 */
    local_5 = sendHttpRequest(this,asStack_1b0,asStack_188,aAStack_280);
    std::__cxx11::string::~string(asStack_188);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
    std::__cxx11::string::~string(asStack_1b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_190);
    local_4 = local_4 + 1;
                    /* try { // try from 00121244 to 001212f7 has its CatchHandler @ 001219d4 */
    _mmi_vlog(6,"ADDMHttp",0x135,"Get addm info(%d/%d)",local_4,5);
    if (local_5 != '\0') {
      _mmi_vlog(4,"ADDMHttp",0x137,"Get addm info success");
      break;
    }
    _mmi_vlog(6,"ADDMHttp",0x13a,"Wait %d seconds to retry",5);
    std::chrono::duration<long,std::ratio<1l,1000l>>::duration<unsigned_int,void>
              (adStack_160,(uint *)&DAT_0012aefc);
    std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_160);
  }
  if (local_5 == '\x01') {
    std::
    unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::unordered_map(auStack_2b8);
    std::allocator<char>::allocator();
                    /* try { // try from 00121320 to 00121323 has its CatchHandler @ 001218bc */
    std::__cxx11::string::string(asStack_158,"ADDM_SW_VERSION",aaStack_138);
                    /* try { // try from 0012132c to 00121347 has its CatchHandler @ 001218ac */
    psVar4 = (string *)
             std::
             unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](auStack_2b8,asStack_158);
    std::__cxx11::string::operator=(psVar4,asStack_250);
    std::__cxx11::string::~string(asStack_158);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_138);
    std::allocator<char>::allocator();
                    /* try { // try from 00121370 to 00121373 has its CatchHandler @ 001218dc */
    std::__cxx11::string::string(asStack_130,"ADDM_HW_VERSION",aaStack_110);
                    /* try { // try from 0012137c to 00121397 has its CatchHandler @ 001218cc */
    psVar4 = (string *)
             std::
             unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](auStack_2b8,asStack_130);
    std::__cxx11::string::operator=(psVar4,asStack_230);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
    std::allocator<char>::allocator();
                    /* try { // try from 001213c0 to 001213c3 has its CatchHandler @ 001218fc */
    std::__cxx11::string::string(asStack_108,"ADDM_PART_NUMBER",aaStack_e8);
                    /* try { // try from 001213cc to 001213e7 has its CatchHandler @ 001218ec */
    psVar4 = (string *)
             std::
             unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](auStack_2b8,asStack_108);
    std::__cxx11::string::operator=(psVar4,asStack_210);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
    std::allocator<char>::allocator();
                    /* try { // try from 00121410 to 00121413 has its CatchHandler @ 0012191c */
    std::__cxx11::string::string(asStack_e0,"ADDM_SUPPLIER",aaStack_c0);
                    /* try { // try from 0012141c to 00121437 has its CatchHandler @ 0012190c */
    psVar4 = (string *)
             std::
             unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](auStack_2b8,asStack_e0);
    std::__cxx11::string::operator=(psVar4,asStack_1f0);
    std::__cxx11::string::~string(asStack_e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
    local_10 = auStack_2b8;
    local_2f8 = std::
                unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_10);
    local_300 = std::
                unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end();
    while (bVar1 = std::__detail::operator!=
                             ((_Node_iterator_base *)&local_2f8,(_Node_iterator_base *)&local_300),
          bVar1) {
      local_18 = (string *)
                 std::__detail::
                 _Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>
                 ::operator*((_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>
                              *)&local_2f8);
      std::__cxx11::string::string(asStack_330);
                    /* try { // try from 001214a4 to 001214a7 has its CatchHandler @ 0012193c */
      mmi::utils::getConfigStorage(false,false);
      plVar5 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_310);
                    /* try { // try from 001214d4 to 0012168b has its CatchHandler @ 0012192c */
      local_1c = (**(code **)(*plVar5 + 0x10))(plVar5,local_18,asStack_330);
      if (local_1c == 0) {
        uVar6 = std::__cxx11::string::c_str(local_18);
        uVar7 = std::__cxx11::string::c_str(asStack_330);
        _mmi_vlog(6,"ADDMHttp",0x150,"get %s from db file success, value = %s",uVar6,uVar7);
      }
      else {
        uVar6 = std::__cxx11::string::c_str(local_18);
        _mmi_vlog(6,"ADDMHttp",0x152,"no key %s found from db",uVar6);
      }
      cVar2 = std::__cxx11::string::empty(local_18 + 0x20);
      if ((cVar2 == '\x01') || (bVar1 = std::operator!=(local_18 + 0x20,asStack_330), !bVar1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        puVar8 = (undefined8 *)
                 std::
                 __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_310);
        iVar3 = (**(code **)*puVar8)(puVar8,local_18,local_18 + 0x20);
        if (iVar3 == 0) goto LAB_00121634;
        uVar6 = std::__cxx11::string::c_str(local_18);
        _mmi_vlog(4,"ADDMHttp",0x157,"set %s to db file failed\n",uVar6);
        unaff_w19 = 0;
        bVar1 = false;
      }
      else {
LAB_00121634:
        cVar2 = std::__cxx11::string::empty(local_18 + 0x20);
        if ((cVar2 == '\0') || (cVar2 = std::__cxx11::string::empty(asStack_330), cVar2 == '\x01'))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::string::operator=(local_18 + 0x20,asStack_330);
        }
        bVar1 = true;
      }
      std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
                ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_310);
      std::__cxx11::string::~string(asStack_330);
      if (!bVar1) goto LAB_0012185c;
      std::__detail::
      _Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>::
      operator++((_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>
                  *)&local_2f8);
    }
    memset(&local_2f0,0,0x36);
    std::allocator<char>::allocator();
                    /* try { // try from 001216f8 to 001216fb has its CatchHandler @ 0012195c */
    std::__cxx11::string::string(asStack_b8,"ADDM_SW_VERSION",aaStack_98);
                    /* try { // try from 00121704 to 00121707 has its CatchHandler @ 0012194c */
    psVar4 = (string *)
             std::
             unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](auStack_2b8,asStack_b8);
    pcVar9 = (char *)std::__cxx11::string::c_str(psVar4);
    strncpy((char *)&local_2f0,pcVar9,10);
    std::__cxx11::string::~string(asStack_b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
    std::allocator<char>::allocator();
                    /* try { // try from 00121744 to 00121747 has its CatchHandler @ 0012197c */
    std::__cxx11::string::string(asStack_90,"ADDM_HW_VERSION",aaStack_70);
                    /* try { // try from 00121750 to 00121753 has its CatchHandler @ 0012196c */
    psVar4 = (string *)
             std::
             unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](auStack_2b8,asStack_90);
    pcVar9 = (char *)std::__cxx11::string::c_str(psVar4);
    strncpy((char *)((long)&uStack_2e8 + 3),pcVar9,10);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
    std::allocator<char>::allocator();
                    /* try { // try from 00121794 to 00121797 has its CatchHandler @ 0012199c */
    std::__cxx11::string::string(asStack_68,"ADDM_PART_NUMBER",aaStack_48);
                    /* try { // try from 001217a0 to 001217a3 has its CatchHandler @ 0012198c */
    psVar4 = (string *)
             std::
             unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](auStack_2b8,asStack_68);
    pcVar9 = (char *)std::__cxx11::string::c_str(psVar4);
    strncpy((char *)((long)&local_2e0 + 6),pcVar9,0x14);
    std::__cxx11::string::~string(asStack_68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    std::allocator<char>::allocator();
                    /* try { // try from 001217e4 to 001217e7 has its CatchHandler @ 001219bc */
    std::__cxx11::string::string(asStack_40,"ADDM_SUPPLIER",aaStack_20);
                    /* try { // try from 001217f0 to 001217f3 has its CatchHandler @ 001219ac */
    psVar4 = (string *)
             std::
             unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](auStack_2b8,asStack_40);
    pcVar9 = (char *)std::__cxx11::string::c_str(psVar4);
    strncpy(auStack_2c8 + 3,pcVar9,10);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(param_2);
    puVar8 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
    *puVar8 = local_2f0;
    puVar8[1] = uStack_2e8;
    puVar8[2] = local_2e0;
    puVar8[3] = uStack_2d8;
    puVar8[4] = local_2d0;
    puVar8[5] = CONCAT26(local_2c2,auStack_2c8);
    *(ulong *)((long)puVar8 + 0x2e) = CONCAT62(uStack_2c0,local_2c2);
    unaff_w19 = 1;
LAB_0012185c:
    std::
    unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~unordered_map(auStack_2b8);
  }
  else {
    _mmi_vlog(3,"ADDMHttp",0x141,"Get addm info failed, abandon!");
    unaff_w19 = 0;
  }
  AddmBaseInfo::~AddmBaseInfo(aAStack_280);
  return unaff_w19;
}

