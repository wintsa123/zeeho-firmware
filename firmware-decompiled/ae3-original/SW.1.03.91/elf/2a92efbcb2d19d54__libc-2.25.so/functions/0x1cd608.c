// 功能：功能未能确认；可见对 fgetpos64、fgetspent_r 的调用。
// rea decompile_all
// name: fgetspent
// address: 0x1cd608
// body: available
// range: 0x1cd608-0x1cd7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 fgetspent(FILE *param_1)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  void *__ptr;
  int iVar6;
  void *pvVar7;
  undefined8 local_18;
  fpos64_t fStack_10;
  
  iVar6 = fgetpos64(param_1,&fStack_10);
  if (iVar6 == 0) {
    do {
      iVar6 = DAT_0024a1d0;
      if (DAT_0024a1d0 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x24a1d0,0x10);
      if (bVar3) {
        DAT_0024a1d0 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 != 0) {
      FUN_001d5870();
    }
    if (DAT_00248630 == (void *)0x0) {
      DAT_0024a1d8 = 0x400;
      DAT_00248630 = malloc(0x400);
    }
    lVar4 = tpidr_el0;
    puVar5 = PTR_00246e40;
    do {
      if (DAT_00248630 == (void *)0x0) goto LAB_001cd6e8;
      iVar6 = fgetspent_r(param_1,&DAT_0024a1e0,DAT_00248630,DAT_0024a1d8,&local_18);
      __ptr = DAT_00248630;
      if (iVar6 != 0x22) {
        if (DAT_00248630 == (void *)0x0) goto LAB_001cd6e8;
        goto LAB_001cd6ec;
      }
      DAT_0024a1d8 = DAT_0024a1d8 + 0x400;
      pvVar7 = realloc(DAT_00248630,DAT_0024a1d8);
      if (pvVar7 == (void *)0x0) {
        uVar1 = *(undefined4 *)(puVar5 + lVar4);
        free(__ptr);
        DAT_00248630 = pvVar7;
        *(undefined4 *)(puVar5 + lVar4) = uVar1;
        iVar6 = fsetpos(param_1,(fpos_t *)&fStack_10);
      }
      else {
        DAT_00248630 = pvVar7;
        iVar6 = fsetpos(param_1,(fpos_t *)&fStack_10);
      }
    } while (iVar6 == 0);
    DAT_00248630 = (void *)0x0;
LAB_001cd6e8:
    local_18 = 0;
LAB_001cd6ec:
    do {
      iVar6 = DAT_0024a1d0;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x24a1d0,0x10);
      if (bVar3) {
        DAT_0024a1d0 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
    *(undefined4 *)(puVar5 + lVar4) = *(undefined4 *)(puVar5 + lVar4);
  }
  else {
    local_18 = 0;
  }
  return local_18;
}

