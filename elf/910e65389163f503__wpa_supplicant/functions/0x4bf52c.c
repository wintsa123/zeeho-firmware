// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_004bf52c
// address: 0x4bf52c
// body: available
// range: 0x4bf52c-0x4bf64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004bf52c(int param_1,undefined8 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  ulong local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_1 < 0) {
    iVar2 = -1;
  }
  else {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    FUN_0041b444(&local_28,param_2,0x10);
    iVar2 = ioctl(param_1,0x8913,&local_28);
    if (iVar2 == 0) {
      iVar2 = 0;
      if (param_3 == 0) {
        if ((local_18 & 1) == 0) {
          return 0;
        }
        uVar1 = (ushort)local_18 & 0xfffe;
      }
      else {
        if ((local_18 & 1) != 0) {
          return 0;
        }
        uVar1 = (ushort)local_18 | 1;
      }
      local_18 = CONCAT62(local_18._2_6_,uVar1);
      iVar3 = ioctl(param_1,0x8914,&local_28);
      if (iVar3 != 0) {
        piVar4 = __errno_location();
        iVar3 = *piVar4;
        iVar2 = -999;
        if (iVar3 != 0) {
          iVar2 = -iVar3;
        }
        pcVar5 = "DOWN";
        if (param_3 != 0) {
          pcVar5 = "UP";
        }
        pcVar6 = strerror(iVar3);
        FUN_004161dc(5,"Could not set interface %s flags (%s): %s",param_2,pcVar5,pcVar6);
      }
    }
    else {
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      iVar2 = -999;
      if (iVar3 != 0) {
        iVar2 = -iVar3;
      }
      pcVar5 = strerror(iVar3);
      FUN_004161dc(5,"Could not read interface %s flags: %s",param_2,pcVar5);
    }
  }
  return iVar2;
}

