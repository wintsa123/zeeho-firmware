// 功能：功能未能确认；可见对 strcasecmp、__errno_location 的调用。
// rea decompile_all
// name: FUN_00102f04
// address: 0x102f04
// body: available
// range: 0x102f04-0x10311f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a48e023e3499772f8a358414f009980eeca2f9ba42f27105dc8991c3fc3a306c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102f04(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined *puVar7;
  char *pcVar8;
  undefined8 *puVar9;
  long local_8;
  
  pcVar8 = (char *)param_1[3];
  iVar4 = *(int *)((long)param_1 + 0x24);
  if (pcVar8 == (char *)0x0) {
    if (iVar4 != -0xbc614e) {
      pcVar8 = "imudp: scheduling priority set, but without policy - ignoring settings";
      goto LAB_00102f48;
    }
  }
  else if (iVar4 != -0xbc614e) {
    iVar2 = strcasecmp(pcVar8,"fifo");
    if (iVar2 == 0) {
      uVar3 = 1;
LAB_00102f94:
      *(undefined4 *)(param_1 + 4) = uVar3;
    }
    else {
      iVar2 = strcasecmp(pcVar8,"rr");
      if (iVar2 == 0) {
        uVar3 = 2;
        goto LAB_00102f94;
      }
      iVar2 = strcasecmp(pcVar8,"other");
      pcVar1 = DAT_00115270;
      if (iVar2 != 0) {
        piVar5 = __errno_location();
        (*pcVar1)(*piVar5,0xffffffff,"imudp: invalid scheduling policy \'%s\' - ignoring setting",
                  pcVar8);
        goto LAB_00102f54;
      }
      *(undefined4 *)(param_1 + 4) = 0;
    }
    iVar2 = sched_get_priority_min(*(int *)(param_1 + 4));
    if ((iVar2 <= iVar4) &&
       (iVar4 = *(int *)((long)param_1 + 0x24),
       iVar2 = sched_get_priority_max(*(int *)(param_1 + 4)), iVar4 <= iVar2)) goto LAB_0010305c;
    pcVar1 = DAT_00115270;
    uVar3 = *(undefined4 *)((long)param_1 + 0x24);
    iVar4 = sched_get_priority_min(*(int *)(param_1 + 4));
    iVar2 = sched_get_priority_max(*(int *)(param_1 + 4));
    (*pcVar1)(0,0xffffffff,
              "imudp: scheduling priority %d out of range (%d - %d) for scheduling policy \'%s\' - ignoring settings"
              ,uVar3,iVar4,iVar2,param_1[3]);
  }
  else {
    pcVar8 = "imudp: scheduling policy set, but without priority - ignoring settings";
LAB_00102f48:
    (*DAT_00115270)(0,0xfffff763,pcVar8);
  }
LAB_00102f54:
  *(undefined4 *)((long)param_1 + 0x24) = 0xff439eb2;
LAB_0010305c:
  for (puVar9 = (undefined8 *)param_1[1]; puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)puVar9[8]) {
    puVar9[4] = 0;
    if (puVar9[2] != 0) {
      iVar4 = (*DAT_00115678)(*param_1,&local_8);
      if (iVar4 == -0xbbb) {
        puVar7 = (undefined *)*puVar9;
        if (puVar7 == (undefined *)0x0) {
          puVar7 = &DAT_001042e7;
        }
        (*DAT_00115270)(0,0xffffffff,
                        "imudp: ruleset \'%s\' for %s:%s not found - using default ruleset instead",
                        puVar9[2],puVar7,puVar9[1]);
      }
      else if (iVar4 == 0) {
        puVar9[4] = local_8;
      }
    }
  }
  uVar6 = 0;
  if (param_1[1] == 0) {
    (*DAT_00115270)(0,0xfffff75c,
                    "imudp: module loaded, but no listeners defined - no input will be gathered");
    uVar6 = 0xfffff75c;
  }
  return uVar6;
}

