// 功能：功能未能确认；记录 EasyConnect 日志“Registered system event observer in initSDK”。
// rea decompile_all
// name: FUN_0040ef08
// address: 0x40ef08
// body: available
// range: 0x40ef08-0x40f197 inclusive
// range: 0x40f208-0x40f213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ef08(long param_1)

{
  char *pcVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  shared_ptr asStack_c0 [16];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_88 [16];
  undefined1 auStack_78 [16];
  long local_68;
  shared_ptr<mmi::utils::IRpcListenHandler> asStack_60 [16];
  undefined1 auStack_50 [16];
  long local_40;
  shared_ptr asStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 local_18;
  shared_ptr<mmi::system::ISystemListener> asStack_10 [16];
  
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x12);
  std::allocator<char>::allocator();
                    /* try { // try from 0040ef3c to 0040ef3f has its CatchHandler @ 0040f1a8 */
  std::__cxx11::string::string(asStack_b0,pcVar1,aaStack_90);
                    /* try { // try from 0040ef4c to 0040ef4f has its CatchHandler @ 0040f198 */
  mmi::utils::createRpcServer(asStack_b0);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(param_1 + 0xf8),asStack_c0);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)asStack_c0);
  std::__cxx11::string::~string(asStack_b0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(param_1 + 0xf8));
  pcVar5 = *(code **)(*plVar2 + 0x10);
  local_68 = param_1;
  FUN_00412e74(auStack_78,&local_68);
  FUN_00412ed8(asStack_88,auStack_78);
                    /* try { // try from 0040efc4 to 0040efc7 has its CatchHandler @ 0040f1bc */
  (*pcVar5)(plVar2,asStack_88);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_88);
  FUN_004125c8(auStack_78);
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(param_1 + 0xf8));
  pcVar5 = *(code **)(*plVar2 + 0x18);
  local_40 = param_1;
  FUN_00412f14(auStack_50,&local_40);
  FUN_00412f78(asStack_60,auStack_50);
                    /* try { // try from 0040f024 to 0040f027 has its CatchHandler @ 0040f1d8 */
  (*pcVar5)(plVar2,asStack_60);
  std::shared_ptr<mmi::utils::IRpcListenHandler>::~shared_ptr(asStack_60);
  FUN_0041260c(auStack_50);
  puVar3 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(param_1 + 0xf8));
  (**(code **)*puVar3)(puVar3);
  mmi::system::defaultSystemManager();
  std::shared_ptr<mmi::system::ISystemManager>::operator=
            ((shared_ptr<mmi::system::ISystemManager> *)(param_1 + 0x128),asStack_38);
  std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr
            ((shared_ptr<mmi::system::ISystemManager> *)asStack_38);
  uVar4 = ECSDKFrameWork::ECSDKAudioManager::getInstance();
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  uVar4 = ECSDKFrameWork::ECSDKAPPManager::getInstance();
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  uVar4 = ECSDKFrameWork::ECSDKOTAManager::getInstance();
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  uVar4 = ECSDKFrameWork::ECSDKTouchKeyManager::getInstance();
  *(undefined8 *)(param_1 + 0x48) = uVar4;
  uVar4 = ECSDKFrameWork::ECSDKToolKit::getInstance();
  *(undefined8 *)(param_1 + 0x50) = uVar4;
  FUN_0040f924(param_1);
  FUN_0040ff18(param_1);
  local_18 = FUN_00412ff0(param_1 + 0x80);
  FUN_00413008(auStack_28,&local_18);
  FUN_0041306c(param_1 + 0x118,auStack_28);
  FUN_00411b6c(auStack_28);
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(param_1 + 0x128));
  pcVar5 = *(code **)(*plVar2 + 0xb8);
  FUN_004130a8(asStack_10,param_1 + 0x118);
                    /* try { // try from 0040f14c to 0040f14f has its CatchHandler @ 0040f1f4 */
  (*pcVar5)(plVar2,asStack_10);
  std::shared_ptr<mmi::system::ISystemListener>::~shared_ptr(asStack_10);
  _mmi_vlog(6,"EasyConnect",0xe1,"Registered system event observer in initSDK");
  *(undefined4 *)(param_1 + 0x58) = 0;
  FUN_004100fc(param_1,0);
  return 0;
}

