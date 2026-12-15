// 功能：AudioManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::audio::AudioManagerService::onRpcRequest
// address: 0x15db18
// body: available
// range: 0x15db18-0x15e2cf inclusive
// range: 0x15e398-0x15e3a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioManagerService::onRpcRequest(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::audio::AudioManagerService::onRpcRequest
          (AudioManagerService *this,uint param_1,__shared_ptr *param_3,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 uVar10;
  string *psVar11;
  int *piVar12;
  AlsaVolumeController *this_00;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_100 [16];
  int local_f0;
  undefined4 local_ec;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_e8 [16];
  int local_d8;
  undefined4 local_d4;
  shared_ptr<mmi::utils::Handler> asStack_d0 [16];
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  shared_ptr<mmi::utils::Handler> asStack_70 [16];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [4];
  undefined4 local_14;
  int local_10;
  bool local_9;
  int local_8;
  int local_4;
  
  _mmi_vlog(6,"AudioManagerService",0xfe,"onRpcRequest: %u.",param_1);
  if (param_1 != 0x67) {
    if (0x67 < param_1) {
      if (0x69 < param_1) {
LAB_0015e298:
        _mmi_vlog(6,"AudioManagerService",0x16e,"unsupported cmd: %u.",param_1);
        return 0xffffffea;
      }
      bVar1 = std::__shared_ptr::operator_cast_to_bool(param_3);
      if (bVar1) {
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar6);
        if (3 < uVar7) {
          bVar1 = false;
          goto LAB_0015e17c;
        }
      }
      bVar1 = true;
LAB_0015e17c:
      if (bVar1) {
        return 0xffffffea;
      }
      pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      piVar12 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
      local_8 = *piVar12;
      uVar5 = getCtrlVolume(this,local_8);
      local_9 = param_1 == 0x68;
      this_00 = (AlsaVolumeController *)
                std::
                unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                ::operator->((unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                              *)(this + 0xa8));
      cVar2 = AlsaVolumeController::toggleMute(this_00,local_8,local_9);
      if (cVar2 == '\x01') {
        _mmi_vlog(6,"AudioManagerService",0x165,"Unmute/mute get volume: %d, %d.",local_8,uVar5);
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_4);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar6,4);
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_4);
        puVar8 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
        *puVar8 = uVar5;
        return 0;
      }
      _mmi_vlog(3,"AudioManagerService",0x161,"Toggle mute/unmute: %d, %d.",local_8,local_9);
      return 0xffffffea;
    }
    if (param_1 != 0x65) {
      if (param_1 != 0x66) goto LAB_0015e298;
      bVar1 = std::__shared_ptr::operator_cast_to_bool(param_3);
      if (bVar1) {
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar6);
        if (7 < uVar7) {
          bVar1 = false;
          goto LAB_0015de40;
        }
      }
      bVar1 = true;
LAB_0015de40:
      if (bVar1) {
        return 0xffffffea;
      }
      pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      puVar8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
      local_ec = *puVar8;
      pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      lVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
      local_f0 = *(int *)(lVar9 + 4);
      _mmi_vlog(6,"AudioManagerService",0x131,"set volume: %d, %d.",local_ec,local_f0);
      local_10 = getCtrlVolume(this,local_ec);
      _mmi_vlog(6,"AudioManagerService",0x134,"get old volume: %d, %d.",local_ec,local_10);
      if (local_10 != local_f0) {
        std::make_shared<mmi::utils::Message>();
        uVar10 = std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(a_Stack_100);
        std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_70,this + 0x28);
                    /* try { // try from 0015df40 to 0015df43 has its CatchHandler @ 0015e334 */
        mmi::utils::Message::setTarget(uVar10,asStack_70);
        std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_70);
        uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_100);
                    /* try { // try from 0015df58 to 0015df5b has its CatchHandler @ 0015e384 */
        mmi::utils::Message::setWhat(uVar3);
        psVar11 = (string *)
                  std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_100);
        std::allocator<char>::allocator();
                    /* try { // try from 0015df80 to 0015df83 has its CatchHandler @ 0015e354 */
        std::__cxx11::string::string(asStack_60,"streamType",aaStack_40);
                    /* try { // try from 0015df9c to 0015df9f has its CatchHandler @ 0015e344 */
        mmi::utils::Message::setInt32(psVar11,(int)asStack_60);
        std::__cxx11::string::~string(asStack_60);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
        psVar11 = (string *)
                  std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_100);
        std::allocator<char>::allocator();
                    /* try { // try from 0015dfd4 to 0015dfd7 has its CatchHandler @ 0015e374 */
        std::__cxx11::string::string(asStack_38,"volume",aaStack_18);
                    /* try { // try from 0015dfec to 0015dfef has its CatchHandler @ 0015e364 */
        mmi::utils::Message::setInt32(psVar11,(int)asStack_38);
        std::__cxx11::string::~string(asStack_38);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
        lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_100);
                    /* try { // try from 0015e00c to 0015e00f has its CatchHandler @ 0015e384 */
        mmi::utils::Message::post(lVar9);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_100);
      }
      return 0;
    }
    bVar1 = std::__shared_ptr::operator_cast_to_bool(param_3);
    if (bVar1) {
      pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar6);
      if (7 < uVar7) {
        bVar1 = false;
        goto LAB_0015dbcc;
      }
    }
    bVar1 = true;
