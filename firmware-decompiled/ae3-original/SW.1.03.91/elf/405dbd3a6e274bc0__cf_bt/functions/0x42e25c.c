// 功能：功能未能确认；记录 BtManagerService 日志“BtManagerService::BtManagerService”。
// rea decompile_all
// name: FUN_0042e25c
// address: 0x42e25c
// body: available
// range: 0x42e25c-0x42e76b inclusive
// range: 0x42e8d8-0x42e8e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042e25c(BaseService *param_1)

{
  char *pcVar1;
  long *plVar2;
  code *pcVar3;
  string asStack_218 [32];
  allocator aaStack_1f8 [8];
  string asStack_1f0 [32];
  allocator aaStack_1d0 [8];
  shared_ptr<mmi::system::ISystemManager> asStack_1c8 [16];
  shared_ptr<mmi::notification::INotificationManager2> asStack_1b8 [16];
  undefined1 auStack_1a8 [8];
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  mmi::utils::BaseService::BaseService(param_1);
  IService::IService((IService *)(param_1 + 0xb0));
  FUN_00447a98(param_1 + 0xb8);
  *(undefined ***)param_1 = &PTR_LAB_00487678;
  *(undefined ***)(param_1 + 0xb0) = &PTR_LAB_004876f8;
  std::atomic<bool>::atomic((atomic<bool> *)(param_1 + 200),false);
  std::__cxx11::string::string((string *)(param_1 + 0xd0));
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined2 *)(param_1 + 0xf4) = 0;
  std::__cxx11::string::string((string *)(param_1 + 0xf8));
  FUN_00447b78(param_1 + 0x118);
  FUN_00447bfc(param_1 + 0x120);
  FUN_00447c1c(param_1 + 0x130);
                    /* try { // try from 0042e32c to 0042e32f has its CatchHandler @ 0042e87c */
  _mmi_vlog(6,"BtManagerService",0x2e,"BtManagerService::BtManagerService");
  std::allocator<char>::allocator();
                    /* try { // try from 0042e34c to 0042e34f has its CatchHandler @ 0042e77c */
  std::__cxx11::string::string(asStack_218,"BtManagerService",aaStack_1f8);
                    /* try { // try from 0042e35c to 0042e35f has its CatchHandler @ 0042e76c */
  mmi::utils::BaseService::setName((string *)param_1);
  std::__cxx11::string::~string(asStack_218);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1f8);
                    /* try { // try from 0042e378 to 0042e37b has its CatchHandler @ 0042e87c */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x5);
  std::allocator<char>::allocator();
                    /* try { // try from 0042e398 to 0042e39b has its CatchHandler @ 0042e79c */
  std::__cxx11::string::string(asStack_1f0,pcVar1,aaStack_1d0);
                    /* try { // try from 0042e3a8 to 0042e3ab has its CatchHandler @ 0042e78c */
  mmi::utils::BaseService::initRpcServer((string *)param_1);
  std::__cxx11::string::~string(asStack_1f0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1d0);
                    /* try { // try from 0042e3c4 to 0042e44f has its CatchHandler @ 0042e87c */
  mmi::system::defaultSystemManager();
  FUN_00447c3c(param_1 + 0x120,asStack_1c8);
  std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr(asStack_1c8);
  mmi::notification::defaultNotificationManager2();
  FUN_00447c78(param_1 + 0x130,asStack_1b8);
  std::shared_ptr<mmi::notification::INotificationManager2>::~shared_ptr(asStack_1b8);
  FUN_00447d08(auStack_1a8);
  FUN_00447da8(param_1 + 0x118,auStack_1a8);
  FUN_00447d4c(auStack_1a8);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x160);
  FUN_00432ae8(auStack_1a0,param_1);
                    /* try { // try from 0042e45c to 0042e45f has its CatchHandler @ 0042e7ac */
  (*pcVar3)(plVar2,auStack_1a0);
  FUN_004472d4(auStack_1a0);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x168);
                    /* try { // try from 0042e48c to 0042e48f has its CatchHandler @ 0042e87c */
  FUN_00432b78(auStack_180,param_1);
                    /* try { // try from 0042e49c to 0042e49f has its CatchHandler @ 0042e7bc */
  (*pcVar3)(plVar2,auStack_180);
  FUN_004472f4(auStack_180);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x170);
                    /* try { // try from 0042e4cc to 0042e4cf has its CatchHandler @ 0042e87c */
  FUN_00432c08(auStack_160,param_1);
                    /* try { // try from 0042e4dc to 0042e4df has its CatchHandler @ 0042e7cc */
  (*pcVar3)(plVar2,auStack_160);
  FUN_00447314(auStack_160);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x178);
                    /* try { // try from 0042e50c to 0042e50f has its CatchHandler @ 0042e87c */
  FUN_00432c98(auStack_140,param_1);
                    /* try { // try from 0042e51c to 0042e51f has its CatchHandler @ 0042e7dc */
  (*pcVar3)(plVar2,auStack_140);
  FUN_00447334(auStack_140);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x180);
                    /* try { // try from 0042e54c to 0042e54f has its CatchHandler @ 0042e87c */
  FUN_00432d28(auStack_120,param_1);
                    /* try { // try from 0042e55c to 0042e55f has its CatchHandler @ 0042e7ec */
  (*pcVar3)(plVar2,auStack_120);
  FUN_00447354(auStack_120);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x188);
                    /* try { // try from 0042e58c to 0042e58f has its CatchHandler @ 0042e87c */
  FUN_00432db8(auStack_100,param_1);
                    /* try { // try from 0042e59c to 0042e59f has its CatchHandler @ 0042e7fc */
  (*pcVar3)(plVar2,auStack_100);
  FUN_00447374(auStack_100);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 400);
                    /* try { // try from 0042e5cc to 0042e5cf has its CatchHandler @ 0042e87c */
  FUN_00432e48(auStack_e0,param_1);
                    /* try { // try from 0042e5dc to 0042e5df has its CatchHandler @ 0042e80c */
  (*pcVar3)(plVar2,auStack_e0);
  FUN_00447394(auStack_e0);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x198);
                    /* try { // try from 0042e60c to 0042e60f has its CatchHandler @ 0042e87c */
  FUN_00432ed8(auStack_c0,param_1);
                    /* try { // try from 0042e61c to 0042e61f has its CatchHandler @ 0042e81c */
  (*pcVar3)(plVar2,auStack_c0);
  FUN_004473b4(auStack_c0);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x1a0);
                    /* try { // try from 0042e64c to 0042e64f has its CatchHandler @ 0042e87c */
  FUN_00432f68(auStack_a0,param_1);
                    /* try { // try from 0042e65c to 0042e65f has its CatchHandler @ 0042e82c */
  (*pcVar3)(plVar2,auStack_a0);
  FUN_004473b4(auStack_a0);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x1a8);
                    /* try { // try from 0042e68c to 0042e68f has its CatchHandler @ 0042e87c */
  FUN_00432ff8(auStack_80,param_1);
                    /* try { // try from 0042e69c to 0042e69f has its CatchHandler @ 0042e83c */
  (*pcVar3)(plVar2,auStack_80);
  FUN_004473d4(auStack_80);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x1b0);
                    /* try { // try from 0042e6cc to 0042e6cf has its CatchHandler @ 0042e87c */
  FUN_00433088(auStack_60,param_1);
                    /* try { // try from 0042e6dc to 0042e6df has its CatchHandler @ 0042e84c */
  (*pcVar3)(plVar2,auStack_60);
  FUN_004473f4(auStack_60);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x1b8);
                    /* try { // try from 0042e70c to 0042e70f has its CatchHandler @ 0042e87c */
  FUN_00433118(auStack_40,param_1);
                    /* try { // try from 0042e71c to 0042e71f has its CatchHandler @ 0042e85c */
  (*pcVar3)(plVar2,auStack_40);
  FUN_00447314(auStack_40);
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  pcVar3 = *(code **)(*plVar2 + 0x1c0);
                    /* try { // try from 0042e74c to 0042e74f has its CatchHandler @ 0042e87c */
  FUN_004331a8(auStack_20,param_1);
                    /* try { // try from 0042e75c to 0042e75f has its CatchHandler @ 0042e86c */
  (*pcVar3)(plVar2,auStack_20);
  FUN_004472f4(auStack_20);
  return;
}

