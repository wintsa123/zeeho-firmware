// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00400cd4
// address: 0x400cd4
// body: available
// range: 0x400cd4-0x400e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 271038b6f944a4fd168060adfef8bb711657a7d7ea70cfddb39747f9fbc73c37
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00400cd4(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  int *piVar2;
  tm *ptVar3;
  char *pcVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double local_28;
  undefined1 auStack_20 [8];
  long local_18;
  timeval local_10;
  
  uVar5 = 0;
  program_invocation_name = program_invocation_short_name;
  setlocale(6,"");
  FUN_004010f8(FUN_00401010);
  while( true ) {
    iVar1 = getopt_long(param_1,param_2,&DAT_00401332,&PTR_s_pretty_00401140,0);
    if (iVar1 == -1) {
      print_uptime(uVar5);
      return 0;
    }
    uVar5 = 1;
    if (iVar1 == 0x68) goto LAB_00400dbc;
    if (iVar1 < 0x69) break;
    if (iVar1 != 0x70) {
      if (iVar1 == 0x73) {
        iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
        if (iVar1 == 0) goto LAB_00400dc8;
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        pcVar4 = "gettimeofday";
        goto LAB_00400db4;
      }
LAB_00400d78:
      uVar5 = stderr;
      do {
        FUN_00400c20(uVar5);
LAB_00400dc8:
        dVar6 = (double)local_10.tv_usec;
        dVar7 = (double)local_10.tv_sec;
        iVar1 = uptime(&local_28,auStack_20);
        if (iVar1 == 0) {
          pcVar4 = "uptime";
        }
        else {
          local_18 = (long)(((dVar6 / 1000000.0 + dVar7) - local_28) + 0.5);
          ptVar3 = localtime(&local_18);
          if (ptVar3 != (tm *)0x0) {
            printf("%04d-%02d-%02d %02d:%02d:%02d\n",ptVar3->tm_year + 0x76c,ptVar3->tm_mon + 1,
                   ptVar3->tm_mday,ptVar3->tm_hour,ptVar3->tm_min,ptVar3->tm_sec);
            return 0;
          }
          pcVar4 = "localtime";
        }
        iVar1 = 0;
LAB_00400db4:
        error(1,iVar1,pcVar4);
LAB_00400dbc:
        uVar5 = stdout;
      } while( true );
    }
  }
  if (iVar1 == 0x56) {
    printf("%s from %s\n",program_invocation_short_name,"procps-ng 3.3.15");
    return 0;
  }
  goto LAB_00400d78;
}

