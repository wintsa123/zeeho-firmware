// 功能：功能未能确认；函数体调用了 FUN_0043c3ac、FUN_00435d50。
// rea decompile_all
// name: FUN_0043c4c8
// address: 0x43c4c8
// body: available
// range: 0x43c4c8-0x43c5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043c4c8(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  
  lVar4 = DAT_004be050;
  lVar7 = DAT_004be048;
  iVar3 = DAT_004bdfd0;
  iVar1 = *param_1;
  iVar5 = param_1[1];
  *(int *)(DAT_004be050 + 0x280) = iVar5;
  *(int *)(lVar7 + 0x10) = iVar5;
  if (iVar3 != 0) {
    *(int *)(lVar4 + 0x280) = iVar5 - (iVar3 + -1);
  }
  FUN_0043c3ac(*(undefined8 *)(param_1 + 4));
  if (((iVar1 == 3) || ((param_2 & 1) == 0)) || (*(char *)(lVar7 + 0xe4) != '\0')) {
    *(int *)(lVar7 + 0x40) = *(int *)(lVar7 + 0x40) + 1;
    lVar7 = FUN_00435d50(1);
    iVar5 = FUN_00437a88(lVar7,param_1,iVar1 == 3);
    if (iVar5 != 0) goto LAB_0043c590;
    FUN_00432ef4();
    uVar2 = param_2 & 0xfffffffd;
    if (iVar1 != 3) {
      uVar2 = param_2;
    }
    param_2 = uVar2 | 1;
  }
  FUN_0043bde4(*(undefined8 *)(param_1 + 4),0);
  FUN_0043a85c(*(undefined8 *)(param_1 + 2),param_2);
LAB_0043c590:
  if (iVar1 == 3) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_00435638(lVar7);
  }
  FUN_00432ef4();
  return uVar6;
}

