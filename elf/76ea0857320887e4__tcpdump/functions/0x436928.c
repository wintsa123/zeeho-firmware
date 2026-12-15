// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00436928
// address: 0x436928
// body: available
// range: 0x436928-0x436a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00436928(long param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  
  uVar4 = *(ulong *)(param_1 + 0x80);
  if (uVar4 == 0) {
    return (char *)0x0;
  }
  if (param_2 <= (char *)(uVar4 - 1)) {
    if (*param_2 < '\0') {
      iVar5 = 4;
    }
    else {
      if (uVar4 < 2) {
        return (char *)0x0;
      }
      if ((char *)(uVar4 - 2) < param_2 + 2) {
        return (char *)0x0;
      }
      iVar5 = CONCAT11(param_2[2],param_2[3]) + 4;
    }
    if (param_3 < param_2 + iVar5) {
      (**(code **)(param_1 + 0x98))(param_1,"[|attr]");
      return param_3 + 1;
    }
    if ((1 < uVar4) && (param_2 <= (char *)(uVar4 - 2))) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e8a);
      (**(code **)(param_1 + 0x98))(param_1,"type=#%d ",CONCAT11(*param_2,param_2[1]) & 0x7fff);
      if (*param_2 < '\0') {
        (**(code **)(param_1 + 0x98))(param_1,"value=");
        lVar3 = 2;
        pcVar2 = param_2 + 2;
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1,"len=%d value=",iVar5 + -4);
        lVar3 = (long)(iVar5 + -4);
        pcVar2 = param_2 + 4;
      }
      iVar1 = FUN_004365f0(param_1,pcVar2,lVar3);
      if (iVar1 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,")");
        return param_2 + iVar5;
      }
      (**(code **)(param_1 + 0x98))(param_1);
    }
  }
  return (char *)0x0;
}

