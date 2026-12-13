// 功能：功能未能确认；函数体调用了 FUN_00437870、FUN_00455048。
// rea decompile_all
// name: FUN_00453bd8
// address: 0x453bd8
// body: available
// range: 0x453bd8-0x453cab inclusive
// range: 0x453cb0-0x453dd3 inclusive
// range: 0x453dd8-0x453dfb inclusive
// range: 0x453e00-0x453e73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00453bd8(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int extraout_w9;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int local_2c;
  int local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  lVar8 = param_2[2];
  uVar2 = *(uint *)((long)param_2 + 0x14);
  uVar10 = (ulong)uVar2;
  local_10 = 1;
  local_c = 1;
  local_8 = (undefined4 *)FUN_00437870(4);
  if (local_8 == (undefined4 *)0x0) {
    return 0xc;
  }
  *local_8 = (int)lVar8;
  local_2c = FUN_00455048(param_1,param_2,uVar10,&local_10);
  if ((local_2c == 0) && (0 < (int)uVar2)) {
    uVar12 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
    local_18 = 0;
    do {
      iVar1 = 0;
      if (*(long *)(*param_2 + uVar12) == 0) {
        iVar1 = local_18 + 1;
      }
      if (*(int *)(param_1 + 0xa8) < iVar1) {
        FUN_00401980(*param_2,0,uVar12);
        FUN_00437fd0(local_8);
        return 0;
      }
      uVar2 = (int)uVar10 - 1;
      uVar10 = (ulong)uVar2;
      lVar8 = *(long *)(*(long *)(param_1 + 0x88) + uVar12 + -8);
      local_c = 0;
      if ((lVar8 != 0) && (plVar11 = *(long **)(param_1 + 0x70), 0 < *(int *)(lVar8 + 0x1c))) {
        lVar14 = 0;
        do {
          iVar4 = *(int *)(*(long *)(lVar8 + 0x20) + lVar14 * 4);
          lVar13 = (long)iVar4;
          lVar7 = *plVar11 + lVar13 * 0x10;
          if ((*(byte *)(lVar7 + 10) >> 4 & 1) == 0) {
LAB_00453cb0:
            iVar3 = FUN_00450800(param_1,lVar7,uVar10);
            if (((iVar3 != 0) && (lVar7 = *(long *)(*param_2 + uVar12), lVar7 != 0)) &&
               (iVar3 = FUN_0044dc20(*(undefined4 *)(lVar7 + 0xc),lVar7 + 0x10,
                                     *(undefined4 *)(plVar11[3] + lVar13 * 4)), iVar3 != 0)) {
              iVar5 = 1;
              goto LAB_00453ce8;
            }
          }
          else {
            puVar9 = *(undefined8 **)(param_1 + 0x70);
            iVar3 = *(int *)((long)param_2 + 0x14);
            iVar5 = FUN_00452118(*puVar9,puVar9 + 0x19,iVar4,param_1,uVar10);
            iVar6 = iVar5;
            if (iVar5 < 1) {
joined_r0x00453e00:
              if (iVar6 == 0) {
LAB_00453dc8:
                lVar7 = *plVar11 + lVar13 * 0x10;
                goto LAB_00453cb0;
              }
            }
            else if ((int)(uVar2 + iVar5) <= iVar3) {
              lVar7 = *(long *)(*param_2 + (long)(int)(uVar2 + iVar5) * 8);
              if (lVar7 != 0) {
                iVar6 = FUN_0044dc20(*(undefined4 *)(lVar7 + 0xc),lVar7 + 0x10,
                                     *(undefined4 *)(puVar9[3] + lVar13 * 4));
                iVar5 = extraout_w9;
                goto joined_r0x00453e00;
              }
              goto LAB_00453dc8;
            }
LAB_00453ce8:
            if (((*(int *)((long)param_2 + 0x1c) == 0) ||
                (iVar3 = FUN_0044c528(param_1,param_2 + 3,*(undefined4 *)(plVar11[3] + lVar13 * 4),
                                      uVar2 + iVar5,iVar4,uVar10), iVar3 == 0)) &&
               (iVar4 = FUN_0044ca00(&local_10,iVar4), iVar4 == -1)) {
              iVar4 = 0xc;
              goto LAB_00453e0c;
            }
          }
          iVar4 = (int)lVar14;
          lVar14 = lVar14 + 1;
        } while (iVar4 + 1 < *(int *)(lVar8 + 0x1c));
      }
      iVar4 = FUN_00455048(param_1,param_2,uVar10,&local_10);
      if (iVar4 != 0) {
LAB_00453e0c:
        local_2c = iVar4;
        break;
      }
      uVar12 = uVar12 - 8;
      local_18 = iVar1;
    } while (uVar2 != 0);
  }
  FUN_00437fd0(local_8);
  return local_2c;
}

