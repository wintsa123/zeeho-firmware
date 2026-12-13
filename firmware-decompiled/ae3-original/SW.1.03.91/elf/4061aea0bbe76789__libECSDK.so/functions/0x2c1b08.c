// 功能：功能未能确认；可见对 pipe、get_my_path 的调用。
// rea decompile_all
// name: launch_server
// address: 0x2c1b08
// body: available
// range: 0x2c1b08-0x2c1d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* launch_server(int) */

undefined8 launch_server(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  ssize_t sVar4;
  int param2;
  int local_1028;
  int local_1024;
  char local_1020 [32];
  char acStack_1000 [4096];
  
  iVar1 = pipe(&local_1028);
  param0 = _stderr;
  if (iVar1 == 0) {
    get_my_path(acStack_1000,0x1000);
    _Var2 = fork();
    if (-1 < _Var2) {
      piVar3 = __errno_location();
      if (_Var2 == 0) {
        close(local_1028);
        dup2(local_1024,2);
        close(local_1024);
        snprintf(local_1020,0x1e,"%d",param_1);
        iVar1 = execl(acStack_1000,"adb-ec",&DAT_00417368,local_1020,"fork-server","server",0);
        fprintf(_stderr,"OOPS! execl returned %d, errno: %d",iVar1,*piVar3);
        return 0;
      }
      local_1020[0] = 'A';
      local_1020[1] = 'B';
      local_1020[2] = 'C';
      close(local_1024);
      iVar1 = local_1028;
      do {
        sVar4 = read(iVar1,local_1020,3);
        if (sVar4 != -1) {
          param2 = *piVar3;
          close(local_1028);
          if (-1 < (int)sVar4) {
            if (((((int)sVar4 == 3) && (local_1020[0] == 'O')) && (local_1020[1] == 'K')) &&
               (local_1020[2] == '\n')) {
              setsid();
              return 0;
            }
            fwrite("ADB server didn\'t ACK",1,0x15,_stderr);
            return 0xffffffff;
          }
          goto LAB_002c1cbc;
        }
        param2 = *piVar3;
      } while (param2 == 4);
      close(local_1028);
LAB_002c1cbc:
      fprintf(_stderr,"could not read ok from ADB Server, errno = %d",param2);
    }
  }
  else {
    piVar3 = __errno_location();
    fprintf(param0,"pipe failed in launch_server, errno: %d",*piVar3);
  }
  return 0xffffffff;
}

