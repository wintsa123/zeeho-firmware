// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0018f038
// address: 0x18f038
// body: available
// range: 0x18f038-0x18f207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0018f038(undefined8 *param_1,int param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  int local_c;
  long local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    puVar3 = PTR_00246e40;
    lVar5 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar5) = 0x16;
    return (int *)0x0;
  }
  do {
    iVar4 = DAT_00249804;
    if (DAT_00249804 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x249804,0x10);
    if (bVar2) {
      DAT_00249804 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar4 != 0) {
    FUN_001d5870();
  }
  if ((param_2 != 0 && param_3 == (int *)&DAT_0024bdf0) || (DAT_00249800 == 0)) {
    FUN_0018ec20(1);
  }
  if (DAT_0024be30 == 0) {
    iVar4 = FUN_0018d0b0(param_1,0,param_3);
    piVar6 = (int *)0x0;
    if (iVar4 != 0) {
      FUN_0018eeb0(*param_1,param_3,param_2);
      piVar6 = param_3;
    }
    local_c = 0;
    local_8 = 0;
    param_3 = piVar6;
  }
  else {
    FUN_00190158(*param_1,param_2,&local_8,&local_c,param_3);
  }
  do {
    iVar4 = DAT_00249804;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x249804,0x10);
    if (bVar2) {
      DAT_00249804 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < iVar4) {
    CallSupervisor(0);
  }
  if (param_3 != (int *)0x0) {
    if (param_2 == 0) {
      lVar5 = 0;
      param_3[8] = 0;
      param_3[10] = 0;
      param_3[0xb] = 0;
      *(undefined **)(param_3 + 0xc) = &DAT_0021e548;
    }
    else {
      lVar5 = *(long *)(param_3 + 10);
    }
    iVar4 = FUN_0018d0b0(param_1,lVar5 - local_8,param_3);
    if (iVar4 != 0) {
      *param_3 = *param_3 + local_c;
      return param_3;
    }
  }
  return (int *)0x0;
}

