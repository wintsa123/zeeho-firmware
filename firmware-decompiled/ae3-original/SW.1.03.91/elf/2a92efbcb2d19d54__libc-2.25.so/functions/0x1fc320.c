// 功能：功能未能确认；可见对 ttyname_r、strncpy 的调用。
// rea decompile_all
// name: FUN_001fc320
// address: 0x1fc320
// body: available
// range: 0x1fc320-0x1fc523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fc320(void *param_1,ulong param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  size_t sVar8;
  long local_528;
  undefined1 auStack_520 [8];
  char acStack_518 [392];
  undefined1 auStack_390 [400];
  char acStack_200 [5];
  char acStack_1fb [507];
  
  iVar6 = ttyname_r(0,acStack_200,0x200);
  if (iVar6 == 0) {
    strncpy(acStack_518,acStack_1fb,0x20);
    do {
      iVar6 = DAT_0024c260;
      if (DAT_0024c260 != 0) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x24c260,0x10);
      if (bVar2) {
        DAT_0024c260 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 != 0) {
      FUN_001d5870();
    }
    (**(code **)PTR_PTR_002482a8)();
    iVar6 = (**(code **)(PTR_PTR_002482a8 + 0x18))(auStack_520,auStack_390,&local_528);
    if (iVar6 < 0) {
      puVar4 = PTR_00246e40;
      lVar3 = tpidr_el0;
      iVar6 = *(int *)(puVar4 + lVar3);
      pcVar7 = *(code **)(PTR_PTR_002482a8 + 0x28);
      if (iVar6 == 3) {
        (*pcVar7)();
        PTR_PTR_002482a8 = (undefined *)&PTR_FUN_00246608;
        do {
          iVar5 = DAT_0024c260;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x24c260,0x10);
          if (bVar2) {
            DAT_0024c260 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        iVar6 = 2;
        if (1 < iVar5) {
          CallSupervisor(0);
          return 2;
        }
        goto LAB_001fc450;
      }
    }
    else {
      pcVar7 = *(code **)(PTR_PTR_002482a8 + 0x28);
    }
    (*pcVar7)();
    PTR_PTR_002482a8 = (undefined *)&PTR_FUN_00246608;
    do {
      iVar5 = DAT_0024c260;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x24c260,0x10);
      if (bVar2) {
        DAT_0024c260 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < iVar5) {
      CallSupervisor(0);
    }
    if (iVar6 != 0) {
LAB_001fc450:
      PTR_PTR_002482a8 = (undefined *)&PTR_FUN_00246608;
      return iVar6;
    }
    sVar8 = strlen((char *)(local_528 + 0x2c));
    if (sVar8 + 1 <= param_2) {
      memcpy(param_1,(char *)(local_528 + 0x2c),sVar8 + 1);
      return 0;
    }
    puVar4 = PTR_00246e40;
    lVar3 = tpidr_el0;
    iVar6 = 0x22;
    *(undefined4 *)(puVar4 + lVar3) = 0x22;
  }
  return iVar6;
}

