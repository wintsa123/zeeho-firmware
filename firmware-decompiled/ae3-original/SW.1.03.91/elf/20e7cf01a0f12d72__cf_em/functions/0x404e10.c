// 功能：功能未能确认；可见对 strcmp、fwrite 的调用。
// rea decompile_all
// name: FUN_00404e10
// address: 0x404e10
// body: available
// range: 0x404e10-0x4051d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404e10(int param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  __pid_t _Var3;
  undefined *puVar4;
  shared_ptr<mmi::cfmonitor::MonitorManager> asStack_28 [16];
  FILE *local_18;
  long local_10;
  int local_8;
  int local_4;
  
  local_4 = 0;
  for (local_8 = 1; local_8 < param_1; local_8 = local_8 + 1) {
    iVar1 = strcmp(*(char **)(param_2 + (long)local_8 * 8),"-d");
    if ((iVar1 == 0) ||
       (iVar1 = strcmp(*(char **)(param_2 + (long)local_8 * 8),"--daemon"), iVar1 == 0)) {
      local_4 = 1;
    }
  }
  if ((local_4 != 0) && (iVar1 = FUN_00404574(), iVar1 != 0)) {
    fwrite("Failed to daemonize\n",1,0x14,stderr);
    return 1;
  }
  iVar1 = FUN_004063ac();
  if (iVar1 == 0) {
    iVar1 = FUN_004042a8();
    if (iVar1 == 0) {
      signal(0x11,FUN_00407ec8);
      signal(0xf,FUN_00404540);
      signal(2,FUN_00404540);
      signal(0xd,(__sighandler_t)0x1);
      mkdir("/var/run/cfem/",0x1ed);
      local_18 = fopen("/var/run/cfem//cfem.pid","w");
      if (local_18 != (FILE *)0x0) {
        uVar2 = getpid();
        fprintf(local_18,"%d",(ulong)uVar2);
        fclose(local_18);
      }
      FUN_004064dc(&DAT_00409538,0,"Loading configs from %s","/app/etc/cfem/system/");
      iVar1 = FUN_004060ac();
      if (iVar1 == 0) {
        iVar1 = FUN_00408c04();
        if (iVar1 == 0) {
          iVar1 = FUN_00408a14();
          if (iVar1 == 0) {
            mmi::cfmonitor::MonitorManager::defaultMonitorManager();
            FUN_004052d8(&DAT_0041c330,asStack_28);
            std::shared_ptr<mmi::cfmonitor::MonitorManager>::~shared_ptr(asStack_28);
            for (local_10 = DAT_0041c340; local_10 != 0; local_10 = *(long *)(local_10 + 0x8938)) {
              if (*(int *)(local_10 + 0x900) != 0) {
                FUN_00407230(local_10);
              }
            }
            _Var3 = getpid();
            if (local_4 == 0) {
              puVar4 = &DAT_00409958;
            }
            else {
              puVar4 = &DAT_00409950;
            }
            FUN_004064dc(&DAT_00409538,0,"cfem started successfully, pid: %d (daemon: %s)",_Var3,
                         puVar4);
            do {
              sleep(1);
            } while( true );
          }
          FUN_004064dc("ERROR",0,"Init notify socket failed");
        }
        else {
          FUN_004064dc("ERROR",0,"Init control socket failed");
        }
      }
      else {
        FUN_004064dc("ERROR",0,"Load configs failed");
      }
    }
    else {
      fwrite("Context init failed\n",1,0x14,stderr);
    }
  }
  else {
    fwrite("Log init failed\n",1,0x10,stderr);
  }
  return 1;
}

