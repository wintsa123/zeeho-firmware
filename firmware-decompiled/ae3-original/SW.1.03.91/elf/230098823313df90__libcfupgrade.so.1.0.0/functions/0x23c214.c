// 功能：UpgradeService：检查 UpgradeMsg。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::checkUpgradeMsg
// address: 0x23c214
// body: available
// range: 0x23c214-0x23cbeb inclusive
// range: 0x23cce4-0x23ccef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::checkUpgradeMsg(int, std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
mmi::upgrade::UpgradeService::checkUpgradeMsg
          (UpgradeService *this,int param_1,
          vector<unsigned_char,std::allocator<unsigned_char>> *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar5;
  undefined4 *puVar6;
  long *plVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  string asStack_148 [32];
  int local_128 [8];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_108 [24];
  string asStack_f0 [72];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_a8 [16];
  undefined4 local_98;
  undefined1 uStack_94;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_90 [16];
  undefined4 local_80;
  undefined1 uStack_7c;
  lock_guard<std::mutex> alStack_78 [8];
  allocator aaStack_70 [8];
  ulong local_68;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  allocator aaStack_8 [6];
  char local_2;
  char local_1;
  
  if (param_1 == -0x1ffffff3) {
    _mmi_vlog(6,"mmi_upgrade",0x85d,"check upgrade msg: download status:%d, upgrade phase:%d",
              *(undefined4 *)(this + 0x26c),*(undefined4 *)(this + 0x478));
    if ((*(int *)(this + 0x478) == 4) || (*(int *)(this + 0x478) == 3)) {
      _mmi_vlog(6,"mmi_upgrade",0x862,
                "Another task is in upgrading phase, new upgrade msg from 4g will be miss");
      return;
    }
    std::allocator<char>::allocator();
                    /* try { // try from 0023c2dc to 0023c2df has its CatchHandler @ 0023cbec */
    std::__cxx11::string::string(asStack_148,"",aaStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
                    /* try { // try from 0023c2f8 to 0023c32f has its CatchHandler @ 0023cc20 */
    getUpgradeInfoFrom4G(this,asStack_148,false);
    uVar4 = std::__cxx11::string::c_str(asStack_148);
    _mmi_vlog(3,"mmi_upgrade",0x868," 4g json jsonData:%s",uVar4);
    PackageInfo::PackageInfo((PackageInfo *)local_128);
                    /* try { // try from 0023c344 to 0023c657 has its CatchHandler @ 0023cc10 */
    local_2 = UpgradeUtils::parseJsonData(asStack_148,(PackageInfo *)local_128,false);
    if (local_2 == '\x01') {
      if (*(int *)(this + 0x26c) == 1) {
        cVar1 = std::__cxx11::string::empty((string *)(this + 0xc0));
        if ((cVar1 == '\0') || (cVar1 = std::__cxx11::string::empty(asStack_f0), cVar1 == '\x01')) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          _mmi_vlog(6,"mmi_upgrade",0x875,
                    "checkUpgradeMsg, mPackageInfo task id is empty, cancel download");
          (**(code **)(*(long *)this + 0x138))(this);
        }
        else {
          cVar1 = std::operator==((string *)(this + 0xc0),asStack_f0);
          if (cVar1 == '\0') {
            bVar2 = std::operator!=((string *)(this + 0xc0),asStack_f0);
            if ((bVar2) && ((**(code **)(*(long *)this + 0x138))(this), *(int *)(this + 0x88) == 5))
            {
              notifyDownloadFailedToServer(this);
              (**(code **)(*(long *)this + 0x130))(this,0xfffffffe,0,0xff08,0);
            }
          }
          else {
            if (*(int *)(this + 0x88) == local_128[0]) {
              _mmi_vlog(6,"mmi_upgrade",0x880,
                        "checkUpgradeMsg, task id and upgradeType are same, ignore this msg");
              goto LAB_0023c680;
            }
            _mmi_vlog(6,"mmi_upgrade",0x87b,
                      "checkUpgradeMsg, task id is same, upgradeType is different");
            (**(code **)(*(long *)this + 0x138))(this);
          }
        }
      }
      else {
        cVar1 = std::operator==((string *)(this + 0xc0),asStack_f0);
        if ((cVar1 == '\0') || (local_128[0] != 5)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          _mmi_vlog(6,"mmi_upgrade",0x88f,
                    "checkUpgradeMsg, task id is same, set upgradeType to AutoUpgradeType");
          *(int *)(this + 0x88) = local_128[0];
        }
      }
      setUpgradeInfoFrom4G(this,asStack_148);
      (**(code **)(*(long *)this + 0x170))(this,1);
      *(undefined4 *)(this + 0x478) = 0;
      setOTAWakeupSrcToMcu(this,'\x01');
      (**(code **)(*(long *)this + 0x78))(this,0);
      (**(code **)(*(long *)this + 0x68))(this,3);
      std::lock_guard<std::mutex>::lock_guard(alStack_78,(mutex *)(this + 0x6a0));
                    /* try { // try from 0023c670 to 0023c673 has its CatchHandler @ 0023cc00 */
      std::__cxx11::string::operator=((string *)(this + 0x6d0),"");
      std::lock_guard<std::mutex>::~lock_guard(alStack_78);
    }
    else {
      _mmi_vlog(3,"mmi_upgrade",0x86d,"Failed to parse upgrade msg from 4g");
    }
LAB_0023c680:
    PackageInfo::~PackageInfo((PackageInfo *)local_128);
    std::__cxx11::string::~string(asStack_148);
    return;
  }
  if (param_1 == 0x24000212) {
    _mmi_vlog(6,"mmi_upgrade",0x8a4,"get user confirm msg");
    local_80 = 0;
    uStack_7c = 0;
    local_68 = 5;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_68);
    pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_90);
    puVar6 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
    *puVar6 = local_80;
    *(uint *)((long)puVar6 + 1) = CONCAT13(uStack_7c,local_80._1_3_);
    plVar7 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 8));
    pcVar12 = *(code **)(*plVar7 + 0x50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_60,a_Stack_90);
                    /* try { // try from 0023c778 to 0023c77b has its CatchHandler @ 0023cc34 */
    iVar3 = (*pcVar12)(plVar7,3,0xa4000212,0,asStack_60,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_60);
    if (iVar3 == 0) {
      _mmi_vlog(6,"mmi_upgrade",0x8ae,"response user confirm to 4G");
    }
    else {
                    /* try { // try from 0023c7b8 to 0023c7e3 has its CatchHandler @ 0023cc84 */
      _mmi_vlog(3,"mmi_upgrade",0x8ac,"Failed to response user confirm to 4G");
    }
    std::allocator<char>::allocator();
                    /* try { // try from 0023c7fc to 0023c7ff has its CatchHandler @ 0023cc54 */
    std::__cxx11::string::string(asStack_50,"UPGRADE_TRY_COUNT",aaStack_30);
                    /* try { // try from 0023c804 to 0023c807 has its CatchHandler @ 0023cc44 */
    mmi::utils::MmiStorage::remove(asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
                    /* try { // try from 0023c830 to 0023c84f has its CatchHandler @ 0023cc84 */
    (**(code **)(*(long *)this + 0x68))(this,0);
    (**(code **)(*(long *)this + 0x78))(this,1);
    pcVar8 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_3);
    uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_3);
    std::allocator<char>::allocator();
                    /* try { // try from 0023c884 to 0023c887 has its CatchHandler @ 0023cc64 */
    std::__cxx11::string::string((string *)local_128,pcVar8,uVar9,aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
                    /* try { // try from 0023c89c to 0023c8d3 has its CatchHandler @ 0023cc74 */
    setUserConfirmInfo(this,(string *)local_128);
    uVar4 = std::__cxx11::string::c_str((string *)local_128);
    _mmi_vlog(3,"mmi_upgrade",0x8b8," userConfirmInfo:%s",uVar4);
    std::__cxx11::string::~string((string *)local_128);
                    /* try { // try from 0023c8f0 to 0023c99f has its CatchHandler @ 0023cc84 */
    iVar3 = (**(code **)(*(long *)this + 0x198))(this);
    if (iVar3 == 1) {
      _mmi_vlog(6,"mmi_upgrade",0x8bd,"Ignore user confirm, in downloading phase");
    }
    else {
      *(undefined4 *)(this + 0x478) = 2;
      cVar1 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              empty((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                     *)(this + 0xf0));
      if ((cVar1 != '\0') && (local_1 = parseUpgradeJsonFile(this), local_1 != '\x01')) {
        (**(code **)(*(long *)this + 600))(this);
      }
      setOTAWakeupSrcToMcu(this,'\x01');
    }
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_90);
    return;
  }
  if (param_1 != 0x24000257) {
    return;
  }
  _mmi_vlog(6,"mmi_upgrade",0x8ce,"get cancel upgrade msg");
  local_98 = 0;
  uStack_94 = 0;
  local_20 = 5;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_20);
  pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_a8);
  puVar6 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
  *puVar6 = local_98;
  *(uint *)((long)puVar6 + 1) = CONCAT13(uStack_94,local_98._1_3_);
  plVar7 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 8));
  pcVar12 = *(code **)(*plVar7 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,a_Stack_a8);
                    /* try { // try from 0023ca78 to 0023ca7b has its CatchHandler @ 0023cc98 */
  iVar3 = (*pcVar12)(plVar7,3,0xa4000257,0,asStack_18,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  if (iVar3 == 0) {
    _mmi_vlog(6,"mmi_upgrade",0x8d7,"response cancel upgrade to 4G");
  }
  else {
                    /* try { // try from 0023cab8 to 0023cae3 has its CatchHandler @ 0023ccd0 */
    _mmi_vlog(3,"mmi_upgrade",0x8d5,"Failed to response cancel upgrade to 4G");
  }
  pcVar8 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_3);
  uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_3);
  std::allocator<char>::allocator();
                    /* try { // try from 0023cb18 to 0023cb1b has its CatchHandler @ 0023cca8 */
  std::__cxx11::string::string(asStack_148,pcVar8,uVar9,aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  CancelUpgradeInfo::CancelUpgradeInfo((CancelUpgradeInfo *)local_128);
  uVar4 = std::__cxx11::string::c_str(asStack_148);
                    /* try { // try from 0023cb5c to 0023cbcf has its CatchHandler @ 0023ccb8 */
  _mmi_vlog(3,"mmi_upgrade",0x8dd," cancelUpgradeInfo:%s",uVar4);
  UpgradeUtils::parseCancelUpgradeJsonData(asStack_148,(CancelUpgradeInfo *)local_128);
  cVar1 = std::__cxx11::string::empty((string *)local_128);
  if (cVar1 != '\x01') {
    lVar10 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                       (avStack_108);
    lVar11 = std::
             vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
             size((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                   *)(this + 0xf0));
    if (lVar10 == lVar11) {
      bVar2 = true;
      goto LAB_0023cbb8;
    }
  }
  bVar2 = false;
LAB_0023cbb8:
  if (bVar2) {
    cancelUpgradeTask(this,(string *)local_128);
  }
  CancelUpgradeInfo::~CancelUpgradeInfo((CancelUpgradeInfo *)local_128);
  std::__cxx11::string::~string(asStack_148);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_a8);
  return;
}

