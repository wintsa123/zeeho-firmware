// 功能：功能未能确认；可见对 snprintf、open64 的调用。
// rea decompile_all
// name: FUN_001071f8
// address: 0x1071f8
// body: available
// range: 0x1071f8-0x107343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001071f8(undefined1 *param_1,uint param_2,char *param_3,char *param_4,undefined1 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ssize_t sVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  char acStack_40 [64];
  
  *param_1 = 0;
  iVar3 = snprintf(acStack_40,0x40,"%s/%s",param_3,param_4);
  if ((0x3e < iVar3 - 1U) || (iVar3 = open64(acStack_40,0), iVar3 == -1)) {
    return 0;
  }
  if (0x7ffffffe < param_2) {
    param_2 = 0x7ffffffe;
  }
  uVar8 = 0;
  do {
    while (sVar5 = read(iVar3,param_1 + uVar8,(ulong)(param_2 - uVar8)), sVar5 != -1) {
      if (sVar5 < 1) goto LAB_001072b0;
      uVar8 = uVar8 + (int)sVar5;
      if (uVar8 == param_2) {
        uVar8 = uVar8 - 1;
        goto LAB_001072b0;
      }
    }
    piVar6 = __errno_location();
  } while (*piVar6 == 4);
LAB_001072b0:
  close(iVar3);
  if (uVar8 == 0) goto LAB_001072bc;
  uVar1 = uVar8 - 1;
  pcVar7 = param_1 + uVar1;
  uVar4 = uVar8;
  do {
    uVar2 = uVar4 - 1;
    if (*pcVar7 != '\0') goto LAB_0010731c;
    pcVar7 = pcVar7 + -1;
    uVar4 = uVar2;
  } while (uVar2 != 0);
LAB_001072f0:
  if (param_1[uVar1] == ' ') {
    param_1[uVar1] = 0;
  }
LAB_001072bc:
  param_1[uVar8] = 0;
  return uVar8;
LAB_0010731c:
  while (uVar4 = uVar4 - 1, uVar4 != 0xffffffff) {
    if (param_1[uVar4] == '\0' || param_1[uVar4] == '\n') {
      param_1[uVar4] = param_5;
    }
  }
  goto LAB_001072f0;
}

