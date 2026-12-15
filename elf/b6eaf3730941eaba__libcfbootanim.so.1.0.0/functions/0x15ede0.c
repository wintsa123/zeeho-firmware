// 功能：功能未能确认；记录 BootAni 日志“start”。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::start
// address: 0x15ede0
// body: available
// range: 0x15ede0-0x15f01b inclusive
// range: 0x15f084-0x15f093 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationService::start() */

undefined8 __thiscall mmi::boot_animation::BootAnimationService::start(BootAnimationService *this)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  char *__filename;
  code *pcVar7;
  string asStack_498 [32];
  string asStack_478 [32];
  undefined1 auStack_458 [1024];
  int local_58;
  int local_54;
  shared_ptr<mmi::utils::Handler> asStack_50 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_40 [16];
  shared_ptr<mmi::boot_animation::BootAnimationRpcRequestHandler> asStack_30 [16];
  BootAnimationService *local_20;
  shared_ptr<mmi::power::IPowerObserver> asStack_18 [16];
  FILE *local_8;
  
  _mmi_vlog(6,"BootAni",0xa7,"start");
  uVar4 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0xd0));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_50,this + 0xe0);
                    /* try { // try from 0015ee44 to 0015ee47 has its CatchHandler @ 0015f01c */
  uVar3 = mmi::utils::Looper::registerHandler(uVar4,asStack_50);
  *(undefined4 *)(this + 0xf0) = uVar3;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_50);
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0xd0));
  mmi::utils::Looper::start(bVar1,0);
  plVar5 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0xc0));
  pcVar7 = *(code **)(*plVar5 + 0x10);
  local_20 = this;
  std::
  make_shared<mmi::boot_animation::BootAnimationRpcRequestHandler,mmi::boot_animation::BootAnimationService*>
            (&local_20);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::
  shared_ptr<mmi::boot_animation::BootAnimationRpcRequestHandler,void>(asStack_40,asStack_30);
                    /* try { // try from 0015eec0 to 0015eec3 has its CatchHandler @ 0015f030 */
  (*pcVar7)(plVar5,asStack_40);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_40);
  std::shared_ptr<mmi::boot_animation::BootAnimationRpcRequestHandler>::~shared_ptr(asStack_30);
  puVar6 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xc0));
  (**(code **)*puVar6)(puVar6);
  plVar5 = (long *)std::
                   __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x118));
  pcVar7 = *(code **)(*plVar5 + 0x20);
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_18,this + 0x108);
                    /* try { // try from 0015ef2c to 0015ef2f has its CatchHandler @ 0015f04c */
  (*pcVar7)(plVar5,asStack_18);
  std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_18);
  cVar2 = getScreenResolution(this,&local_54,&local_58);
  if (cVar2 != '\0') {
    std::__cxx11::string::string(asStack_498);
    if ((local_54 == 800) && (local_58 == 0x1e0)) {
                    /* try { // try from 0015ef88 to 0015efb7 has its CatchHandler @ 0015f070 */
      std::__cxx11::string::operator=(asStack_498,"/uiresource/bootup_image_5inch");
    }
    else {
      std::__cxx11::string::operator=(asStack_498,"/uiresource/bootup_image_6_2inch");
    }
    std::operator+(asStack_498,"/frame_00000.png");
    __filename = (char *)std::__cxx11::string::c_str(asStack_478);
                    /* try { // try from 0015efd4 to 0015f003 has its CatchHandler @ 0015f060 */
    local_8 = fopen(__filename,"rb");
    if (local_8 != (FILE *)0x0) {
      fread(auStack_458,1,0x400,local_8);
      fclose(local_8);
    }
    std::__cxx11::string::~string(asStack_478);
    std::__cxx11::string::~string(asStack_498);
  }
  return 0;
}

