// 功能：功能未能确认；可见对 if_nametoindex、strcmp 的调用。
// rea decompile_all
// name: FUN_0044cf78
// address: 0x44cf78
// body: available
// range: 0x44cf78-0x44d22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0044cf78(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  long *plVar9;
  ulong uVar10;
  char local_10 [16];
  
  puVar5 = (undefined8 *)FUN_0044cd94(param_1,param_2[2],*param_2,1,param_2[1],param_2[3]);
  if (puVar5 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  plVar9 = (long *)*puVar5;
  iVar2 = FUN_00455a50(local_10,param_2[2]);
  if (iVar2 == 0) {
    FUN_00427ff0(2,"nl80211: Interface %s is in bridge %s",param_2[2],local_10);
LAB_0044cfdc:
    uVar3 = if_nametoindex(local_10);
    FUN_0042977c((long)puVar5 + 0x31,local_10,0x10);
  }
  else if (((param_2[6] == 0) || (*(long *)param_2[5] == 0)) &&
          (iVar2 = FUN_00455ad0(local_10,param_2[2]), iVar2 == 0)) {
    FUN_00427ff0(2,"nl80211: Interface %s is in master %s",param_2[2],local_10);
    uVar3 = if_nametoindex(local_10);
    FUN_0044440c(plVar9,uVar3,(int)plVar9[0xc]);
    iVar2 = FUN_00455a50(local_10);
    uVar3 = 0;
    if (iVar2 == 0) {
      FUN_00427ff0(2,"nl80211: which is in bridge %s",local_10);
      goto LAB_0044cfdc;
    }
  }
  else {
    local_10[0] = '\0';
    uVar3 = 0;
  }
  bVar1 = 0;
  *(uint *)((long)puVar5 + 0x14) = uVar3;
  for (uVar10 = 0; uVar10 < (ulong)param_2[6]; uVar10 = uVar10 + 1) {
    pcVar7 = *(char **)(param_2[5] + uVar10 * 8);
    if (pcVar7 != (char *)0x0) {
      uVar4 = if_nametoindex(pcVar7);
      if (uVar4 != 0) {
        FUN_0044440c(plVar9,uVar4,(int)plVar9[0xc]);
      }
      if (uVar3 == uVar4) {
        bVar1 = 1;
      }
    }
  }
  FUN_0044440c(plVar9,(int)plVar9[0xc],0xffffffff);
  if ((param_2[6] != 0) && (*(long *)param_2[5] != 0)) {
    iVar2 = FUN_00444610(plVar9,puVar5,*(long *)param_2[5],param_2[2]);
    if (iVar2 < 0) goto LAB_0044d0d4;
    iVar2 = strcmp(*(char **)param_2[5],local_10);
    if (iVar2 != 0) {
      bVar1 = 1;
    }
  }
  if (((bool)((bVar1 ^ 1) & uVar3 != 0)) && ((param_2[6] == 0 || (*(long *)param_2[5] == 0)))) {
    FUN_0044440c(plVar9,uVar3,(int)plVar9[0xc]);
  }
  iVar2 = socket(0x11,2,0x8e88);
  *(int *)((long)plVar9 + 0x3e4) = iVar2;
  if (iVar2 < 0) {
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    FUN_00427ff0(5,"nl80211: socket(PF_PACKET, SOCK_DGRAM, ETH_P_PAE) failed: %s",pcVar7);
  }
  else {
    iVar2 = FUN_00425dfc(iVar2,&LAB_00443ce4,plVar9,0);
    if (iVar2 == 0) {
      iVar2 = FUN_00455700(*(undefined4 *)(*plVar9 + 0x4c),puVar5 + 4,param_2[7]);
      if (iVar2 == 0) {
        puVar8 = (undefined4 *)param_2[7];
        *(undefined4 *)((long)plVar9 + 0x4c) = *puVar8;
        *(undefined4 *)((long)plVar9 + 0x4e) = *(undefined4 *)((long)puVar8 + 2);
        puVar8 = (undefined4 *)param_2[7];
        *(undefined4 *)((long)puVar5 + 0x43) = *puVar8;
        *(undefined4 *)((long)puVar5 + 0x45) = *(undefined4 *)((long)puVar8 + 2);
        return puVar5;
      }
    }
    else {
      FUN_00427ff0(3,"nl80211: Could not register read socket for eapol");
    }
  }
LAB_0044d0d4:
  FUN_0044c588(puVar5);
  return (undefined8 *)0x0;
}

