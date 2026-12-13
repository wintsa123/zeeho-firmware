// 功能：功能未能确认；可见对 if_nametoindex、strcmp 的调用。
// rea decompile_all
// name: FUN_004b6f60
// address: 0x4b6f60
// body: available
// range: 0x4b6f60-0x4b7217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004b6f60(undefined8 param_1,undefined8 *param_2)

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
  
  puVar5 = (undefined8 *)FUN_004b6d7c(param_1,param_2[2],*param_2,1,param_2[1],param_2[3]);
  if (puVar5 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  plVar9 = (long *)*puVar5;
  iVar2 = FUN_004bfa38(local_10,param_2[2]);
  if (iVar2 == 0) {
    FUN_004161dc(2,"nl80211: Interface %s is in bridge %s",param_2[2],local_10);
LAB_004b6fc4:
    uVar3 = if_nametoindex(local_10);
    FUN_0041b444((long)puVar5 + 0x31,local_10,0x10);
  }
  else if (((param_2[6] == 0) || (*(long *)param_2[5] == 0)) &&
          (iVar2 = FUN_004bfab8(local_10,param_2[2]), iVar2 == 0)) {
    FUN_004161dc(2,"nl80211: Interface %s is in master %s",param_2[2],local_10);
    uVar3 = if_nametoindex(local_10);
    FUN_004ae3e0(plVar9,uVar3,(int)plVar9[0xc]);
    iVar2 = FUN_004bfa38(local_10);
    uVar3 = 0;
    if (iVar2 == 0) {
      FUN_004161dc(2,"nl80211: which is in bridge %s",local_10);
      goto LAB_004b6fc4;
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
        FUN_004ae3e0(plVar9,uVar4,(int)plVar9[0xc]);
      }
      if (uVar3 == uVar4) {
        bVar1 = 1;
      }
    }
  }
  FUN_004ae3e0(plVar9,(int)plVar9[0xc],0xffffffff);
  if ((param_2[6] != 0) && (*(long *)param_2[5] != 0)) {
    iVar2 = FUN_004ae5e4(plVar9,puVar5,*(long *)param_2[5],param_2[2]);
    if (iVar2 < 0) goto LAB_004b70bc;
    iVar2 = strcmp(*(char **)param_2[5],local_10);
    if (iVar2 != 0) {
      bVar1 = 1;
    }
  }
  if (((bool)((bVar1 ^ 1) & uVar3 != 0)) && ((param_2[6] == 0 || (*(long *)param_2[5] == 0)))) {
    FUN_004ae3e0(plVar9,uVar3,(int)plVar9[0xc]);
  }
  iVar2 = socket(0x11,2,0x8e88);
  *(int *)((long)plVar9 + 0x3e4) = iVar2;
  if (iVar2 < 0) {
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    FUN_004161dc(5,"nl80211: socket(PF_PACKET, SOCK_DGRAM, ETH_P_PAE) failed: %s",pcVar7);
  }
  else {
    iVar2 = FUN_0041bac0(iVar2,&LAB_004adcb8,plVar9,0);
    if (iVar2 == 0) {
      iVar2 = FUN_004bf6e8(*(undefined4 *)(*plVar9 + 0x4c),puVar5 + 4,param_2[7]);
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
      FUN_004161dc(3,"nl80211: Could not register read socket for eapol");
    }
  }
LAB_004b70bc:
  FUN_004b6570(puVar5);
  return (undefined8 *)0x0;
}

