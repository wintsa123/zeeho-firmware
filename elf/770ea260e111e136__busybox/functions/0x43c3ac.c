// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0043c3ac
// address: 0x43c3ac
// body: available
// range: 0x43c3ac-0x43c4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0043c3ac(int *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  char *pcVar9;
  undefined1 auVar10 [16];
  long local_10;
  long *plStack_8;
  
  piVar7 = param_1;
  do {
    if (piVar7 == (int *)0x0) {
      return param_1;
    }
    local_10 = 0;
    param_1 = (int *)(ulong)(*piVar7 - 0x10);
    plStack_8 = &local_10;
    switch(param_1) {
    case (int *)0x0:
    case (int *)0x1:
    case (int *)0x2:
    case (int *)0x3:
    case (int *)0x4:
    case (int *)0x5:
      FUN_0043b9a4(*(undefined8 *)(piVar7 + 6),&local_10,10);
LAB_0043c410:
      param_1 = *(int **)(local_10 + 8);
      *(int **)(piVar7 + 8) = param_1;
      break;
    case (int *)0x6:
    case (int *)0x7:
      param_1 = (int *)0x0;
      if (*(long *)(piVar7 + 6) != 0) {
        FUN_0043b9a4(*(long *)(piVar7 + 6),&local_10,3);
        lVar6 = local_10;
        if (local_10 != 0) goto LAB_0043c44c;
        do {
          lVar6 = FUN_00433874("redir error");
LAB_0043c44c:
          pcVar9 = *(char **)(lVar6 + 8);
          iVar4 = FUN_00432264(pcVar9);
          if (iVar4 != 0) {
            param_1 = (int *)FUN_0040a420(pcVar9,0,10);
            if ((*DAT_004be030 != 0) || ((int)param_1 < 0)) {
              if ((*pcVar9 != '-') || (pcVar9[1] != '\0')) {
                auVar10 = FUN_00434134("bad fd number");
                lVar3 = DAT_004be050;
                lVar6 = DAT_004be048;
                iVar2 = DAT_004bdfd0;
                piVar7 = auVar10._0_8_;
                uVar8 = auVar10._8_8_ & 0xffffffff;
                iVar4 = *piVar7;
                iVar5 = piVar7[1];
                *(int *)(DAT_004be050 + 0x280) = iVar5;
                *(int *)(lVar6 + 0x10) = iVar5;
                if (iVar2 != 0) {
                  *(int *)(lVar3 + 0x280) = iVar5 - (iVar2 + -1);
                }
                FUN_0043c3ac(*(undefined8 *)(piVar7 + 4));
                if (((iVar4 == 3) || ((auVar10._8_8_ & 1) == 0)) ||
                   (*(char *)(lVar6 + 0xe4) != '\0')) {
                  *(int *)(lVar6 + 0x40) = *(int *)(lVar6 + 0x40) + 1;
                  lVar6 = FUN_00435d50(1);
                  iVar5 = FUN_00437a88(lVar6,piVar7,iVar4 == 3);
                  if (iVar5 != 0) goto LAB_0043c590;
                  FUN_00432ef4();
                  uVar1 = auVar10._8_4_ & 0xfffffffd;
                  if (iVar4 != 3) {
                    uVar1 = auVar10._8_4_;
                  }
                  uVar8 = (ulong)(uVar1 | 1);
                }
                FUN_0043bde4(*(undefined8 *)(piVar7 + 4),0);
                FUN_0043a85c(*(undefined8 *)(piVar7 + 2),uVar8);
LAB_0043c590:
                if (iVar4 == 3) {
                  piVar7 = (int *)0x0;
                }
                else {
                  uVar8 = FUN_00435638(lVar6);
                  piVar7 = (int *)(uVar8 & 0xffffffff);
                }
                FUN_00432ef4();
                return piVar7;
              }
              param_1 = (int *)0xffffffff;
            }
            piVar7[5] = (int)param_1;
            goto switchD_0043c3fc_default;
          }
        } while (piVar7[4] != 1);
        *piVar7 = 0x11;
        goto LAB_0043c410;
      }
    }
switchD_0043c3fc_default:
    piVar7 = *(int **)(piVar7 + 2);
  } while( true );
}

