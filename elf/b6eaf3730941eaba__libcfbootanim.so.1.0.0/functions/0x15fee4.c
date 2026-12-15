// 功能：功能未能确认；记录 BootAni 日志“Animation play completed”。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::runAnimation
// address: 0x15fee4
// body: available
// range: 0x15fee4-0x16019f inclusive
// range: 0x1601ec-0x1601ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationService::runAnimation() */

void __thiscall mmi::boot_animation::BootAnimationService::runAnimation(BootAnimationService *this)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  long *plVar4;
  code *pcVar5;
  vector avStack_78 [24];
  unique_lock<std::mutex> auStack_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  allocator<unsigned_char> aaStack_20 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  int local_8;
  char local_1;
  
  local_38 = 0x1f;
  uVar3 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                    ((duration<long,std::ratio<1l,1000l>> *)&local_38);
  _mmi_vlog(6,"BootAni",0x182,"Starting animation at %d FPS, interval: %d",0x10,uVar3);
  local_1 = '\0';
  local_8 = 0;
  do {
    if ((0xf < local_8) ||
       (cVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 0x18),5), cVar1 != '\x01'))
    goto LAB_001600e8;
    local_40 = std::chrono::_V2::steady_clock::now();
    cVar1 = loadPngToRgb(this,local_8);
    if (cVar1 == '\x01') {
      cVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 0x18),5);
      if (cVar1 != '\x01') {
LAB_001600e8:
        if (local_1 != '\0') {
          std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0016011c to 0016011f has its CatchHandler @ 001601b4 */
          std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                    (avStack_78,&DAT_00173640,1,aaStack_20);
          std::allocator<unsigned_char>::~allocator(aaStack_20);
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)(this + 0xc0));
          pcVar5 = *(code **)(*plVar4 + 0x20);
                    /* try { // try from 00160150 to 00160153 has its CatchHandler @ 001601d8 */
          std::
          make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                    (avStack_78);
                    /* try { // try from 00160164 to 00160167 has its CatchHandler @ 001601c8 */
          (*pcVar5)(plVar4,1,asStack_18);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_18);
                    /* try { // try from 00160190 to 00160193 has its CatchHandler @ 001601d8 */
          _mmi_vlog(6,"BootAni",0x1a9,"Animation play completed");
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_78);
        }
        return;
      }
      rgbToFb(this);
      local_48 = std::chrono::_V2::steady_clock::now();
      local_30 = std::chrono::operator-((time_point *)&local_48,(time_point *)&local_40);
      local_50 = std::chrono::
                 duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                           ((duration *)&local_30);
      bVar2 = std::chrono::operator<((duration *)&local_50,(duration *)&local_38);
      if (bVar2) {
        std::unique_lock<std::mutex>::unique_lock(auStack_60,(mutex *)(this + 0x58));
                    /* try { // try from 0016004c to 00160073 has its CatchHandler @ 001601a0 */
        local_28 = std::chrono::operator-((duration *)&local_38,(duration *)&local_50);
        FUN_00160a00(this + 0x88,auStack_60,&local_28,this);
        cVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 0x18),5);
        std::unique_lock<std::mutex>::~unique_lock(auStack_60);
        if (cVar1 != '\x01') goto LAB_001600e8;
      }
      if (local_8 == 0xf) {
        local_1 = '\x01';
      }
    }
    else {
      _mmi_vlog(6,"BootAni",0x18d,"Failed to load frame_%05d.png",local_8);
    }
    local_8 = local_8 + 1;
  } while( true );
}

