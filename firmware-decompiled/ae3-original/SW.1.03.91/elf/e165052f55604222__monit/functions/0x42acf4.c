// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: filesystem_usage
// address: 0x42acf4
// body: available
// range: 0x42acf4-0x42af63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42ad24 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char filesystem_usage(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  float fVar9;
  undefined1 auStack_1080 [16];
  uint local_1070;
  undefined4 local_1068;
  undefined4 local_1064;
  char acStack_1000 [4096];
  
  if (param_1 == 0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/device/device_common.c",0x43);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = FUN_00448ef8(*(undefined8 *)(param_1 + 0x1b8),auStack_1080);
  if (iVar3 == 0) {
    if ((local_1070 & 0xf000) == 0xa000) {
      pcVar8 = *(char **)(param_1 + 0x1b8);
      memset(acStack_1000,0,0x1000);
      pcVar8 = realpath(pcVar8,acStack_1000);
      if (pcVar8 != (char *)0x0) {
        iVar3 = FUN_00448ed8(acStack_1000,auStack_1080);
        if (iVar3 != 0) goto LAB_0042ad3c;
        goto LAB_0042ae4c;
      }
      piVar4 = __errno_location();
      uVar7 = *(undefined8 *)(param_1 + 0x1b8);
      pcVar8 = strerror(*piVar4);
      LogError("Cannot dereference filesystem \'%s\' (symlink) -- %s\n",uVar7,pcVar8);
    }
    else {
LAB_0042ae4c:
      memset(acStack_1000,0,0x1000);
      pcVar8 = realpath(*(char **)(param_1 + 0x1b8),acStack_1000);
      if (pcVar8 != (char *)0x0) {
        if ((local_1070 & 0xf000) == 0x4000) {
          cVar2 = Filesystem_getByMountpoint(param_1 + 400,acStack_1000);
        }
        else {
          if ((local_1070 & 0xb000) != 0x2000) goto LAB_0042ad68;
          cVar2 = Filesystem_getByDevice(param_1 + 400,acStack_1000);
        }
        if (cVar2 != '\0') goto LAB_0042ae90;
      }
LAB_0042ad68:
      Statistics_reset(*(long *)(param_1 + 400) + 0x180);
      Statistics_reset(*(long *)(param_1 + 400) + 0x158);
      Statistics_reset(*(long *)(param_1 + 400) + 0x1d0);
      Statistics_reset(*(long *)(param_1 + 400) + 0x1a8);
      Statistics_reset(*(long *)(param_1 + 400) + 0x1f8);
      Statistics_reset(*(long *)(param_1 + 400) + 0x220);
      Statistics_reset(*(long *)(param_1 + 400) + 0x248);
      Statistics_reset(*(long *)(param_1 + 400) + 0x270);
      LogError("Filesystem \'%s\' not mounted\n",*(undefined8 *)(param_1 + 0x1b8));
    }
    cVar2 = '\0';
  }
  else {
LAB_0042ad3c:
    cVar2 = Filesystem_getByDevice(param_1 + 400,*(undefined8 *)(param_1 + 0x1b8));
    if ((cVar2 == '\0') ||
       (iVar3 = FUN_00448ed8(*(long *)(param_1 + 400) + 0x12a5,auStack_1080), iVar3 != 0))
    goto LAB_0042ad68;
    cVar2 = '\x01';
LAB_0042ae90:
    plVar5 = *(long **)(param_1 + 400);
    *(uint *)((long)plVar5 + 0x4c) = local_1070;
    lVar1 = plVar5[4];
    *(undefined4 *)((long)plVar5 + 0x44) = local_1068;
    lVar6 = *plVar5;
    *(undefined4 *)(plVar5 + 9) = local_1064;
    plVar5[6] = lVar1 - plVar5[5];
    plVar5[3] = lVar6 - plVar5[2];
    if (lVar1 < 1) {
      fVar9 = 0.0;
    }
    else {
      fVar9 = (float)(((double)(lVar1 - plVar5[5]) * 100.0) / (double)lVar1);
    }
    *(float *)(plVar5 + 7) = fVar9;
    if (lVar6 < 1) {
      fVar9 = 0.0;
    }
    else {
      fVar9 = (float)(((double)(lVar6 - plVar5[2]) * 100.0) / (double)lVar6);
    }
    *(float *)((long)plVar5 + 0x3c) = fVar9;
  }
  return cVar2;
}

