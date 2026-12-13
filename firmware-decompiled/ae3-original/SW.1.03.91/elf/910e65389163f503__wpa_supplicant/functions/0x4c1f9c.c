// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_004c1f9c
// address: 0x4c1f9c
// body: available
// range: 0x4c1f9c-0x4c20df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c1f9c(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar1 = param_1 + 0x18;
  local_20 = 0;
  uStack_18 = 0;
  iVar3 = (param_2 == 0) + 1;
  local_10 = 0;
  uStack_8 = 0;
  FUN_0041b444(&local_20,lVar1,0x10);
  local_10._0_4_ = iVar3;
  iVar2 = ioctl(*(int *)(param_1 + 0x10),0x8b06,&local_20);
  if (iVar2 == 0) {
    return 0;
  }
  piVar4 = __errno_location();
  if (*piVar4 == 0x10) {
    iVar2 = ioctl(*(int *)(param_1 + 0x10),0x8b07,&local_20);
    if (-1 < iVar2) {
      if ((int)local_10 == iVar3) {
        return 0;
      }
      iVar2 = FUN_004bf52c(*(undefined4 *)(param_1 + 0x10),lVar1,0);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      local_10 = CONCAT44(local_10._4_4_,iVar3);
      iVar3 = ioctl(*(int *)(param_1 + 0x10),0x8b06,&local_20);
      uVar7 = 0;
      if (iVar3 < 0) {
        uVar7 = 0xffffffff;
        pcVar5 = strerror(*piVar4);
        FUN_004161dc(5,"ioctl[SIOCSIWMODE]: %s",pcVar5);
      }
      FUN_004bf52c(*(undefined4 *)(param_1 + 0x10),lVar1,1);
      return uVar7;
    }
    pcVar5 = strerror(*piVar4);
    pcVar6 = "ioctl[SIOCGIWMODE]: %s";
  }
  else {
    pcVar5 = strerror(*piVar4);
    pcVar6 = "ioctl[SIOCSIWMODE]: %s";
  }
  FUN_004161dc(5,pcVar6,pcVar5);
  return 0xffffffff;
}

