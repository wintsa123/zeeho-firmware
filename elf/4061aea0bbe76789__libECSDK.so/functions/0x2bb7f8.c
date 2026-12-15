// 功能：功能未能确认；可见对 ecLog、realloc 的调用。
// rea decompile_all
// name: FUN_002bb7f8
// address: 0x2bb7f8
// body: available
// range: 0x2bb7f8-0x2bb97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002bb7f8(ulong param_1,uint *param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  void *pvVar4;
  int *piVar5;
  char *pcVar6;
  
  if ((int)param_1 < 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_002bb1b0(param_1,param_2,0xc);
  if (iVar1 == 0xc) {
    uVar2 = param_2[1];
    if ((*param_2 ^ uVar2) != param_2[2]) {
      ecLog(1,4,"ERROR","failed to checkCmd, cmdType=0X%X, length=%d, token=%d, %d",*param_2,uVar2);
      uVar2 = *param_2;
      pcVar6 = "failed to check cmd=0X%X";
      goto LAB_002bb878;
    }
    if (uVar2 != 0) {
      pvVar4 = realloc((void *)*param_3,(long)(int)uVar2);
      if (pvVar4 == (void *)0x0) {
        pcVar6 = "failed to resize buffer, size=%d";
        uVar2 = param_2[1];
LAB_002bb878:
        ecLog(1,4,"ERROR",pcVar6,uVar2);
        return 0xffffffff;
      }
      *param_3 = pvVar4;
      *(uint *)((long)param_3 + 0xc) = uVar2;
      if ((int)uVar2 < *(int *)(param_3 + 1)) {
        *(uint *)(param_3 + 1) = uVar2;
      }
      uVar2 = FUN_002bb1b0(param_1 & 0xffffffff,pvVar4,param_2[1]);
      if (uVar2 != param_2[1]) {
        pcVar6 = "failed to read data of cmd=0X%X";
        uVar2 = *param_2;
        goto LAB_002bb878;
      }
      *(uint *)(param_3 + 1) = uVar2;
    }
    uVar3 = 0;
  }
  else {
    piVar5 = __errno_location();
    iVar1 = *piVar5;
    pcVar6 = strerror(iVar1);
    ecLog(1,4,"ERROR","failed to read cmdBase, errno=%d, %s",iVar1,pcVar6);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

