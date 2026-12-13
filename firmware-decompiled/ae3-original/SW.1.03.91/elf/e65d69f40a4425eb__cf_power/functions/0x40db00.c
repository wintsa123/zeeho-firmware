// 功能：功能未能确认；记录 PowerService 日志“RPC initialized.”。
// rea decompile_all
// name: FUN_0040db00
// address: 0x40db00
// body: available
// range: 0x40db00-0x40dd3b inclusive
// range: 0x40dd74-0x40dd7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040db00(void)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined1 auStack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  duration<long,std::ratio<1l,1l>> adStack_10 [8];
  int local_8 [2];
  
  signal(2,FUN_0040dad8);
  signal(0xf,FUN_0040dad8);
  mmi_log_init("cf_power_service",1,0x88);
  local_8[1] = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 0040db6c to 0040db6f has its CatchHandler @ 0040dd4c */
  std::__cxx11::string::string(asStack_38,"cf_power_service",aaStack_18);
                    /* try { // try from 0040db78 to 0040db7b has its CatchHandler @ 0040dd3c */
  local_8[1] = mmi::utils::rpcInit(asStack_38,true);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  if ((mmi *)local_8[1] == (mmi *)0x0) {
    _mmi_vlog(6,"PowerService",0x28,"RPC initialized.");
    FUN_0040e2a0(auStack_48);
    cVar1 = FUN_0040e2f4(auStack_48);
    if (cVar1 == '\0') {
      _mmi_vlog(3,"PowerService",0x30,"PowerManagerService init failed.");
      uVar2 = 0xffffffff;
    }
    else {
      puVar3 = (undefined8 *)FUN_0040e318(auStack_48);
                    /* try { // try from 0040dc34 to 0040dd27 has its CatchHandler @ 0040dd60 */
      (**(code **)*puVar3)(puVar3);
      _mmi_vlog(6,"PowerService",0x2d,"PowerManagerService initialized.");
      while (cVar1 = std::atomic<bool>::load((atomic<bool> *)&DAT_0042f238,5), cVar1 != '\x01') {
        local_8[0] = 1;
        std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_10,local_8);
        std::this_thread::sleep_for<long,std::ratio<1l,1l>>((duration *)adStack_10);
      }
      _mmi_vlog(6,"PowerService",0x39,"Stopping power service...");
      cVar1 = FUN_0040e2f4(auStack_48);
      if (cVar1 != '\0') {
        plVar4 = (long *)FUN_0040e318(auStack_48);
        (**(code **)(*plVar4 + 8))(plVar4);
      }
      uVar2 = 0;
    }
    FUN_0040e058(auStack_48);
  }
  else {
    uVar2 = mmi::mmi_strerror((mmi *)local_8[1]);
    _mmi_vlog(3,"PowerService",0x25,"RPC init failed: %s",uVar2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

