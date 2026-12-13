// 功能：功能未能确认；函数体调用了 FUN_0044dc20、FUN_00437870。
// rea decompile_all
// name: FUN_0044f578
// address: 0x44f578
// body: available
// range: 0x44f578-0x44f64b inclusive
// range: 0x44f650-0x44f753 inclusive
// range: 0x44f758-0x44f7eb inclusive
// range: 0x44f7f0-0x44f813 inclusive
// range: 0x44f818-0x44f88b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044f578(long param_1,long param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int local_14 [3];
  undefined4 *local_8;
  
  iVar9 = 0;
  iVar4 = *(int *)(param_1 + 0x94);
  while (iVar9 < iVar4) {
    iVar3 = (iVar9 + iVar4) / 2;
    iVar8 = iVar3;
    if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar3 * 0x14 + 4) < param_3) {
    }
    else {
      while( true ) {
        if (iVar8 <= iVar9) goto LAB_0044f5e4;
        iVar3 = (iVar9 + iVar8) / 2;
        iVar4 = iVar8;
        if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar3 * 0x14 + 4) < param_3) break;
        iVar8 = iVar3;
      }
    }
    iVar9 = iVar3 + 1;
  }
LAB_0044f5e4:
  if (*(int *)(param_1 + 0x94) <= iVar9) {
    return 0;
  }
  piVar7 = (int *)(*(long *)(param_1 + 0xa0) + (long)iVar9 * 0x14);
  if (piVar7[1] != param_3 || iVar9 == -1) {
    return 0;
  }
  lVar12 = *(long *)(param_1 + 0x70);
LAB_0044f644:
  do {
    uVar11 = (ulong)*(uint *)(param_2 + 4);
    iVar4 = *piVar7;
    iVar3 = FUN_0044dc20(uVar11,param_2 + 8,iVar4);
    if (iVar3 != 0) {
      iVar3 = (param_3 + piVar7[3]) - piVar7[2];
      if (param_3 == iVar3) {
        uVar2 = **(undefined4 **)(*(long *)(lVar12 + 0x28) + (long)iVar4 * 0x10 + 8);
        iVar4 = FUN_0044dc20(uVar11 & 0xffffffff,param_2 + 8,uVar2);
        if (iVar4 == 0) break;
      }
      else {
        lVar6 = *(long *)(param_1 + 0x88);
        lVar13 = (long)iVar3;
        lVar10 = *(long *)(lVar6 + lVar13 * 8);
        uVar2 = *(undefined4 *)(*(long *)(lVar12 + 0x18) + (long)iVar4 * 4);
        if (lVar10 == 0) {
          local_14[1] = 1;
          local_14[2] = 1;
          local_8 = (undefined4 *)FUN_00437870(4);
          if (local_8 == (undefined4 *)0x0) {
            return 0xc;
          }
          *local_8 = uVar2;
          local_14[0] = 0;
        }
        else {
          iVar4 = FUN_0044dc20(*(undefined4 *)(lVar10 + 0xc),lVar10 + 0x10,uVar2);
          if (iVar4 != 0) goto LAB_0044f684;
          local_14[0] = FUN_0044ed70(local_14 + 1,lVar10 + 8);
          iVar4 = FUN_0044ca00(local_14 + 1,uVar2);
          if ((local_14[0] == 0 && iVar4 < 0) != (local_14[0] != 0)) {
            FUN_00437fd0(local_8);
            if (local_14[0] == 0) {
              return 0xc;
            }
            return local_14[0];
          }
          lVar6 = *(long *)(param_1 + 0x88);
        }
        uVar5 = FUN_0044f270(local_14,lVar12,local_14 + 1);
        *(undefined8 *)(lVar6 + lVar13 * 8) = uVar5;
        FUN_00437fd0(local_8);
        if ((*(long *)(*(long *)(param_1 + 0x88) + lVar13 * 8) == 0) && (local_14[0] != 0)) {
          return local_14[0];
        }
      }
    }
LAB_0044f684:
    piVar1 = piVar7 + 4;
    piVar7 = piVar7 + 5;
    if ((char)*piVar1 == '\0') {
      return 0;
    }
  } while( true );
  local_14[1] = 1;
  local_14[2] = 1;
  local_8 = (undefined4 *)FUN_00437870(4);
  if (local_8 == (undefined4 *)0x0) {
    local_14[0] = 0xc;
    local_14[1] = 0;
    local_14[2] = 0;
  }
  else {
    local_14[0] = 0;
    *local_8 = uVar2;
  }
  iVar4 = FUN_0044ec08(lVar12,local_14 + 1,param_4,param_5);
  iVar3 = FUN_0044e810(param_2,local_14 + 1);
  FUN_00437fd0(local_8);
  if ((iVar4 != 0 || iVar3 != 0) || local_14[0] != 0) {
    if ((local_14[0] == 0) && (local_14[0] = iVar3, iVar4 != 0)) {
      local_14[0] = iVar4;
    }
    return local_14[0];
  }
  piVar7 = (int *)(*(long *)(param_1 + 0xa0) + (long)iVar9 * 0x14);
  goto LAB_0044f644;
}

