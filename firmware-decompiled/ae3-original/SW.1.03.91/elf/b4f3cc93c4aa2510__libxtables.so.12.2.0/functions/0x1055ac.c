// 功能：功能未能确认；根据 (int)param_1 分派处理分支。
// rea decompile_all
// name: xtables_param_act
// address: 0x1055ac
// body: available
// range: 0x1055ac-0x10586f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00105728) */
/* WARNING: Removing unreachable block (ram,0x00105760) */
/* WARNING: Removing unreachable block (ram,0x001056cc) */
/* WARNING: Removing unreachable block (ram,0x001056d0) */
/* WARNING: Removing unreachable block (ram,0x00105634) */
/* WARNING: Removing unreachable block (ram,0x001057e4) */
/* WARNING: Removing unreachable block (ram,0x001056e4) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x001056f0 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void xtables_param_act(undefined8 param_1,char *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  char *extraout_x8;
  char *extraout_x8_00;
  char *extraout_x8_01;
  undefined1 auVar9 [12];
  char acStack_de [14];
  
  iVar4 = -0x30;
  piVar5 = (int *)register0x00000008;
  switch((int)param_1) {
  case 5:
    pcVar6 = (char *)register0x00000008;
    while( true ) {
      iVar1 = iVar4 + 8;
      if (iVar1 < 1) {
        pcVar6 = acStack_de + (long)iVar4 + 0xde;
      }
      else {
        piVar5 = (int *)((ulong)(pcVar6 + 0xf) & 0xfffffffffffffff8);
      }
      param_3 = *(undefined8 *)pcVar6;
      if ((iVar1 < 0) && (iVar4 + 0x10 < 1)) {
        piVar2 = (int *)(acStack_de + (long)iVar1 + 0xde);
      }
      else {
        piVar2 = piVar5;
        piVar5 = piVar5 + 2;
      }
      if (*piVar2 == 0) break;
      pcVar6 = "%s: \"%s\" option may only be specified once";
      pcVar8 = *(code **)(xt_params + 0x28);
LAB_0010567c:
      auVar9 = (*pcVar8)(2,pcVar6,param_2,param_3);
      iVar4 = auVar9._8_4_;
      pcVar6 = auVar9._0_8_;
      param_2 = extraout_x8;
    }
    break;
  case 6:
    if (param_4 != 0) {
      pcVar6 = "%s: \"%s\" option cannot be inverted";
      pcVar8 = *(code **)(xt_params + 0x28);
      goto LAB_0010567c;
    }
    break;
  case 7:
    pcVar6 = (char *)register0x00000008;
    pcVar7 = (char *)register0x00000008;
    do {
      iVar1 = iVar4 + 8;
      if (iVar1 < 1) {
        pcVar6 = acStack_de + (long)iVar4 + 0xde;
      }
      else {
        pcVar7 = (char *)((ulong)(pcVar6 + 0xf) & 0xfffffffffffffff8);
      }
      pcVar3 = pcVar7;
      if ((iVar1 < 0) && (iVar4 + 0x10 < 1)) {
        pcVar3 = acStack_de + (long)iVar1 + 0xde;
      }
      auVar9 = (**(code **)(xt_params + 0x28))
                         (2,"%s: Bad value for \"%s\" option: \"%s\"",param_2,*(undefined8 *)pcVar6,
                          *(undefined8 *)pcVar3);
      iVar4 = auVar9._8_4_;
      pcVar6 = auVar9._0_8_;
      param_2 = extraout_x8_00;
    } while( true );
  case 8:
    pcVar6 = param_2;
    while( true ) {
      if (iVar4 + 8 < 1) {
        piVar5 = (int *)(acStack_de + (long)iVar4 + 0xde);
      }
      if (*piVar5 == 0) break;
      param_2 = "%s: At most one action is possible";
      pcVar8 = *(code **)(xt_params + 0x28);
      param_1 = 2;
LAB_00105814:
      auVar9 = (*pcVar8)(param_1,param_2,pcVar6);
      iVar4 = auVar9._8_4_;
      piVar5 = auVar9._0_8_;
      pcVar6 = extraout_x8_01;
    }
    break;
  default:
    pcVar8 = *(code **)(xt_params + 0x28);
    pcVar6 = acStack_de + -0x12;
    goto LAB_00105814;
  }
  return;
}

