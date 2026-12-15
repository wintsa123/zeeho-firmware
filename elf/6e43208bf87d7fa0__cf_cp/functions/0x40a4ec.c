// 功能：功能未能确认；可见对 mmi_log_init、signal 的调用。
// rea decompile_all
// name: FUN_0040a4ec
// address: 0x40a4ec
// body: available
// range: 0x40a4ec-0x40a7ef inclusive
// range: 0x40a87c-0x40a887 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1edda13ef53a9560423c5166d5ceb0622298412dcd2656b800561d8d39880ece
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040a4ec(void)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  string *psVar6;
  long *plVar7;
  undefined1 auStack_b0 [16];
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> avStack_a0 [24];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  allocator<cfcp_adv_channel_t> aaStack_60 [8];
  shared_ptr asStack_58 [16];
  undefined1 auStack_48 [16];
  shared_ptr<mmi::utils::Handler> asStack_38 [16];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  undefined4 local_4;
  
  local_4 = (mmi *)0x0;
  mmi_log_init("cf_cp",1,0x88);
  _mmi_vlog(6,PTR_s_mmi_cp_00425170,0x43,"MMI CP started...");
  signal(2,FUN_0040a328);
  signal(0xf,FUN_0040a328);
  std::allocator<char>::allocator();
                    /* try { // try from 0040a57c to 0040a57f has its CatchHandler @ 0040a800 */
  std::__cxx11::string::string(asStack_88,"mmi_cp",aaStack_68);
                    /* try { // try from 0040a588 to 0040a58b has its CatchHandler @ 0040a7f0 */
  local_4 = (mmi *)mmi::utils::rpcInit(asStack_88,true);
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  puVar1 = PTR_s_mmi_cp_00425170;
  if (local_4 == (mmi *)0x0) {
    _mmi_vlog(6,PTR_s_mmi_cp_00425170,0x4f,"RPC initialized.");
    std::allocator<cfcp_adv_channel_t>::allocator();
                    /* try { // try from 0040a638 to 0040a63b has its CatchHandler @ 0040a814 */
    FUN_0040b270(avStack_a0,&DAT_0040f658,3,aaStack_60);
    std::allocator<cfcp_adv_channel_t>::~allocator(aaStack_60);
                    /* try { // try from 0040a650 to 0040a653 has its CatchHandler @ 0040a868 */
    FUN_0040b330(auStack_b0,avStack_a0);
    puVar5 = (undefined8 *)FUN_0040b394(auStack_b0);
                    /* try { // try from 0040a66c to 0040a6c3 has its CatchHandler @ 0040a858 */
    (**(code **)*puVar5)(puVar5);
    _mmi_vlog(6,PTR_s_mmi_cp_00425170,0x54,"CpManagerService initialized.");
    std::make_shared<mmi::utils::Looper>();
    std::shared_ptr<mmi::utils::Looper>::operator=
              ((shared_ptr<mmi::utils::Looper> *)&DAT_00425198,asStack_58);
    std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)asStack_58);
    FUN_0040b440(auStack_48);
    FUN_0040b494(&DAT_004251a8,auStack_48);
    FUN_0040aec8(auStack_48);
    uVar4 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_00425198);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_38,(shared_ptr *)&DAT_004251a8);
                    /* try { // try from 0040a708 to 0040a70b has its CatchHandler @ 0040a828 */
    mmi::utils::Looper::registerHandler(uVar4,asStack_38);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_38);
    psVar6 = (string *)
             std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_00425198);
    std::allocator<char>::allocator();
                    /* try { // try from 0040a73c to 0040a73f has its CatchHandler @ 0040a848 */
    std::__cxx11::string::string(asStack_28,"CpMainLooper",aaStack_8);
                    /* try { // try from 0040a74c to 0040a74f has its CatchHandler @ 0040a838 */
    mmi::utils::Looper::setName(psVar6);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 0040a780 to 0040a7d3 has its CatchHandler @ 0040a858 */
    _mmi_vlog(6,PTR_s_mmi_cp_00425170,0x5c,"Looper started");
    bVar2 = (bool)std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)&DAT_00425198);
    mmi::utils::Looper::start(bVar2,1);
    cVar3 = FUN_0040b4d0(auStack_b0);
    if (cVar3 != '\0') {
      plVar7 = (long *)FUN_0040b394(auStack_b0);
      (**(code **)(*plVar7 + 8))(plVar7);
    }
    mmi::utils::rpcFinish();
    uVar4 = 0;
    FUN_0040ae84(auStack_b0);
    std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector(avStack_a0);
  }
  else {
    uVar4 = mmi::mmi_strerror(local_4);
    _mmi_vlog(3,puVar1,0x4c,"RPC init failed: %s",uVar4);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

