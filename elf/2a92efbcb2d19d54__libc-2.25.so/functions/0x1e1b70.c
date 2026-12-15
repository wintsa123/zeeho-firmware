// 功能：功能未能确认；可见对 gethostbyname_r、strchr 的调用。
// rea decompile_all
// name: FUN_001e1b70
// address: 0x1e1b70
// body: available
// range: 0x1e1b70-0x1e1e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001e1b70(void)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  size_t sVar8;
  ulong uVar9;
  char *__s;
  undefined1 auVar10 [16];
  undefined1 auStack_510 [128];
  undefined4 local_440;
  int local_43c;
  hostent *local_438;
  hostent hStack_430;
  char *local_410;
  size_t local_408;
  char acStack_400 [1024];
  
  uVar9 = (ulong)DAT_0024b220;
  if (DAT_0024b220 != 0) goto LAB_001e1c88;
  do {
    uVar4 = DAT_0024b224;
    if (DAT_0024b224 != 0) break;
    cVar5 = '\x01';
    bVar1 = (bool)ExclusiveMonitorPass(0x24b224,0x10);
    if (bVar1) {
      DAT_0024b224 = 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (uVar4 != 0) {
    FUN_001d5870();
  }
  if (DAT_0024b220 == 0) {
    puVar3 = PTR_00246e40;
    lVar2 = tpidr_el0;
    local_410 = acStack_400;
    DAT_0024b220 = 1;
    local_408 = 0x400;
    do {
      iVar6 = gethostbyname_r("localhost",&hStack_430,local_410,local_408,&local_438,&local_43c);
      if (((iVar6 == 0) || (local_43c != -1)) || (*(int *)(puVar3 + lVar2) != 0x22)) {
        if ((local_438 == (hostent *)0x0) ||
           (pcVar7 = strchr(local_438->h_name,0x2e), pcVar7 == (char *)0x0)) goto LAB_001e1cf8;
        goto LAB_001e1ce4;
      }
      cVar5 = __libc_scratch_buffer_grow(&local_410);
    } while (cVar5 != '\0');
    goto LAB_001e1c54;
  }
  goto LAB_001e1c74;
  while (cVar5 = __libc_scratch_buffer_grow(&local_410), cVar5 != '\0') {
LAB_001e1cf8:
    iVar6 = gethostname(local_410,local_408);
    __s = local_410;
    if (iVar6 == 0) {
      pcVar7 = strchr(local_410,0x2e);
      if (pcVar7 != (char *)0x0) goto LAB_001e1ce4;
      sVar8 = strlen(__s);
      puVar3 = PTR_00246e40;
      pcVar7 = memcpy(auStack_510 + (0x80 - (sVar8 + 0x1f & 0xfffffffffffffff0)),__s,sVar8 + 1);
      lVar2 = tpidr_el0;
      goto LAB_001e1d6c;
    }
  }
  goto LAB_001e1c54;
LAB_001e1d6c:
  iVar6 = gethostbyname_r(pcVar7,&hStack_430,__s,local_408,&local_438,&local_43c);
  if (((iVar6 == 0) || (local_43c != -1)) || (*(int *)(puVar3 + lVar2) != 0x22)) goto LAB_001e1db8;
  cVar5 = __libc_scratch_buffer_grow(&local_410);
  if (cVar5 == '\0') goto LAB_001e1c54;
  __s = local_410;
  goto LAB_001e1d6c;
LAB_001e1db8:
  if ((local_438 == (hostent *)0x0) ||
     (pcVar7 = strchr(local_438->h_name,0x2e), pcVar7 == (char *)0x0)) {
    puVar3 = PTR_00246e40;
    lVar2 = tpidr_el0;
    local_440 = 0x100007f;
    do {
      iVar6 = gethostbyaddr_r(&local_440,4,2,&hStack_430,local_410,local_408,&local_438,&local_43c);
      if (((iVar6 == 0) || (local_43c != -1)) || (*(int *)(puVar3 + lVar2) != 0x22)) {
        if ((local_438 != (hostent *)0x0) &&
           (pcVar7 = strchr(local_438->h_name,0x2e), pcVar7 != (char *)0x0)) {
          DAT_002486e0 = strdup(pcVar7 + 1);
        }
        break;
      }
      cVar5 = __libc_scratch_buffer_grow(&local_410);
    } while (cVar5 != '\0');
  }
  else {
LAB_001e1ce4:
    DAT_002486e0 = strdup(pcVar7 + 1);
  }
LAB_001e1c54:
  if (local_410 != acStack_400) {
    free(local_410);
  }
LAB_001e1c74:
  do {
    uVar4 = DAT_0024b224;
    uVar9 = (ulong)DAT_0024b224;
    cVar5 = '\x01';
    bVar1 = (bool)ExclusiveMonitorPass(0x24b224,0x10);
    if (bVar1) {
      DAT_0024b224 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (1 < (int)uVar4) {
    uVar9 = 0x81;
    CallSupervisor(0);
  }
LAB_001e1c88:
  auVar10._8_8_ = uVar9;
  auVar10._0_8_ = DAT_002486e0;
  return auVar10;
}

