// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_004321a8
// address: 0x4321a8
// body: available
// range: 0x4321a8-0x4322ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004321a8(undefined8 param_1,char *param_2)

{
  int __fd;
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 local_38;
  long lStack_30;
  undefined1 auStack_28 [16];
  undefined8 *local_18;
  
  FUN_00427ff0(2,"VLAN: br_delif(%s, %s)",param_1,param_2);
  __fd = socket(2,1,0);
  if (__fd < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_00427ff0(5,"VLAN: %s: socket(AF_INET,SOCK_STREAM) failed: %s","br_delif",pcVar4);
  }
  else {
    uVar1 = if_nametoindex(param_2);
    if (uVar1 == 0) {
      FUN_00427ff0(5,"VLAN: %s: Failure determining interface index for \'%s\'","br_delif",param_2);
    }
    else {
      lStack_30 = (long)(int)uVar1;
      local_38 = 5;
      FUN_0042977c(auStack_28,param_1,0x10);
      local_18 = &local_38;
      iVar2 = ioctl(__fd,0x89f0,auStack_28);
      if (-1 < iVar2) {
LAB_004322e0:
        close(__fd);
        return 0;
      }
      piVar3 = __errno_location();
      if (*piVar3 == 0x16) goto LAB_004322e0;
      pcVar4 = strerror(*piVar3);
      FUN_00427ff0(5,
                   "VLAN: %s: ioctl[SIOCDEVPRIVATE,BRCTL_DEL_IF] failed for br_name=%s if_name=%s: %s"
                   ,"br_delif",param_1,param_2,pcVar4);
    }
    close(__fd);
  }
  return 0xffffffff;
}

