// 功能：功能未能确认；可见对 close、__errno_location 的调用。
// rea decompile_all
// name: FUN_004b6570
// address: 0x4b6570
// body: available
// range: 0x4b6570-0x4b6907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b688c to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b6570(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  void *__ptr;
  undefined8 uVar4;
  long *__ptr_00;
  long lVar5;
  long *plVar6;
  uint uVar7;
  undefined8 *puVar8;
  
  puVar8 = param_1 + 4;
  __ptr_00 = (long *)*param_1;
  FUN_004161dc(3,"nl80211: deinit ifname=%s disabled_11b_rates=%d",puVar8,
               *(byte *)(__ptr_00 + 0x60) & 1);
  *(byte *)((long)param_1 + 0x41) = *(byte *)((long)param_1 + 0x41) | 0x10;
  if ((*(byte *)(__ptr_00 + 0x60) >> 5 & 1) != 0) {
    FUN_0041bba0((int)__ptr_00[0x7c]);
  }
  if (-1 < (int)__ptr_00[0x7c]) {
    close((int)__ptr_00[0x7c]);
  }
  if (param_1[0xc] != 0) {
    FUN_004af2dc(param_1,0);
  }
  if ((*(byte *)((long)param_1 + 0x41) >> 1 & 1) != 0) {
    iVar1 = FUN_004bf994(*(undefined4 *)(*__ptr_00 + 0x4c),(long)param_1 + 0x31,puVar8);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_004161dc(3,"nl80211: Failed to remove interface %s from bridge %s: %s",puVar8,
                   (long)param_1 + 0x31,pcVar3);
    }
  }
  if (__ptr_00[0x7d] != 0) {
    nl_socket_free();
  }
  if ((*(byte *)((long)param_1 + 0x41) >> 3 & 1) != 0) {
    lVar5 = (long)param_1 + 0x31;
    iVar1 = FUN_004bf52c(*(undefined4 *)(*__ptr_00 + 0x4c),lVar5,0);
    if (iVar1 < 0) {
      FUN_004161dc(3,"nl80211: Could not set bridge %s down",lVar5);
    }
    iVar1 = FUN_004bf894(*(undefined4 *)(*__ptr_00 + 0x4c),lVar5);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_004161dc(3,"nl80211: Failed to remove bridge %s: %s",lVar5,pcVar3);
    }
  }
  FUN_004bd8a4(__ptr_00);
  if ((int)__ptr_00[0x5d] == 3 || (int)__ptr_00[0x5d] == 9) {
    FUN_004b0854(param_1);
  }
  if (-1 < *(int *)((long)__ptr_00 + 0x3e4)) {
    FUN_0041bba0();
    close(*(int *)((long)__ptr_00 + 0x3e4));
  }
  if ((long *)__ptr_00[0x8e] != __ptr_00 + 0x7e) {
    free((long *)__ptr_00[0x8e]);
  }
  if ((long *)__ptr_00[0x8f] != __ptr_00 + 0x86) {
    free((long *)__ptr_00[0x8f]);
  }
  if ((*(byte *)(__ptr_00 + 0x60) & 1) != 0) {
    FUN_004aea1c(__ptr_00,(int)__ptr_00[0xc],0);
  }
  FUN_004bf3b0(*(undefined8 *)(*__ptr_00 + 0x30),(int)__ptr_00[0xc],0,6);
  FUN_0041bce8(&LAB_004ab774,__ptr_00,__ptr_00[0xb]);
  FUN_004bfeac(__ptr_00[0xe]);
  FUN_0041bce8(FUN_004bddd4,__ptr_00,__ptr_00[0xb]);
  if ((*(byte *)((long)__ptr_00 + 0x301) >> 5 & 1) == 0) {
    FUN_004aee88(param_1,0);
  }
  if ((*(byte *)((long)__ptr_00 + 0x302) >> 5 & 1) != 0) {
    iVar1 = FUN_004bf52c(*(undefined4 *)(*__ptr_00 + 0x4c),puVar8,0);
    if (iVar1 < 0) {
      FUN_004161dc(2,"nl80211: Could not set interface down to restore permanent MAC address");
    }
    iVar1 = FUN_004bf7a0(*(undefined4 *)(*__ptr_00 + 0x4c),puVar8,(long)__ptr_00 + 0x4c);
    if (iVar1 < 0) {
      FUN_004161dc(2,"nl80211: Could not restore permanent MAC address");
    }
  }
  if ((int)__ptr_00[0x5d] == 10) {
    FUN_004ac3d4(param_1,"deinit");
    uVar4 = FUN_004aed9c(param_1,0,8);
    iVar1 = FUN_004ae950(*param_1,uVar4,0,0);
    uVar4 = param_1[3];
    pcVar3 = strerror(-iVar1);
    FUN_004161dc(2,"nl80211: Delete P2P Device %s (0x%llx): %s",puVar8,uVar4,pcVar3);
  }
  else {
    if ((*(byte *)((long)__ptr_00 + 0x301) & 0x18) != 0x18) {
      FUN_004b5be0(param_1,2);
    }
    FUN_004ac3d4(param_1,"deinit");
  }
  if (param_1[0xe] != 0) {
    FUN_004ac2e8(param_1 + 0xe,1);
  }
  lVar5 = __ptr_00[0x7b];
  nl_cb_put(*(undefined8 *)(lVar5 + 0x78));
  __ptr = (void *)__ptr_00[0x79];
  *(undefined8 *)(lVar5 + 0x78) = 0;
  free(__ptr);
  free((void *)__ptr_00[0x98]);
  if ((*(byte *)(__ptr_00 + 0x60) >> 2 & 1) != 0) {
    FUN_004aa94c(__ptr_00 + 1);
  }
  free((void *)__ptr_00[0x1f]);
  free((void *)__ptr_00[0x20]);
  plVar6 = __ptr_00 + 0x23;
  for (uVar7 = 0; uVar7 < *(uint *)(__ptr_00 + 0x52); uVar7 = uVar7 + 1) {
    free((void *)*plVar6);
    free((void *)plVar6[1]);
    plVar6 = plVar6 + 4;
  }
  free((void *)__ptr_00[0x7b]);
  free(__ptr_00);
  return;
}