LAB_0015dbcc:
    if (bVar1) {
      return 0xffffffea;
    }
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    puVar8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    local_d4 = *puVar8;
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    lVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    local_d8 = *(int *)(lVar9 + 4);
    local_14 = 0;
    if (local_d8 == 0) {
      _mmi_vlog(6,"AudioManagerService",0x10c,"delta=0");
      return 0xffffffea;
    }
    local_4 = getCtrlVolume(this,local_d4);
    if (local_4 < 0) {
      _mmi_vlog(3,"AudioManagerService",0x112,"adjust get volume fail: %d.",local_4);
      return 0xffffffea;
    }
    local_4 = local_4 + local_d8;
    if (local_4 < 0) {
      local_4 = 0;
    }
    else if (100 < local_4) {
      local_4 = 100;
    }
    _mmi_vlog(6,"AudioManagerService",0x11d,"adjust volume: %d",local_4);
    std::make_shared<mmi::utils::Message>();
    uVar10 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_e8);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_d0,this + 0x28);
                    /* try { // try from 0015dd28 to 0015dd2b has its CatchHandler @ 0015e2d0 */
    mmi::utils::Message::setTarget(uVar10,asStack_d0);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_d0);
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e8);
                    /* try { // try from 0015dd40 to 0015dd43 has its CatchHandler @ 0015e320 */
    mmi::utils::Message::setWhat(uVar3);
    psVar11 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_e8);
    std::allocator<char>::allocator();
                    /* try { // try from 0015dd68 to 0015dd6b has its CatchHandler @ 0015e2f0 */
    std::__cxx11::string::string(asStack_c0,"streamType",aaStack_a0);
                    /* try { // try from 0015dd84 to 0015dd87 has its CatchHandler @ 0015e2e0 */
    mmi::utils::Message::setInt32(psVar11,(int)asStack_c0);
    std::__cxx11::string::~string(asStack_c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
    psVar11 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_e8);
    std::allocator<char>::allocator();
                    /* try { // try from 0015ddbc to 0015ddbf has its CatchHandler @ 0015e310 */
    std::__cxx11::string::string(asStack_98,"volume",aaStack_78);
                    /* try { // try from 0015ddd0 to 0015ddd3 has its CatchHandler @ 0015e300 */
    mmi::utils::Message::setInt32(psVar11,(int)asStack_98);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e8);
                    /* try { // try from 0015ddf0 to 0015ddf3 has its CatchHandler @ 0015e320 */
    mmi::utils::Message::post(lVar9);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_e8)
    ;
    return 0;
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_3);
  if (bVar1) {
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar6);
    if (3 < uVar7) {
      bVar1 = false;
      goto LAB_0015e05c;
    }
  }
  bVar1 = true;
LAB_0015e05c:
  if (bVar1) {
    uVar10 = 0xffffffea;
  }
  else {
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    puVar8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    uVar5 = *puVar8;
    iVar4 = getCtrlVolume(this,uVar5);
    if (iVar4 < 0) {
      _mmi_vlog(3,"AudioManagerService",0x14b,"get volume fail: %d",uVar5);
      uVar10 = 0xffffffea;
    }
    else {
      _mmi_vlog(6,"AudioManagerService",0x14f,"get volume: %d, %d.",uVar5,iVar4);
      pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_4);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar6,4);
      pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_4);
      piVar12 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
      *piVar12 = iVar4;
      uVar10 = 0;
    }
  }
  return uVar10;
}

