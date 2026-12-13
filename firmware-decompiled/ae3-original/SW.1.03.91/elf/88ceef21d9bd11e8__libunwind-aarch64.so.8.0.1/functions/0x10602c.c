// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_0010602c
// address: 0x10602c
// body: available
// range: 0x10602c-0x1061a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010602c(undefined8 param_1,long param_2,undefined8 param_3,int param_4,ulong *param_5,
                 undefined8 param_6)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  byte local_f;
  ushort local_e;
  uint local_c;
  byte local_8;
  undefined7 uStack_7;
  
  if (param_4 == 7) {
switchD_0010607c_caseD_3:
    iVar2 = FUN_00105f18(param_1,param_2,param_3,&local_8,param_6);
    if (iVar2 < 0) goto LAB_00106098;
    uVar4 = CONCAT71(uStack_7,local_8);
    goto LAB_001060b8;
  }
  switch(param_4) {
  case 0:
    iVar2 = FUN_00105dac(param_1,*(undefined8 *)(param_2 + 0x18),param_3,&local_f,param_6);
    if (iVar2 < 0) goto LAB_00106098;
    uVar4 = (ulong)local_f;
    break;
  case 1:
    iVar2 = FUN_00105dfc(param_1,param_2,param_3,&local_e,param_6);
    if (iVar2 < 0) goto LAB_00106098;
    uVar4 = (ulong)local_e;
    break;
  case 2:
    iVar2 = FUN_00105e8c(param_1,param_2,param_3,&local_c,param_6);
    if (iVar2 < 0) goto LAB_00106098;
    uVar4 = (ulong)local_c;
    break;
  case 3:
    goto switchD_0010607c_caseD_3;
  case 4:
    iVar2 = FUN_00105fa0(param_1,param_2,param_3,param_5,param_6);
    goto LAB_00106098;
  case 5:
    uVar4 = 0;
    uVar3 = 0;
    do {
      iVar2 = FUN_00105dac(param_1,*(undefined8 *)(param_2 + 0x18),param_3,&local_8,param_6);
      if (iVar2 < 0) goto LAB_00106098;
      uVar1 = uVar4 & 0x3f;
      uVar4 = uVar4 + 7;
      uVar3 = uVar3 | ((ulong)local_8 & 0x7f) << uVar1;
    } while ((char)local_8 < '\0');
    if ((uVar4 < 0x40) && ((local_8 >> 6 & 1) != 0)) {
      uVar3 = uVar3 | -1L << (uVar4 & 0x3f);
    }
    iVar2 = 0;
    *param_5 = uVar3;
    goto LAB_00106098;
  default:
    iVar2 = -8;
    goto LAB_00106098;
  }
LAB_001060b8:
  *param_5 = uVar4;
LAB_00106098:
  return (long)iVar2;
}

