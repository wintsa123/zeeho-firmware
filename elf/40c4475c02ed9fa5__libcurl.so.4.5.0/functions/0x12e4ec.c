// 功能：功能未能确认；可见复制字符串的操作。
// rea decompile_all
// name: FUN_0012e4ec
// address: 0x12e4ec
// body: available
// range: 0x12e4ec-0x12e67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12e5e0 to 0x12d8f8 FUN_0012d8f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012e4ec(long param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  *param_2 = 0;
  FUN_001251b0(param_1,0);
  *(undefined8 *)(param_1 + 0x580) = 120000;
  *(long *)(param_1 + 0x588) = param_1;
  *(code **)(param_1 + 0x590) = FUN_0012eea4;
  *(code **)(param_1 + 0x598) = FUN_0012dfc4;
  *(undefined4 *)(param_1 + 0x5c8) = 0xffffffff;
  FUN_001354c0(param_1 + 0x5a8,&PTR_DAT_001601a8);
  FUN_00131bd4(param_1 + 0x530);
  pbVar4 = *(byte **)(param_1 + 0x220);
  *(undefined1 *)(param_1 + 0x5c0) = 1;
  uVar2 = 0;
  while ((uVar2 == 0 && pbVar4 != (byte *)0x0 && (uVar2 = (uint)*pbVar4, *pbVar4 != 0))) {
    pbVar5 = pbVar4;
    while (pbVar6 = pbVar5 + 1, *pbVar5 != 0x3d && *pbVar5 != 0) {
      pbVar5 = pbVar6;
    }
    for (; *pbVar5 != 0x3b && *pbVar5 != 0; pbVar5 = pbVar5 + 1) {
    }
    iVar1 = FUN_00121fdc(pbVar4,"AUTH=",5);
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = FUN_00135424(param_1 + 0x5a8,pbVar6,(long)pbVar5 - (long)pbVar6);
    }
    pbVar4 = pbVar5;
    if (*pbVar5 == 0x3b) {
      pbVar4 = pbVar5 + 1;
    }
  }
  if (*(int *)(param_1 + 0x5b8) == 0) {
    *(undefined4 *)(param_1 + 0x5c8) = 0;
  }
  else {
    uVar3 = 2;
    if (*(int *)(param_1 + 0x5b8) == -0x21) {
      uVar3 = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x5c8) = uVar3;
  }
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0x5a0) = 1;
    strcpy((char *)(param_1 + 0x5d0),"*");
    FUN_0012d8f8(param_1,param_2);
    return;
  }
  return;
}

