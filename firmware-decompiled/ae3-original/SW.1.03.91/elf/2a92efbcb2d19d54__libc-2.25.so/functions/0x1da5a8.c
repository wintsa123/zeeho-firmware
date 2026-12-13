// 功能：功能未能确认；可见对 __nss_hostname_digits_dots、gethostbyname2_r 的调用。
// rea decompile_all
// name: gethostbyname2
// address: 0x1da5a8
// body: available
// range: 0x1da5a8-0x1da79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e28 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


hostent * gethostbyname2(char *__name,int __af)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  char *pcVar6;
  int local_c;
  hostent *local_8;
  
  local_c = 0;
  do {
    iVar5 = DAT_0024ad40;
    if (DAT_0024ad40 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24ad40,0x10);
    if (bVar2) {
      DAT_0024ad40 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar5 != 0) {
    FUN_001d5870();
  }
  if (DAT_00248660 == (char *)0x0) {
    DAT_0024ad48 = 0x400;
    DAT_00248660 = malloc(0x400);
    if (DAT_00248660 != (char *)0x0) goto LAB_001da5fc;
  }
  else {
LAB_001da5fc:
    iVar5 = __nss_hostname_digits_dots
                      (__name,&DAT_0024ad50,&DAT_00248660,&DAT_0024ad48,0,&local_8,0,__af,&local_c);
    if (iVar5 != 0) goto LAB_001da6e0;
    if (DAT_00248660 != (char *)0x0) {
      while ((iVar5 = gethostbyname2_r(__name,__af,(hostent *)&DAT_0024ad50,DAT_00248660,
                                       DAT_0024ad48,&local_8,&local_c), iVar5 == 0x22 &&
             (local_c == -1))) {
        DAT_0024ad48 = DAT_0024ad48 << 1;
        pcVar6 = realloc(DAT_00248660,DAT_0024ad48);
        if (pcVar6 == (char *)0x0) {
          free(DAT_00248660);
          DAT_00248660 = (char *)0x0;
          puVar4 = PTR_00246e40;
          lVar3 = tpidr_el0;
          *(undefined4 *)(puVar4 + lVar3) = 0xc;
          goto LAB_001da6d4;
        }
        DAT_00248660 = pcVar6;
      }
      if (DAT_00248660 != (char *)0x0) goto LAB_001da6e0;
    }
  }
LAB_001da6d4:
  local_8 = (hostent *)0x0;
LAB_001da6e0:
  do {
    iVar5 = DAT_0024ad40;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24ad40,0x10);
    if (bVar2) {
      DAT_0024ad40 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < iVar5) {
    CallSupervisor(0);
  }
  if (local_c != 0) {
    puVar4 = PTR_00246e28;
    lVar3 = tpidr_el0;
    *(int *)(puVar4 + lVar3) = local_c;
  }
  return local_8;
}

