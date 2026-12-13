// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: gethostent_r
// address: 0x1db420
// body: available
// range: 0x1db420-0x1db53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e28 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gethostent_r(hostent *__result_buf,char *__buf,size_t __buflen,hostent **__result,
                int *__h_errnop)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  
  do {
    iVar6 = DAT_0024add0;
    if (DAT_0024add0 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24add0,0x10);
    if (bVar2) {
      DAT_0024add0 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar6 != 0) {
    FUN_001d5870();
  }
  puVar4 = PTR_00246e28;
  lVar3 = tpidr_el0;
  iVar6 = FUN_001e92f0("gethostent_r","sethostent",__nss_hosts_lookup2,&DAT_0024ade8,&DAT_0024ade0,
                       &DAT_0024add8,&DAT_0024add4,1,__result_buf,__buf,__buflen,__result,
                       puVar4 + lVar3);
  puVar4 = PTR_00246e40;
  do {
    iVar5 = DAT_0024add0;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24add0,0x10);
    if (bVar2) {
      DAT_0024add0 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar5 < 2) {
    *(undefined4 *)(puVar4 + lVar3) = *(undefined4 *)(puVar4 + lVar3);
    return iVar6;
  }
  CallSupervisor(0);
  *(undefined4 *)(puVar4 + lVar3) = *(undefined4 *)(puVar4 + lVar3);
  return iVar6;
}

