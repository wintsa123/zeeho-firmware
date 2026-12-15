// 功能：功能未能确认；可见对 strlen、strpbrk 的调用。
// rea decompile_all
// name: FUN_00478cc8
// address: 0x478cc8
// body: available
// range: 0x478cc8-0x478e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00478cc8(char *param_1)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  char *apcStack_460 [128];
  char *local_8;
  
  sVar5 = strlen(param_1);
  uVar1 = (int)sVar5 + 8;
  cVar2 = *param_1;
  lVar3 = -((ulong)uVar1 + 0xf & 0x1fffffff0);
  lVar4 = -((ulong)(uVar1 >> 1) * 8 + 0x16 & 0x7fffffff0);
  pcVar6 = strpbrk(param_1 + (cVar2 == '-'),"~`!$^&*()=|\\{}[];\"\'<>?");
  if (pcVar6 != (char *)0x0) {
    sprintf((char *)((long)apcStack_460 + lVar3 + 0x400),"exec %s",param_1 + (cVar2 == '-'));
    pcVar6 = "/bin/sh";
    *(long *)((long)apcStack_460 + lVar4 + lVar3 + 0x410) = (long)apcStack_460 + lVar3 + 0x400;
    *(undefined8 *)((long)apcStack_460 + lVar4 + lVar3 + 0x418) = 0;
    pcVar7 = "-/bin/sh";
    if (cVar2 != '-') {
      pcVar7 = "/bin/sh";
    }
    *(char **)((long)apcStack_460 + lVar4 + lVar3 + 0x400) = pcVar7;
    *(undefined **)((long)apcStack_460 + lVar4 + lVar3 + 0x408) = &DAT_0049aac6;
LAB_00478d7c:
    if (cVar2 == '-') {
      ioctl(0,0x540e,0);
    }
    execvp(pcVar6,(char **)((long)apcStack_460 + lVar4 + lVar3 + 0x400));
    FUN_0047898c(3,"can\'t run \'%s\': %m",pcVar6);
    return;
  }
  local_8 = strcpy((char *)((long)apcStack_460 + lVar3 + 0x400),param_1);
  pcVar6 = local_8 + (cVar2 == '-');
  lVar8 = 0;
  do {
    do {
      pcVar7 = strsep(&local_8," \t");
      if (pcVar7 == (char *)0x0) {
        *(undefined8 *)((long)apcStack_460 + (long)(int)lVar8 * 8 + lVar4 + lVar3 + 0x400) = 0;
        goto LAB_00478d7c;
      }
    } while (*pcVar7 == '\0');
    *(char **)((long)apcStack_460 + lVar8 * 8 + lVar4 + lVar3 + 0x400) = pcVar7;
    lVar8 = lVar8 + 1;
  } while( true );
}

