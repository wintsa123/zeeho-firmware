// 功能：功能未能确认；可见对 UpgradeStatus、vector 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::upgradeComponent
// address: 0x2937b0
// body: available
// range: 0x2937b0-0x293ba3 inclusive
// range: 0x293bf8-0x293c07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::upgradeComponent(mmi::upgrade::IUpgradeComponent&) */

undefined8 __thiscall
mmi::upgrade::UpgradeExecutor::upgradeComponent(UpgradeExecutor *this,IUpgradeComponent *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 local_3f0;
  undefined8 local_3e8;
  code *local_3e0;
  ulong local_3d8;
  UDSDeviceCanUpgrade *local_3d0;
  string asStack_3c8 [208];
  vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  avStack_2f8 [24];
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  string asStack_290 [208];
  duration<long,std::ratio<1l,1000l>> adStack_1c0 [8];
  string asStack_1b8 [208];
  ComponentInfo aCStack_e8 [212];
  int local_14;
  vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  *local_10;
  char local_5;
  uint local_4;
  
  std::
  vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  ::vector(avStack_2f8);
  local_2e0 = 0x10;
  local_2d8 = 1;
                    /* try { // try from 002937e8 to 0029387b has its CatchHandler @ 00293be4 */
  std::
  vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  ::push_back(avStack_2f8,(_func_UpgradeStatus *)&local_2e0);
  local_2d0 = 0x18;
  local_2c8 = 1;
  std::
  vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  ::push_back(avStack_2f8,(_func_UpgradeStatus *)&local_2d0);
  local_2c0 = 0x20;
  local_2b8 = 1;
  std::
  vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  ::push_back(avStack_2f8,(_func_UpgradeStatus *)&local_2c0);
  local_2b0 = 0x28;
  local_2a8 = 1;
  std::
  vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  ::push_back(avStack_2f8,(_func_UpgradeStatus *)&local_2b0);
  local_2a0 = 0x30;
  local_298 = 1;
  std::
  vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
  ::push_back(avStack_2f8,(_func_UpgradeStatus *)&local_2a0);
  (**(code **)(*(long *)param_1 + 0x40))(asStack_3c8,param_1);
                    /* try { // try from 00293884 to 002939d7 has its CatchHandler @ 00293bd4 */
  iVar3 = mmi::utils::MmiStorage::setInt32(asStack_3c8,1);
  if (iVar3 != 0) {
    uVar4 = std::__cxx11::string::c_str(asStack_3c8);
    _mmi_vlog(3,"UpgradeExecutor",0x136,"set module %s upgrade status IN_PROGRESS failed\n",uVar4);
  }
  local_3d0 = (UDSDeviceCanUpgrade *)0x0;
  local_4 = 1;
  do {
    if (local_4 == 0) {
                    /* try { // try from 00293b60 to 00293b87 has its CatchHandler @ 00293bd4 */
      cVar2 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
      if (cVar2 != '\0') {
        (**(code **)(*(long *)param_1 + 0x38))(param_1);
      }
      uVar4 = 0xffffffff;
LAB_00293b8c:
      ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_3c8);
      std::
      vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
      ::~vector(avStack_2f8);
      return uVar4;
    }
    local_5 = '\x01';
    local_3d0 = (UDSDeviceCanUpgrade *)enterCanUpgradeMode(this);
    local_10 = avStack_2f8;
    local_3e8 = std::
                vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
                ::begin(local_10);
    local_3f0 = std::
                vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>
                ::end(local_10);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_3e8,(__normal_iterator *)&local_3f0),
          bVar1) {
      plVar5 = (long *)__gnu_cxx::
                       __normal_iterator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),std::vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>>
                       ::operator*((__normal_iterator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),std::vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>>
                                    *)&local_3e8);
      local_3e0 = (code *)*plVar5;
      local_3d8 = plVar5[1];
      if ((local_3d8 & 1) == 0) {
        pcVar6 = local_3e0;
      }
      else {
        pcVar6 = *(code **)(local_3e0 + *(long *)(param_1 + ((long)local_3d8 >> 1)));
      }
      local_14 = (*pcVar6)(param_1 + ((long)local_3d8 >> 1));
      if (local_14 != 0) {
        if (local_14 == 2) {
          (**(code **)(*(long *)param_1 + 0x40))(asStack_290,param_1);
          uVar4 = std::__cxx11::string::c_str(asStack_290);
                    /* try { // try from 00293a08 to 00293a0b has its CatchHandler @ 00293ba4 */
          _mmi_vlog(6,"UpgradeExecutor",0x142,"Component %s is already upgraded",uVar4);
          ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_290);
        }
        else {
          local_5 = '\0';
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                    (adStack_1c0,(int *)&DAT_002e3350);
                    /* try { // try from 00293a30 to 00293ab7 has its CatchHandler @ 00293bd4 */
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_1c0);
        }
        break;
      }
      __gnu_cxx::
      __normal_iterator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),std::vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>>
      ::operator++((__normal_iterator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::**)(),std::vector<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)(),std::allocator<UpgradeStatus(mmi::upgrade::IUpgradeComponent::*)()>>>
                    *)&local_3e8);
    }
    if (local_3d0 != (UDSDeviceCanUpgrade *)0x0) {
      releaseCanUpgrade(this,&local_3d0);
    }
    if (local_5 != '\0') {
      uVar4 = 0;
      goto LAB_00293b8c;
    }
    iVar3 = IUpgradeComponent::getRetryCount(param_1);
    local_4 = iVar3 - 1;
    IUpgradeComponent::setRetryCount(param_1,local_4);
    (**(code **)(*(long *)param_1 + 0x40))(asStack_1b8,param_1);
    uVar4 = std::__cxx11::string::c_str(asStack_1b8);
                    /* try { // try from 00293aec to 00293aef has its CatchHandler @ 00293bb4 */
    _mmi_vlog(6,"UpgradeExecutor",0x158,"Component %s upgraded retry %d",uVar4,local_4);
    ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_1b8);
    pcVar6 = *(code **)(*(long *)this + 0x18);
                    /* try { // try from 00293b24 to 00293b27 has its CatchHandler @ 00293bd4 */
    (**(code **)(*(long *)param_1 + 0x40))(aCStack_e8,param_1);
                    /* try { // try from 00293b3c to 00293b3f has its CatchHandler @ 00293bc4 */
    (*pcVar6)(this,aCStack_e8,0xffffffff,0xff12);
    ComponentInfo::~ComponentInfo(aCStack_e8);
  } while( true );
}

