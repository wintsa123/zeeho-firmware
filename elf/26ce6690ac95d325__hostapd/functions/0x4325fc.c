// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_004325fc
// address: 0x4325fc
// body: available
// range: 0x4325fc-0x4327cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004325fc(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar1 = *(undefined4 *)(param_2[2] + 0x1bc);
  lVar6 = *(long *)(param_2[2] + 0x1c8);
  FUN_00427ff0(2,"VLAN: br_addbr(%s)",param_1);
  iVar2 = socket(2,1,0);
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    FUN_00427ff0(5,"VLAN: %s: socket(AF_INET,SOCK_STREAM) failed: %s","br_addbr",pcVar5);
  }
  else {
    local_48 = 2;
    local_40 = param_1;
    iVar3 = ioctl(iVar2,0x8940,&local_48);
    if (-1 < iVar3) {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = (undefined8 *)0x0;
      uStack_10 = 0;
      local_8 = 0;
      FUN_0042977c(&local_28,param_1,0x10);
      local_48 = 8;
      local_40 = 1;
      local_38 = 0;
      uStack_30 = 0;
      local_18 = &local_48;
      iVar3 = ioctl(iVar2,0x89f0,&local_28);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        FUN_00427ff0(5,"VLAN: %s: BRCTL_SET_BRIDGE_FORWARD_DELAY (1 sec) failed for %s: %s",
                     "br_addbr",param_1,pcVar5);
      }
      close(iVar2);
      iVar2 = 0;
      goto LAB_004326c4;
    }
    piVar4 = __errno_location();
    if (*piVar4 == 0x11) {
      close(iVar2);
      iVar2 = 1;
      goto LAB_004326c4;
    }
    pcVar5 = strerror(*piVar4);
    FUN_00427ff0(5,"VLAN: %s: BRCTL_ADD_BRIDGE failed for %s: %s","br_addbr",param_1,pcVar5);
    close(iVar2);
  }
  iVar2 = -1;
LAB_004326c4:
  FUN_004324a4(*param_2,param_1,iVar2 == 0);
  FUN_00431f94(param_1);
  if (lVar6 != 0) {
    FUN_00432540(uVar1,lVar6,param_1,param_3,param_2);
  }
  return;
}

