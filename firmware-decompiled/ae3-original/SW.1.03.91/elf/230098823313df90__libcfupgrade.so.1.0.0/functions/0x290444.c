// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、clock_gettime 的调用。
// rea decompile_all
// name: FUN_00290444
// address: 0x290444
// body: available
// range: 0x290444-0x290643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00290444(pthread_cond_t *param_1,unique_lock<std::mutex> *param_2,duration *param_3,
            undefined8 param_4,undefined8 param_5)

{
  pthread_cond_t *__cond;
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  long lVar4;
  mutex *this;
  pthread_mutex_t *__mutex;
  undefined8 local_78;
  undefined8 uStack_70;
  duration *local_68;
  unique_lock<std::mutex> *local_60;
  pthread_cond_t *local_58;
  undefined8 local_48;
  timespec local_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_4;
  
  local_78 = param_4;
  uStack_70 = param_5;
  local_68 = param_3;
  local_60 = param_2;
  local_58 = param_1;
  local_20 = std::chrono::_V2::steady_clock::now();
  local_28 = std::chrono::operator+((time_point *)&local_20,local_68);
  while( true ) {
    cVar1 = FUN_0028ee60(&local_78);
    if (cVar1 == '\x01') {
      return 1;
    }
    local_18 = std::chrono::_V2::steady_clock::now();
    bVar2 = std::chrono::operator>=((time_point *)&local_18,(time_point *)&local_28);
    if (bVar2) break;
    local_10 = std::chrono::_V2::steady_clock::now();
    local_30 = std::chrono::operator-((time_point *)&local_28,(time_point *)&local_10);
    local_48 = std::chrono::
               duration_cast<std::chrono::duration<long,std::ratio<1l,1000000000l>>,long,std::ratio<1l,1000000000l>>
                         ((duration *)&local_30);
    clock_gettime(1,&local_40);
    lVar4 = std::chrono::duration<long,std::ratio<1l,1000000000l>>::count
                      ((duration<long,std::ratio<1l,1000000000l>> *)&local_48);
    local_40.tv_sec = lVar4 / 1000000000 + local_40.tv_sec;
    lVar4 = std::chrono::duration<long,std::ratio<1l,1000000000l>>::count
                      ((duration<long,std::ratio<1l,1000000000l>> *)&local_48);
    __cond = local_58;
    local_40.tv_nsec = lVar4 % 1000000000 + local_40.tv_nsec;
    if (999999999 < local_40.tv_nsec) {
      local_40.tv_sec = local_40.tv_sec + local_40.tv_nsec / 1000000000;
      local_40.tv_nsec = local_40.tv_nsec % 1000000000;
    }
    this = (mutex *)std::unique_lock<std::mutex>::mutex(local_60);
    __mutex = (pthread_mutex_t *)std::mutex::native_handle(this);
    local_4 = pthread_cond_timedwait(__cond,__mutex,&local_40);
    if (local_4 == 0x6e) {
      uVar3 = FUN_0028ee60(&local_78);
      return uVar3;
    }
  }
  uVar3 = FUN_0028ee60(&local_78);
  return uVar3;
}

