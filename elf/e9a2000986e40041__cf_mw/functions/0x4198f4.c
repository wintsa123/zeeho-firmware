// 功能：功能未能确认；可见对 mmi_log_init、allocator 的调用。
// rea decompile_all
// name: main
// address: 0x4198f4
// body: available
// range: 0x4198f4-0x41a297 inclusive
// range: 0x41a3f4-0x41a3ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a94d6383ad23de3affe1838ec6c3ad4aee4d35fb332ab4b0a0c68b8a4885d7ec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 main(void)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  string *psVar7;
  undefined8 uVar8;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  shared_ptr asStack_58 [16];
  undefined1 auStack_48 [16];
  shared_ptr<mmi::utils::Handler> asStack_38 [16];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  undefined4 local_4;
  
  mmi_log_init("cf_middleware",1,0x88);
  _mmi_vlog(6,PTR_LAB_00462238,0x67,"MMI Middleware started...");
  std::allocator<char>::allocator();
                    /* try { // try from 00419958 to 0041995b has its CatchHandler @ 0041a2a8 */
  std::__cxx11::string::string(asStack_a8,"storage_mw.db",aaStack_88);
                    /* try { // try from 00419960 to 00419963 has its CatchHandler @ 0041a298 */
  iVar4 = mmi::utils::MmiStorage::init(asStack_a8);
  std::__cxx11::string::~string(asStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  if (iVar4 == 0) {
    _mmi_vlog(6,PTR_LAB_00462238,0x6e,"Storage initialized successfully.");
    signal(2,signalHandler);
    signal(0xf,signalHandler);
    local_4 = (mmi *)0x0;
    std::allocator<char>::allocator();
                    /* try { // try from 00419a1c to 00419a1f has its CatchHandler @ 0041a2cc */
    std::__cxx11::string::string(asStack_80,"mmi_middleware",aaStack_60);
                    /* try { // try from 00419a28 to 00419a2b has its CatchHandler @ 0041a2bc */
    local_4 = (mmi *)mmi::utils::rpcInit(asStack_80,true);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    puVar1 = PTR_LAB_00462238;
    if (local_4 == (mmi *)0x0) {
      _mmi_vlog(6,PTR_LAB_00462238,0x7d,"RPC initialized.");
      FUN_0042e2b4(auStack_b8);
      puVar5 = (undefined8 *)FUN_0042e308(auStack_b8);
                    /* try { // try from 00419ad4 to 00419b07 has its CatchHandler @ 0041a3e0 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0x81,"VehicleInfo initialized.");
      FUN_0042e324(auStack_c8);
      puVar5 = (undefined8 *)FUN_0042e378(auStack_c8);
                    /* try { // try from 00419b20 to 00419b53 has its CatchHandler @ 0041a3d0 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0x85,"NotificationManagerService2 initialized.");
      FUN_0042e394(auStack_d8);
      puVar5 = (undefined8 *)FUN_0042e3e8(auStack_d8);
                    /* try { // try from 00419b6c to 00419b9f has its CatchHandler @ 0041a3c0 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0x8a,"Time initialized.");
      FUN_0042e404(auStack_e8);
      plVar6 = (long *)FUN_0042e458(auStack_e8);
                    /* try { // try from 00419bbc to 00419bef has its CatchHandler @ 0041a3b0 */
      (**(code **)(*plVar6 + 0x58))(plVar6);
      _mmi_vlog(6,PTR_LAB_00462238,0x8f,"password initialized.");
      FUN_0042e474(auStack_f8);
      puVar5 = (undefined8 *)FUN_0042e4c8(auStack_f8);
                    /* try { // try from 00419c08 to 00419c3b has its CatchHandler @ 0041a3a0 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0x94,"Input initialized.");
      FUN_0042e4e4(auStack_108);
      puVar5 = (undefined8 *)FUN_0042e538(auStack_108);
                    /* try { // try from 00419c54 to 00419c87 has its CatchHandler @ 0041a390 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0x99,"Settings initialized.");
      FUN_0042e554(auStack_118);
      puVar5 = (undefined8 *)FUN_0042e5a8(auStack_118);
                    /* try { // try from 00419ca0 to 00419cd3 has its CatchHandler @ 0041a380 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0x9e,"System initialized.");
      FUN_0042e5c4(auStack_128);
      plVar6 = (long *)FUN_0042e618(auStack_128);
                    /* try { // try from 00419cf0 to 00419d23 has its CatchHandler @ 0041a370 */
      (**(code **)(*plVar6 + 0x58))(plVar6);
      _mmi_vlog(6,PTR_LAB_00462238,0xa3,"Weather initialized.");
      FUN_0042e634(auStack_138);
      puVar5 = (undefined8 *)FUN_0042e688(auStack_138);
                    /* try { // try from 00419d3c to 00419d6f has its CatchHandler @ 0041a360 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0xa8,"charge initialized.");
      FUN_0042e6a4(auStack_148);
      puVar5 = (undefined8 *)FUN_0042e6f8(auStack_148);
                    /* try { // try from 00419d88 to 00419dbb has its CatchHandler @ 0041a350 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0xad,"vehicleControllerManagerService initialized.");
      FUN_0042e714(auStack_158);
      puVar5 = (undefined8 *)FUN_0042e768(auStack_158);
                    /* try { // try from 00419dd4 to 00419e07 has its CatchHandler @ 0041a340 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0xb2,"FourGManagerService initialized.");
      FUN_0042e784(auStack_168);
      plVar6 = (long *)FUN_0042e7d8(auStack_168);
                    /* try { // try from 00419e24 to 00419e57 has its CatchHandler @ 0041a330 */
      (**(code **)(*plVar6 + 0x58))(plVar6);
      _mmi_vlog(6,PTR_LAB_00462238,0xbe,"IMUManagerService initialized.");
      FUN_0042e7f4(auStack_178);
      puVar5 = (undefined8 *)FUN_0042e848(auStack_178);
                    /* try { // try from 00419e70 to 00419ea3 has its CatchHandler @ 0041a320 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0xc4,"AteManagerService initialized.");
      FUN_0042e864(auStack_188);
      puVar5 = (undefined8 *)FUN_0042e8b8(auStack_188);
                    /* try { // try from 00419ebc to 00419f13 has its CatchHandler @ 0041a310 */
      (**(code **)*puVar5)(puVar5);
      _mmi_vlog(6,PTR_LAB_00462238,0xca,"AteManagerService initialized.");
      std::make_shared<mmi::utils::Looper>();
      std::shared_ptr<mmi::utils::Looper>::operator=
                ((shared_ptr<mmi::utils::Looper> *)&DAT_00465e60,asStack_58);
      std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)asStack_58)
      ;
      FUN_0042e964(auStack_48);
      FUN_0042e9b8(&DAT_00465e70,auStack_48);
      FUN_0042da7c(auStack_48);
      uVar8 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)&DAT_00465e60);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_38,(shared_ptr *)&DAT_00465e70);
                    /* try { // try from 00419f58 to 00419f5b has its CatchHandler @ 0041a2e0 */
      mmi::utils::Looper::registerHandler(uVar8,asStack_38);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_38);
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)&DAT_00465e60);
      std::allocator<char>::allocator();
                    /* try { // try from 00419f8c to 00419f8f has its CatchHandler @ 0041a300 */
      std::__cxx11::string::string(asStack_28,"cf_middleware",aaStack_8);
                    /* try { // try from 00419f9c to 00419f9f has its CatchHandler @ 0041a2f0 */
      mmi::utils::Looper::setName(psVar7);
      std::__cxx11::string::~string(asStack_28);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 00419fd0 to 0041a21b has its CatchHandler @ 0041a310 */
      _mmi_vlog(6,PTR_LAB_00462238,0xd2,"Looper started");
      bVar2 = (bool)std::
                    __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)&DAT_00465e60);
      mmi::utils::Looper::start(bVar2,1);
      cVar3 = FUN_0042e9f4(auStack_158);
      if (cVar3 != '\0') {
        plVar6 = (long *)FUN_0042e768(auStack_158);
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      cVar3 = FUN_0042ea18(auStack_128);
      if (cVar3 != '\0') {
        plVar6 = (long *)FUN_0042e618(auStack_128);
        (**(code **)(*plVar6 + 0x60))(plVar6);
      }
      cVar3 = FUN_0042ea3c(auStack_b8);
      if (cVar3 != '\0') {
        plVar6 = (long *)FUN_0042e308(auStack_b8);
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      cVar3 = FUN_0042ea60(auStack_148);
      if (cVar3 != '\0') {
        plVar6 = (long *)FUN_0042e6f8(auStack_148);
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      cVar3 = FUN_0042ea84(auStack_c8);
      if (cVar3 != '\0') {
        plVar6 = (long *)FUN_0042e378(auStack_c8);
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      cVar3 = FUN_0042eaa8(auStack_d8);
      if (cVar3 != '\0') {
        plVar6 = (long *)FUN_0042e3e8(auStack_d8);
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      cVar3 = FUN_0042eacc(auStack_f8);
      if (cVar3 != '\0') {
        plVar6 = (long *)FUN_0042e4c8(auStack_f8);
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      cVar3 = FUN_0042eaf0(auStack_108);
      if (cVar3 != '\0') {
        plVar6 = (long *)FUN_0042e538(auStack_108);
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      cVar3 = FUN_0042eb14(auStack_118);
      if (cVar3 != '\0') {
        plVar6 = (long *)FUN_0042e5a8(auStack_118);
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      cVar3 = FUN_0042eb38(auStack_168);
      if (cVar3 != '\0') {
        plVar6 = (long *)FUN_0042e7d8(auStack_168);
        (**(code **)(*plVar6 + 0x60))(plVar6);
      }
      mmi::utils::rpcFinish();
      _mmi_vlog(6,PTR_LAB_00462238,0x10d,"MMI Middleware stopped.");
      uVar8 = 0;
      FUN_0042da38(auStack_188);
      FUN_0042d9f4(auStack_178);
      FUN_0042d9b0(auStack_168);
      FUN_0042d96c(auStack_158);
      FUN_0042d928(auStack_148);
      FUN_0042d8e4(auStack_138);
      FUN_0042d8a0(auStack_128);
      FUN_0042d85c(auStack_118);
      FUN_0042d818(auStack_108);
      FUN_0042d7d4(auStack_f8);
      FUN_0042d790(auStack_e8);
      FUN_0042d74c(auStack_d8);
      FUN_0042d708(auStack_c8);
      FUN_0042d6c4(auStack_b8);
    }
    else {
      uVar8 = mmi::mmi_strerror(local_4);
      _mmi_vlog(3,puVar1,0x7a,"RPC init failed: %s",uVar8);
      uVar8 = 0xffffffff;
    }
  }
  else {
    _mmi_vlog(6,PTR_LAB_00462238,0x6b,"Storage initialized failed.");
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

