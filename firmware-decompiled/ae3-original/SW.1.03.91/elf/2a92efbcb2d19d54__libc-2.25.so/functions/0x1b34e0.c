// 功能：功能未能确认；可见对 strlen、CallSupervisor 的调用。
// rea decompile_all
// name: regexec
// address: 0x1b34e0
// body: available
// range: 0x1b34e0-0x1b3607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int regexec(regex_t *__preg,char *__string,size_t __nmatch,regmatch_t *__pmatch,int __eflags)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  ulong uVar7;
  uint uVar8;
  
  if ((__eflags & 0xfffffff8U) != 0) {
    return 2;
  }
  uVar8 = __eflags & 4;
  if (((uint)__eflags >> 2 & 1) == 0) {
    sVar6 = strlen(__string);
    uVar7 = sVar6 & 0xffffffff;
  }
  else {
    uVar8 = __pmatch->rm_so;
    uVar7 = (ulong)(uint)__pmatch->rm_eo;
  }
  piVar1 = (int *)(__preg->buffer + 0xd8);
  do {
    iVar5 = *piVar1;
    if (iVar5 != 0) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar5 != 0) {
    FUN_001d5870(piVar1);
  }
  if (__preg->no_sub != 0) {
    __pmatch = (regmatch_t *)0x0;
    __nmatch = 0;
  }
  iVar5 = FUN_001b18a8(__preg,__string,uVar7,uVar8,(int)uVar7 - uVar8,uVar7,__nmatch,__pmatch,
                       __eflags);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (1 < iVar2) {
    CallSupervisor(0);
  }
  return (int)(iVar5 != 0);
}

