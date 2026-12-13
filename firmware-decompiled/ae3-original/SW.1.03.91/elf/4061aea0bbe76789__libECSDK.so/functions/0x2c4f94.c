// 功能：功能未能确认；可见对 adb_connect、adb_error 的调用。
// rea decompile_all
// name: FUN_002c4f94
// address: 0x2c4f94
// body: available
// range: 0x2c4f94-0x2c4f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_002c4f94(int param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  FILE *__stream;
  int iVar4;
  __pid_t _Var5;
  undefined8 uVar6;
  long lVar7;
  char *pcVar8;
  char *pcStack_48;
  
  if (param_1 < 2) {
    fprintf(_stderr,"usage: adb %s <adb service name> [ppp opts]\n",*param_2);
    return 1;
  }
  pcVar8 = (char *)param_2[1];
  iVar4 = adb_connect(pcVar8);
  __stream = _stderr;
  if (iVar4 < 0) {
    uVar6 = adb_error();
    fprintf(__stream,"Error: Could not open adb service: %s. Error: %s\n",pcVar8,uVar6);
    return 1;
  }
  _Var5 = fork();
  if (_Var5 < 0) {
    perror("from fork()");
    uVar6 = 1;
  }
  else {
    if (_Var5 == 0) {
      lVar3 = -((long)param_1 * 8 + 0x1fU & 0xfffffffffffffff0);
      *(char **)((long)register0x00000008 + lVar3 + -0x40) = "pppd";
      if (param_1 != 2) {
        lVar7 = 2;
        do {
          lVar1 = lVar7 * 8;
          puVar2 = param_2 + lVar7;
          lVar7 = lVar7 + 1;
          *(undefined8 *)((long)&pcStack_48 + lVar1 + lVar3) = *puVar2;
        } while ((int)lVar7 < param_1);
      }
      *(undefined8 *)((long)&pcStack_48 + (long)param_1 * 8 + lVar3) = 0;
      dup2(iVar4,0);
      dup2(iVar4,1);
      close(2);
      close(iVar4);
      iVar4 = execvp("pppd",(char **)((long)register0x00000008 + lVar3 + -0x40));
      if (iVar4 < 0) {
        perror("execing pppd");
      }
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    close(iVar4);
    uVar6 = 0;
  }
  return uVar6;
}

