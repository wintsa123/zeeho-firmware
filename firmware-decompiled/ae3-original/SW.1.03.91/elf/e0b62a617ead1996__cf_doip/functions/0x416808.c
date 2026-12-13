// 功能：功能未能确认；可见对 lock_guard、recv 的调用。
// rea decompile_all
// name: FUN_00416808
// address: 0x416808
// body: available
// range: 0x416808-0x416ae3 inclusive
// range: 0x416b3c-0x416b4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00416808(long param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  long lVar3;
  int local_108c;
  long local_1088;
  lock_guard<std::mutex> alStack_1080 [8];
  undefined8 local_1078;
  lock_guard<std::mutex> alStack_1070 [8];
  lock_guard<std::mutex> alStack_1068 [8];
  undefined8 local_1060;
  lock_guard<std::mutex> alStack_1058 [8];
  undefined1 auStack_1050 [4096];
  undefined1 auStack_50 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  ssize_t local_8;
  
  local_108c = param_2;
  local_1088 = param_1;
  FUN_004191fc(auStack_50);
                    /* try { // try from 0041683c to 0041683f has its CatchHandler @ 00416b24 */
  std::lock_guard<std::mutex>::lock_guard(alStack_1058,(mutex *)(local_1088 + 0x188));
                    /* try { // try from 0041684c to 0041689f has its CatchHandler @ 00416ae4 */
  local_1060 = FUN_0041a0e8(local_1088 + 0xc0,&local_108c);
  local_28 = FUN_00419d50(local_1088 + 0xc0);
  cVar1 = FUN_0041a10c(&local_1060,&local_28);
  if (cVar1 == '\0') {
    lVar3 = FUN_0041a13c(&local_1060);
    FUN_00419474(auStack_50,lVar3 + 8);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_1058);
  if (cVar1 == '\0') {
    *(int *)(local_1088 + 0xf0) = local_108c;
                    /* try { // try from 004168e0 to 00416903 has its CatchHandler @ 00416b24 */
    while (local_8 = recv(local_108c,auStack_1050,0x1000,0x4000), 0 < local_8) {
      std::lock_guard<std::mutex>::lock_guard(alStack_1068,(mutex *)(local_1088 + 0x188));
      local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_40);
      __gnu_cxx::
      __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
      ::__normal_iterator<unsigned_char*>
                ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  *)&local_20,(__normal_iterator *)&local_18);
                    /* try { // try from 00416954 to 00416957 has its CatchHandler @ 00416af4 */
      FUN_0041a48c(avStack_40,local_20,auStack_1050,auStack_1050 + local_8);
      std::lock_guard<std::mutex>::~lock_guard(alStack_1068);
    }
    if (local_8 == 0) {
                    /* try { // try from 00416998 to 00416a17 has its CatchHandler @ 00416b24 */
      _mmi_vlog(6,&LAB_00426c58,0x173,"Client close normally fd:%d",local_108c);
    }
    else {
      piVar2 = __errno_location();
      if ((*piVar2 == 0xb) || (piVar2 = __errno_location(), *piVar2 == 0xb)) {
        FUN_004161a8(local_1088,auStack_50);
        std::lock_guard<std::mutex>::lock_guard(alStack_1070,(mutex *)(local_1088 + 0x188));
                    /* try { // try from 00416a24 to 00416a6f has its CatchHandler @ 00416b04 */
        local_1078 = FUN_0041a0e8(local_1088 + 0xc0,&local_108c);
        local_10 = FUN_00419d50(local_1088 + 0xc0);
        cVar1 = FUN_00419d6c(&local_1078,&local_10);
        if (cVar1 != '\0') {
          lVar3 = FUN_0041a13c(&local_1078);
          FUN_00419474(lVar3 + 8,auStack_50);
        }
        std::lock_guard<std::mutex>::~lock_guard(alStack_1070);
        goto LAB_00416ad0;
      }
      _mmi_vlog(6,&LAB_00426c58,0x17e,"Client recv error fd:%d  ret:%zd",local_108c,local_8);
    }
    epoll_ctl(*(int *)(local_1088 + 0xb0),2,local_108c,(epoll_event *)0x0);
                    /* try { // try from 00416aa0 to 00416ab3 has its CatchHandler @ 00416b24 */
    close(local_108c);
    std::lock_guard<std::mutex>::lock_guard(alStack_1080,(mutex *)(local_1088 + 0x188));
                    /* try { // try from 00416ac0 to 00416ac3 has its CatchHandler @ 00416b14 */
    FUN_0041a518(local_1088 + 0xc0,&local_108c);
    std::lock_guard<std::mutex>::~lock_guard(alStack_1080);
  }
LAB_00416ad0:
  FUN_00419450(auStack_50);
  return;
}

