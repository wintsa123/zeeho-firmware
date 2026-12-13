// 功能：功能未能确认；可见对 signal、allocator 的调用。
// rea decompile_all
// name: FUN_0040328c
// address: 0x40328c
// body: available
// range: 0x40328c-0x4034bb inclusive
// range: 0x4034f4-0x4034ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: daa74f3c51ed271d1aecbb88ba01ad10e9e8e98e55c8f7d0cee79bea84806624
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040328c(void)

{
  char cVar1;
  bool bVar2;
  ostream *poVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  shared_ptr<mmi::boot_animation::BootAnimationService> asStack_40 [16];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  int local_8;
  int local_4;
  
  _mmi_vlog(6,PTR_s_boot_animation_00416100,0x1a,"BootAnimationService starting...");
  signal(2,FUN_00403218);
  signal(0xf,FUN_00403218);
  std::allocator<char>::allocator();
                    /* try { // try from 004032fc to 004032ff has its CatchHandler @ 004034cc */
  std::__cxx11::string::string(asStack_30,"bootanim_service",aaStack_10);
                    /* try { // try from 00403308 to 0040330b has its CatchHandler @ 004034bc */
  local_4 = mmi::utils::rpcInit(asStack_30,true);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  if (local_4 == 0) {
    mmi::boot_animation::BootAnimationService::getInstance();
    cVar1 = FUN_004038f0(asStack_40);
    if (cVar1 == '\x01') {
      puVar4 = (undefined8 *)FUN_00403914(asStack_40);
      local_8 = (**(code **)*puVar4)(puVar4);
      if (local_8 == 0) {
        while (bVar2 = std::atomic::operator_cast_to_bool((atomic *)&DAT_004160f8), bVar2) {
          sleep(1);
        }
        plVar5 = (long *)FUN_00403914(asStack_40);
        (**(code **)(*plVar5 + 8))(plVar5);
        _mmi_vlog(6,PTR_s_boot_animation_00416100,0x3b,"InputManagerService stopped.");
        uVar6 = 0;
      }
      else {
        _mmi_vlog(3,PTR_s_boot_animation_00416100,0x30,"Failed to start BootAnimationService: :%d",
                  local_8);
        uVar6 = 0xffffffff;
      }
    }
    else {
                    /* try { // try from 004033d8 to 004034a7 has its CatchHandler @ 004034e0 */
      _mmi_vlog(3,PTR_s_boot_animation_00416100,0x29,
                "Failed to create BootAnimationService instance");
      uVar6 = 0xffffffff;
    }
    std::shared_ptr<mmi::boot_animation::BootAnimationService>::~shared_ptr(asStack_40);
  }
  else {
    poVar3 = std::operator<<((ostream *)std::cerr,"Failed to initialize RPC runtime: ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_4);
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    _mmi_vlog(3,PTR_s_boot_animation_00416100,0x23,"Failed to initialize RPC runtime:%d",local_4);
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

