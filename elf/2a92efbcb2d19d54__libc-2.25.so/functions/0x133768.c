// 功能：删除环境变量。
// rea decompile_all
// name: unsetenv
// address: 0x133768
// body: available
// range: 0x133768-0x1338b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int unsetenv(char *__name)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  char *pcVar7;
  size_t __n;
  long *plVar8;
  long *plVar9;
  
  if (__name == (char *)0x0) {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar4) = 0x16;
    return -1;
  }
  if ((*__name == '\0') || (pcVar7 = strchr(__name,0x3d), pcVar7 != (char *)0x0)) {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    iVar6 = -1;
    *(undefined4 *)(puVar5 + lVar4) = 0x16;
  }
  else {
    __n = strlen(__name);
    do {
      iVar6 = DAT_00248a08;
      if (DAT_00248a08 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x248a08,0x10);
      if (bVar3) {
        DAT_00248a08 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 != 0) {
      FUN_001d5870();
    }
    plVar9 = environ;
    if (environ != (long *)0x0) {
      while (pcVar7 = (char *)*plVar9, pcVar7 != (char *)0x0) {
        while ((iVar6 = strncmp(pcVar7,__name,__n), iVar6 != 0 || (pcVar7[__n] != '='))) {
          plVar9 = plVar9 + 1;
          pcVar7 = (char *)*plVar9;
          if (pcVar7 == (char *)0x0) goto LAB_0013381c;
        }
        plVar8 = plVar9;
        do {
          plVar1 = plVar8 + 1;
          *plVar8 = *plVar1;
          plVar8 = plVar8 + 1;
        } while (*plVar1 != 0);
      }
    }
LAB_0013381c:
    do {
      iVar6 = DAT_00248a08;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x248a08,0x10);
      if (bVar3) {
        DAT_00248a08 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
    iVar6 = 0;
  }
  return iVar6;
}

