// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_00406e88
// address: 0x406e88
// body: available
// range: 0x406e88-0x4071cf inclusive
// range: 0x407224-0x40722f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4071ac to 0x403e80 <EXTERNAL>::pthread_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00406e88(char *param_1)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  char cVar4;
  uchar uVar5;
  int iVar6;
  string asStack_98 [32];
  allocator aaStack_78 [8];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  long local_20;
  char *local_18;
  int local_c;
  int local_8;
  uint local_4;
  
  if (*(int *)(param_1 + 0x908) != 0) {
    if (*(int *)(param_1 + 0x8930) < 1) {
      local_4 = 5;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x8930);
      iVar6 = iVar1 + 3;
      if (-1 < iVar1) {
        iVar6 = iVar1;
      }
      local_4 = iVar6 >> 2;
    }
    local_18 = param_1;
    if ((int)local_4 < 1) {
      local_4 = 1;
    }
    while (*(int *)(local_18 + 0x8928) != 0) {
      iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004af358);
      local_20 = FUN_00406918(iVar6);
      local_8 = 0;
      local_c = 0;
      if (((*(int *)(local_18 + 0x892c) != 0) && (0 < *(int *)(local_18 + 0x8930))) &&
         ((long)*(int *)(local_18 + 0x8930) < local_20 - *(long *)(local_18 + 0x8918))) {
        local_8 = 1;
        FUN_004064dc(&DAT_00409cd0,local_18,
                     "Watchdog timeout (PID %d): No heartbeat for %ld sec (configured WatchdogSec=%d)"
                     ,*(undefined4 *)(local_18 + 0x908),local_20 - *(long *)(local_18 + 0x8918),
                     *(undefined4 *)(local_18 + 0x8930));
        cVar4 = FUN_004081a8(&DAT_0041c330,0);
        if (cVar4 != '\0') {
          FUN_004064dc("ERROR",local_18,"Report exception!!!");
          uVar5 = FUN_004081cc(&DAT_0041c330);
          pcVar3 = local_18;
          std::allocator<char>::allocator();
                    /* try { // try from 00407048 to 0040704b has its CatchHandler @ 00407210 */
          std::__cxx11::string::string(asStack_98,pcVar3,aaStack_78);
          std::allocator<char>::allocator();
                    /* try { // try from 00407064 to 00407067 has its CatchHandler @ 004071f8 */
          std::__cxx11::string::string(asStack_70,"Watchdog timeout",aaStack_50);
          std::allocator<char>::allocator();
                    /* try { // try from 00407080 to 00407083 has its CatchHandler @ 004071e0 */
          std::__cxx11::string::string(asStack_48,"",aaStack_28);
                    /* try { // try from 004070a4 to 004070a7 has its CatchHandler @ 004071d0 */
          mmi::cfmonitor::MonitorManager::reportException(uVar5,(string *)0x0,asStack_98,asStack_70)
          ;
          std::__cxx11::string::~string(asStack_48);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
          std::__cxx11::string::~string(asStack_70);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
          std::__cxx11::string::~string(asStack_98);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
        }
      }
      if ((*(int *)(local_18 + 0x908) < 1) ||
         (iVar6 = kill(*(__pid_t *)(local_18 + 0x908),0), iVar6 == 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        local_c = 1;
        FUN_004064dc(&DAT_00409cd0,local_18,"Service process dead (PID %d)",
                     *(undefined4 *)(local_18 + 0x908));
      }
      if (((local_8 != 0) || (local_c != 0)) && (*(int *)(local_18 + 0x904) != 0)) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
        FUN_004064dc(&DAT_00409cf8,local_18,"Restarting service after %d sec (RestartSec=%d)",1,
                     *(undefined4 *)(local_18 + 0x8934));
        FUN_004079bc(local_18,1);
                    /* WARNING: Subroutine does not return */
        pthread_exit((void *)0x0);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
      sleep(local_4);
    }
  }
  return 0;
}

