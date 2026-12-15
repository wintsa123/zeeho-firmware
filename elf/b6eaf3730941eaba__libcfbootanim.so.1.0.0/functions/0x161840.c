// 功能：BootAnimationLooperHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationLooperHandler::onMessageReceived
// address: 0x161840
// body: available
// range: 0x161840-0x161a9b inclusive
// range: 0x161b68-0x161b77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationLooperHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)
    */

void __thiscall
mmi::boot_animation::BootAnimationLooperHandler::onMessageReceived
          (BootAnimationLooperHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  string *psVar1;
  Message *this_00;
  long *plVar2;
  undefined8 uVar3;
  code *pcVar4;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_120 [16];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined4 local_fc;
  string asStack_f8 [32];
  string asStack_d8 [32];
  allocator aaStack_b8 [8];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  undefined4 local_4;
  
  _mmi_vlog(6,"BootAni",0x4c,"onMessageReceived");
  std::__cxx11::string::string(asStack_f8);
  local_110 = 0;
  uStack_108 = 0;
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001618ac to 001618af has its CatchHandler @ 00161aac */
  std::__cxx11::string::string(asStack_d8,"client",aaStack_b8);
                    /* try { // try from 001618c4 to 001618c7 has its CatchHandler @ 00161a9c */
  mmi::utils::Message::findString(psVar1,asStack_d8);
  std::__cxx11::string::~string(asStack_d8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001618fc to 001618ff has its CatchHandler @ 00161acc */
  std::__cxx11::string::string(asStack_b0,"cmd",aaStack_90);
                    /* try { // try from 00161914 to 00161917 has its CatchHandler @ 00161abc */
  mmi::utils::Message::findInt32(psVar1,(int *)asStack_b0);
  std::__cxx11::string::~string(asStack_b0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 0016194c to 0016194f has its CatchHandler @ 00161aec */
  std::__cxx11::string::string(asStack_88,"seq",aaStack_68);
                    /* try { // try from 00161964 to 00161967 has its CatchHandler @ 00161adc */
  mmi::utils::Message::findInt32(psVar1,(int *)asStack_88);
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  this_00 = (Message *)
            std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 0016199c to 0016199f has its CatchHandler @ 00161b0c */
  std::__cxx11::string::string(asStack_60,"data",aaStack_40);
                    /* try { // try from 001619b4 to 001619b7 has its CatchHandler @ 00161afc */
  utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (this_00,asStack_60,(shared_ptr *)&local_110);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 001619d0 to 001619d3 has its CatchHandler @ 00161b4c */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  uVar3 = *(undefined8 *)(this + 0x20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_38,(shared_ptr *)&local_110);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_28,asStack_120);
                    /* try { // try from 00161a10 to 00161a13 has its CatchHandler @ 00161b1c */
  local_4 = BootAnimationService::onRpcRequest(uVar3,local_100,asStack_38,asStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_28)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_38)
  ;
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(*(long *)(this + 0x20) + 0xc0));
  pcVar4 = *(code **)(*plVar2 + 0x38);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,asStack_120);
                    /* try { // try from 00161a74 to 00161a77 has its CatchHandler @ 00161b34 */
  (*pcVar4)(plVar2,asStack_f8,local_fc,local_4,asStack_18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            (asStack_120);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_110);
  std::__cxx11::string::~string(asStack_f8);
  return;
}

