// 功能：功能未能确认；检查条件 param_1[1] == 0。
// rea decompile_all
// name: FUN_004bb078
// address: 0x4bb078
// body: available
// range: 0x4bb078-0x4bb25b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004bb078(long *param_1,long *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  
  do {
    if (param_1 == (long *)0x0) {
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 3);
    if (uVar2 == 5) {
      FUN_004b7a5c(*(undefined4 *)(param_1 + 2),0,param_2);
      FUN_004baea4(param_1);
    }
    else {
      iVar5 = *(int *)((long)param_1 + 0x14);
      if (iVar5 == -1) {
        if (param_1[1] == 0) {
          FUN_004b601c("invalid redirect");
          goto LAB_004bb234;
        }
        uVar3 = *(undefined4 *)
                 (&DAT_004cd6e8 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3)
                 );
        uVar7 = FUN_004ba64c(param_1[1],1);
        iVar5 = FUN_004a5af4(uVar7,uVar3);
        FUN_00437fd0(uVar7);
        if (iVar5 < 0) {
          return 1;
        }
        if (*(int *)(param_1 + 2) == iVar5 && param_2 != (long *)0x0) {
          lVar8 = *param_2;
          iVar6 = 0;
          if (lVar8 == 0) {
LAB_004bb15c:
            uVar12 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
            lVar8 = FUN_004a5960(lVar8,uVar12);
            *(int *)(lVar8 + (uVar12 - 0x10)) = iVar5;
            *(undefined4 *)(lVar8 + (uVar12 - 0x10) + 4) = 0xffffffff;
            *(undefined4 *)(lVar8 + uVar12 + -8) = 0xffffffff;
          }
          else {
            lVar10 = 0;
            do {
              iVar6 = (int)lVar10;
              iVar4 = *(int *)(lVar8 + lVar10 * 8);
              if (iVar4 < 0) goto LAB_004bb15c;
              lVar10 = lVar10 + 1;
            } while (iVar5 != iVar4);
          }
          *param_2 = lVar8;
        }
      }
      if (*(int *)(param_1 + 2) != iVar5) {
        iVar6 = FUN_004b7a5c(*(int *)(param_1 + 2),iVar5,param_2);
        if (iVar5 == -3) {
          if (iVar6 != 0) goto LAB_004bb234;
          iVar5 = *(int *)(param_1 + 2);
        }
        else {
          piVar9 = (int *)0x0;
          if (param_2 != (long *)0x0) {
            piVar9 = (int *)*param_2;
          }
          if (iVar5 == *DAT_00529358) {
LAB_004bb210:
            iVar5 = -1;
          }
          else {
            for (plVar11 = *(long **)(DAT_00529358 + 0x3a); plVar11 != (long *)0x0;
                plVar11 = (long *)*plVar11) {
              if (iVar5 == *(int *)(plVar11 + 2)) goto LAB_004bb210;
            }
            if (piVar9 != (int *)0x0) {
              do {
                if (*piVar9 < 0) goto LAB_004bb214;
                piVar1 = piVar9 + 1;
                piVar9 = piVar9 + 2;
              } while (iVar5 != *piVar1);
              goto LAB_004bb210;
            }
          }
LAB_004bb214:
          FUN_004a5bc4(iVar5,*(undefined4 *)(param_1 + 2));
          if (*(int *)((long)param_1 + 0x14) != -1) goto LAB_004bb234;
        }
        FUN_004024f0(iVar5);
      }
    }
LAB_004bb234:
    param_1 = (long *)*param_1;
  } while( true );
}

