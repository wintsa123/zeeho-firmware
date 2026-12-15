// 功能：功能未能确认；可见对 fgetpos64、fgetpwent_r 的调用。
// rea decompile_all
// name: fgetpwent
// address: 0x19bc70
// body: available
// range: 0x19bc70-0x19be2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


passwd * fgetpwent(FILE *__stream)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  char *__ptr;
  int iVar6;
  char *pcVar7;
  passwd *local_18;
  fpos64_t fStack_10;
  
  iVar6 = fgetpos64(__stream,&fStack_10);
  if (iVar6 == 0) {
    do {
      iVar6 = DAT_002499d8;
      if (DAT_002499d8 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2499d8,0x10);
      if (bVar3) {
        DAT_002499d8 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 != 0) {
      FUN_001d5870();
    }
    if (DAT_002485d8 == (char *)0x0) {
      DAT_002499e0 = 0x400;
      DAT_002485d8 = malloc(0x400);
    }
    lVar4 = tpidr_el0;
    puVar5 = PTR_00246e40;
    do {
      if (DAT_002485d8 == (char *)0x0) goto LAB_0019bd50;
      iVar6 = fgetpwent_r(__stream,(passwd *)&DAT_002499e8,DAT_002485d8,DAT_002499e0,&local_18);
      __ptr = DAT_002485d8;
      if (iVar6 != 0x22) {
        if (DAT_002485d8 == (char *)0x0) goto LAB_0019bd50;
        goto LAB_0019bd54;
      }
      DAT_002499e0 = DAT_002499e0 + 0x400;
      pcVar7 = realloc(DAT_002485d8,DAT_002499e0);
      if (pcVar7 == (char *)0x0) {
        uVar1 = *(undefined4 *)(puVar5 + lVar4);
        free(__ptr);
        DAT_002485d8 = pcVar7;
        *(undefined4 *)(puVar5 + lVar4) = uVar1;
        iVar6 = fsetpos(__stream,(fpos_t *)&fStack_10);
      }
      else {
        DAT_002485d8 = pcVar7;
        iVar6 = fsetpos(__stream,(fpos_t *)&fStack_10);
      }
    } while (iVar6 == 0);
    DAT_002485d8 = (char *)0x0;
LAB_0019bd50:
    local_18 = (passwd *)0x0;
LAB_0019bd54:
    do {
      iVar6 = DAT_002499d8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x2499d8,0x10);
      if (bVar3) {
        DAT_002499d8 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
    *(undefined4 *)(puVar5 + lVar4) = *(undefined4 *)(puVar5 + lVar4);
  }
  else {
    local_18 = (passwd *)0x0;
  }
  return local_18;
}

