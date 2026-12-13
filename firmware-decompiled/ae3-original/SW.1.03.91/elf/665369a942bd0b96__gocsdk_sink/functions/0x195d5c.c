// 功能：功能未能确认；可见对 getenv、__gnu_profile::__get___env 的调用。
// rea decompile_all
// name: FUN_00195d5c
// address: 0x195d5c
// body: available
// range: 0x195d5c-0x195f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00195e64) */

undefined8 FUN_00195d5c(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  char *__nptr;
  long lVar5;
  undefined8 *puVar6;
  double dVar7;
  allocator aaStack_70 [8];
  long local_68;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar6 = (undefined8 *)*param_1;
    __nptr = getenv((char *)*puVar6);
    if (__nptr == (char *)0x0) {
      if (((__gnu_profile::__get___env()::__env & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&__gnu_profile::__get___env()::__env), iVar4 != 0)) {
        FUN_00195cfc(__gnu_profile::__get___env()::__env,10,auStack_38,auStack_50,auStack_58,
                     auStack_40,auStack_60,auStack_48);
        __cxa_guard_release(&__gnu_profile::__get___env()::__env);
        __cxa_atexit(std::__cxx1998::
                     unordered_map<std::string,std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     ::~unordered_map,__gnu_profile::__get___env()::__env,&PTR_LOOP_0025be70);
      }
      std::string::string((string *)&local_68,(char *)*puVar6,aaStack_70);
      lVar5 = FUN_001939b4(__gnu_profile::__get___env()::__env,(string *)&local_68);
      if ((allocator *)(local_68 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar1 = (int *)(local_68 + -8);
        do {
          iVar4 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_68 + -0x18));
        }
      }
      if (((__gnu_profile::__get___env()::__env & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&__gnu_profile::__get___env()::__env), iVar4 != 0)) {
        FUN_00195cfc(__gnu_profile::__get___env()::__env,10,auStack_8,auStack_20,auStack_28,
                     auStack_10,auStack_30,auStack_18);
        __cxa_guard_release(&__gnu_profile::__get___env()::__env);
        __cxa_atexit(std::__cxx1998::
                     unordered_map<std::string,std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                     ::~unordered_map,__gnu_profile::__get___env()::__env,&PTR_LOOP_0025be70);
      }
      if (lVar5 != 0) {
        __nptr = *(char **)(lVar5 + 0x10);
      }
    }
    if (__nptr != (char *)0x0) {
      dVar7 = strtod(__nptr,(char **)0x0);
      *(float *)(puVar6 + 1) = (float)dVar7;
    }
  }
  return 0;
}

