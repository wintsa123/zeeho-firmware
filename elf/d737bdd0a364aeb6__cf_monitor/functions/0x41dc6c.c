// 功能：功能未能确认；记录 cf_monitor 日志“Core report suppress, wait 60s interval, skip report”。
// rea decompile_all
// name: FUN_0041dc6c
// address: 0x41dc6c
// body: available
// range: 0x41dc6c-0x41e2fb inclusive
// range: 0x41e3d8-0x41e3e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0041dc6c(long param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  ulong uVar8;
  string *psVar9;
  long lVar10;
  string asStack_690 [32];
  string asStack_670 [32];
  string asStack_650 [32];
  undefined1 local_630;
  char acStack_62f [32];
  char acStack_60f [175];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_560 [24];
  undefined1 auStack_548 [1024];
  string asStack_148 [32];
  allocator aaStack_128 [8];
  string asStack_120 [32];
  allocator aaStack_100 [8];
  duration<long,std::ratio<1l,1000l>> adStack_f8 [12];
  int local_ec;
  string asStack_e8 [32];
  allocator aaStack_c8 [8];
  string asStack_c0 [32];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  string asStack_58 [32];
  long local_38;
  long local_30;
  undefined1 *local_28;
  ssize_t local_20;
  int local_18;
  int local_14;
  undefined1 *local_10;
  long local_8;
  
  local_14 = inotify_init1(0x800);
  if (local_14 < 0) {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    std::allocator<char>::allocator();
                    /* try { // try from 0041dcc0 to 0041dcc3 has its CatchHandler @ 0041e30c */
    std::__cxx11::string::string(asStack_148,pcVar6,aaStack_128);
    uVar7 = std::__cxx11::string::c_str(asStack_148);
                    /* try { // try from 0041dcf4 to 0041dcf7 has its CatchHandler @ 0041e2fc */
    _mmi_vlog(3,"cf_monitor",0x127,"Init inotify failed: %s",uVar7);
    std::__cxx11::string::~string(asStack_148);
    uVar8 = std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
  }
  else {
    pcVar6 = (char *)std::__cxx11::string::c_str((string *)(param_1 + 0xd0));
    local_18 = inotify_add_watch(local_14,pcVar6,8);
    if (local_18 < 0) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      std::allocator<char>::allocator();
                    /* try { // try from 0041dd60 to 0041dd63 has its CatchHandler @ 0041e330 */
      std::__cxx11::string::string(asStack_120,pcVar6,aaStack_100);
      uVar7 = std::__cxx11::string::c_str(asStack_120);
                    /* try { // try from 0041dd94 to 0041dd97 has its CatchHandler @ 0041e320 */
      _mmi_vlog(3,"cf_monitor",0x12e,"Add watch failed: %s",uVar7);
      std::__cxx11::string::~string(asStack_120);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
      uVar3 = close(local_14);
      uVar8 = (ulong)uVar3;
    }
    else {
      uVar7 = std::__cxx11::string::c_str((string *)(param_1 + 0xd0));
      _mmi_vlog(6,"cf_monitor",0x133,"Start monitoring core dir: %s",uVar7);
      memset(auStack_548,0,0x400);
      local_8 = 0;
      while (bVar2 = std::atomic::operator_cast_to_bool((atomic *)(param_1 + 0x148)), bVar2) {
        local_20 = read(local_14,auStack_548,0x400);
        if (local_20 < 0) {
          piVar5 = __errno_location();
          if ((*piVar5 != 0xb) && (piVar5 = __errno_location(), *piVar5 != 4)) {
            piVar5 = __errno_location();
            pcVar6 = strerror(*piVar5);
            std::allocator<char>::allocator();
                    /* try { // try from 0041dea8 to 0041deab has its CatchHandler @ 0041e354 */
            std::__cxx11::string::string(asStack_e8,pcVar6,aaStack_c8);
            uVar7 = std::__cxx11::string::c_str(asStack_e8);
                    /* try { // try from 0041dedc to 0041dedf has its CatchHandler @ 0041e344 */
            _mmi_vlog(3,"cf_monitor",0x142,"Read inotify event failed: %s",uVar7);
            std::__cxx11::string::~string(asStack_e8);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
            break;
          }
          local_ec = 100;
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_f8,&local_ec)
          ;
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_f8);
        }
        else {
          puVar1 = auStack_548;
          while (local_10 = puVar1, local_10 < auStack_548 + local_20) {
            local_28 = local_10;
            puVar1 = local_10 + (ulong)*(uint *)(local_10 + 0xc) + 0x10;
            if ((((*(uint *)(local_10 + 4) & 0x40000000) == 0) && (*(int *)(local_10 + 0xc) != 0))
               && (pcVar6 = local_10 + 0x10, local_10 = puVar1, iVar4 = strncmp(pcVar6,"core",4),
                  puVar1 = local_10, iVar4 == 0)) {
              std::__cxx11::string::string(asStack_c0,(string *)(param_1 + 0xd0));
                    /* try { // try from 0041dfb0 to 0041dfb3 has its CatchHandler @ 0041e368 */
              FUN_0041d904(param_1,asStack_c0,*(undefined4 *)(param_1 + 0x114));
              std::__cxx11::string::~string(asStack_c0);
              local_30 = FUN_0041dc44(param_1);
              _mmi_vlog(6,"cf_monitor",0x156,"now:%d,last_report_time:%d",local_30,local_8);
              if ((local_30 < 0x1e) || (0x1d < local_30 - local_8)) {
                local_8 = local_30;
                _mmi_vlog(6,"cf_monitor",0x15f,"Crash trigger,coredump file: %s",local_28 + 0x10);
                FUN_00420ac4(asStack_650);
                memset(asStack_650,0,0xf0);
                local_630 = 0;
                pcVar6 = local_28 + 0x10;
                std::allocator<char>::allocator();
                    /* try { // try from 0041e0b0 to 0041e0b3 has its CatchHandler @ 0041e38c */
                std::__cxx11::string::string(asStack_a0,pcVar6,aaStack_80);
                    /* try { // try from 0041e0cc to 0041e0cf has its CatchHandler @ 0041e37c */
                FUN_0041d3f0(avStack_560,param_1,asStack_a0,0x2e);
                std::__cxx11::string::~string(asStack_a0);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
                uVar8 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                                  (avStack_560);
                if (uVar8 < 2) {
LAB_0041e1f0:
                  strncpy(acStack_60f,"Crash",0x20);
                    /* try { // try from 0041e228 to 0041e22b has its CatchHandler @ 0041e3bc */
                  std::operator+((string *)(param_1 + 0xd0),"/");
                    /* try { // try from 0041e240 to 0041e243 has its CatchHandler @ 0041e3ac */
                  std::operator+(asStack_58,local_28 + 0x10);
                  std::__cxx11::string::operator=(asStack_650,asStack_78);
                  std::__cxx11::string::~string(asStack_78);
                  std::__cxx11::string::~string(asStack_58);
                  uVar7 = FUN_00421308(param_1 + 0x138);
                    /* try { // try from 0041e27c to 0041e27f has its CatchHandler @ 0041e3bc */
                  FUN_00427d24(uVar7,asStack_650);
                }
                else {
                  psVar9 = (string *)
                           std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
                           operator[](avStack_560,1);
                    /* try { // try from 0041e110 to 0041e113 has its CatchHandler @ 0041e3bc */
                  std::__cxx11::string::string(asStack_690,psVar9);
                  lVar10 = std::__cxx11::string::find(asStack_690,"!usr!bin!",0);
                  if ((lVar10 == 0) ||
                     (lVar10 = std::__cxx11::string::find(asStack_690,"!app!bin!",0), lVar10 == 0))
                  {
                    bVar2 = false;
                  }
                  else {
                    bVar2 = true;
                  }
                  if (bVar2) {
                    bVar2 = false;
                  }
                  else {
                    local_38 = std::__cxx11::string::find_last_of
                                         (asStack_690,'!',0xffffffffffffffff);
                    if (local_38 == -1) {
                      bVar2 = false;
                    }
                    else {
                    /* try { // try from 0041e1a8 to 0041e1ab has its CatchHandler @ 0041e39c */
                      std::__cxx11::string::substr((ulong)asStack_690,local_38 + 1);
                      pcVar6 = (char *)std::__cxx11::string::c_str(asStack_670);
                      strncpy(acStack_62f,pcVar6,0x20);
                      std::__cxx11::string::~string(asStack_670);
                      bVar2 = true;
                    }
                  }
                  std::__cxx11::string::~string(asStack_690);
                  if (bVar2) goto LAB_0041e1f0;
                }
                std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                          (avStack_560);
                FUN_00420ae4(asStack_650);
                puVar1 = local_10;
              }
              else {
                _mmi_vlog(6,"cf_monitor",0x159,
                          "Core report suppress, wait 60s interval, skip report");
                puVar1 = local_10;
              }
            }
          }
        }
      }
      inotify_rm_watch(local_14,local_18);
      close(local_14);
      uVar8 = _mmi_vlog(6,"cf_monitor",0x17c,"Monitor stopped");
    }
  }
  return uVar8;
}

