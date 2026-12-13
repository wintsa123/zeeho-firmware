// 功能：功能未能确认；记录 audio_service 日志“MMI audio service started...”。
// rea decompile_all
// name: FUN_00409c0c
// address: 0x409c0c
// body: available
// range: 0x409c0c-0x40a02f inclusive
// range: 0x40a0cc-0x40a0d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e7d557b5e923f842997e1da4aba1191e02096241d457f26c276896a49c466ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00409c0c(void)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  string *psVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  shared_ptr asStack_60 [16];
  undefined1 auStack_50 [16];
  shared_ptr<mmi::utils::Handler> asStack_40 [16];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  int local_8;
  undefined4 local_4;
  
  local_4 = 0;
  mmi_log_init("audio_service",1,0x88);
  _mmi_vlog(6,"audio_service",0x3c,"MMI audio service started...");
  signal(2,FUN_00409b18);
  signal(0xf,FUN_00409b18);
  std::allocator<char>::allocator();
                    /* try { // try from 00409c9c to 00409c9f has its CatchHandler @ 0040a040 */
  std::__cxx11::string::string(asStack_b0,"audio.db",aaStack_90);
                    /* try { // try from 00409ca4 to 00409ca7 has its CatchHandler @ 0040a030 */
  iVar2 = mmi::utils::MmiStorage::init(asStack_b0);
  std::__cxx11::string::~string(asStack_b0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
  if (iVar2 == 0) {
    _mmi_vlog(6,"audio_service",0x47,"Storage initialized successfully.");
    std::allocator<char>::allocator();
                    /* try { // try from 00409d34 to 00409d37 has its CatchHandler @ 0040a064 */
    std::__cxx11::string::string(asStack_88,"audio_service",aaStack_68);
                    /* try { // try from 00409d40 to 00409d43 has its CatchHandler @ 0040a054 */
    local_8 = mmi::utils::rpcInit(asStack_88,true);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    if (local_8 == 0) {
      FUN_0040a95c(auStack_c0);
      puVar3 = (undefined8 *)FUN_0040a9b0(auStack_c0);
                    /* try { // try from 00409db8 to 00409e2f has its CatchHandler @ 0040a0b8 */
      iVar2 = (**(code **)*puVar3)(puVar3);
      if (iVar2 == 0) {
        _mmi_vlog(6,"audio_service",0x53,"audio manager service started.");
        FUN_0040a9cc(auStack_d0);
        puVar3 = (undefined8 *)FUN_0040aa20(auStack_d0);
                    /* try { // try from 00409e48 to 00409ee3 has its CatchHandler @ 0040a0a8 */
        iVar2 = (**(code **)*puVar3)(puVar3);
        if (iVar2 == 0) {
          _mmi_vlog(6,"audio_service",0x5c,"audio effect service started.");
          std::make_shared<mmi::utils::Looper>();
          std::shared_ptr<mmi::utils::Looper>::operator=
                    ((shared_ptr<mmi::utils::Looper> *)&DAT_00424178,asStack_60);
          std::shared_ptr<mmi::utils::Looper>::~shared_ptr
                    ((shared_ptr<mmi::utils::Looper> *)asStack_60);
          FUN_0040aacc(auStack_50);
          FUN_0040ab20(&DAT_00424188,auStack_50);
          FUN_0040a668(auStack_50);
          uVar6 = std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)&DAT_00424178);
          std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_40,(shared_ptr *)&DAT_00424188);
                    /* try { // try from 00409f28 to 00409f2b has its CatchHandler @ 0040a078 */
          mmi::utils::Looper::registerHandler(uVar6,asStack_40);
          std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_40);
          psVar4 = (string *)
                   std::
                   __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)&DAT_00424178);
          std::allocator<char>::allocator();
                    /* try { // try from 00409f5c to 00409f5f has its CatchHandler @ 0040a098 */
          std::__cxx11::string::string(asStack_30,"AudioService",aaStack_10);
                    /* try { // try from 00409f6c to 00409f6f has its CatchHandler @ 0040a088 */
          mmi::utils::Looper::setName(psVar4);
          std::__cxx11::string::~string(asStack_30);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
          bVar1 = (bool)std::
                        __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)&DAT_00424178);
                    /* try { // try from 00409f94 to 0040a013 has its CatchHandler @ 0040a0a8 */
          mmi::utils::Looper::start(bVar1,1);
          plVar5 = (long *)FUN_0040aa20(auStack_d0);
          (**(code **)(*plVar5 + 8))(plVar5);
          plVar5 = (long *)FUN_0040a9b0(auStack_c0);
          (**(code **)(*plVar5 + 8))(plVar5);
          bVar1 = (bool)std::
                        __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)&DAT_00424178);
          mmi::utils::Looper::stop(bVar1);
          mmi::utils::rpcFinish();
          _mmi_vlog(3,"audio_service",0x74,"audio service stopped.");
          uVar6 = 0;
        }
        else {
          _mmi_vlog(3,"audio_service",0x5f,"audio effect service failed to start.");
          uVar6 = 0xfffffffc;
        }
        FUN_0040a624(auStack_d0);
      }
      else {
        _mmi_vlog(3,"audio_service",0x56,"audio manager service failed to start.");
        uVar6 = 0xfffffffd;
      }
      FUN_0040a5e0(auStack_c0);
    }
    else {
      _mmi_vlog(3,"audio_service",0x4d,"Failed to initialize RPC runtime: %d.",local_8);
      uVar6 = 0xfffffffe;
    }
  }
  else {
    _mmi_vlog(6,"audio_service",0x44,"Storage initialized failed.");
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

