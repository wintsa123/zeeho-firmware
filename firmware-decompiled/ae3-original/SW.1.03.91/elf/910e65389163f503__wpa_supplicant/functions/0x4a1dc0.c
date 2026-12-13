// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1e8 处的操作。
// rea decompile_all
// name: FUN_004a1dc0
// address: 0x4a1dc0
// body: available
// range: 0x4a1dc0-0x4a2133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004a1dc0(long param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  byte bVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  lVar9 = *(long *)(param_1 + 0xb28);
  FUN_004a68d4(param_1,0);
  plVar2 = (long *)FUN_004a7990(param_1,param_2,1);
  if (plVar2 == (long *)0x0) {
    if ((((*(int *)(*(long *)(param_1 + 0xe0) + 0x24) == 2) || (lVar9 != 0)) ||
        ((*(code **)(param_1 + 0x1e8) == FUN_004a7c9c || (param_3 == 0)))) ||
       ((param_2 != 0 && (*(int *)(param_2 + 0x120) != 0)))) {
      return -1;
    }
    FUN_0041654c(param_1,2,"Failed to get scan results - try scanning again");
    FUN_004a00e4(param_1,1,0);
    param_4 = -1;
  }
  else {
    uVar3 = plVar2[1];
    uVar8 = 0;
    if (10 < uVar3) {
      uVar3 = 10;
    }
    for (; uVar8 != uVar3; uVar8 = uVar8 + 1) {
      lVar4 = *(long *)(*plVar2 + uVar8 * 8);
      local_8 = *(undefined1 *)(lVar4 + 9);
      local_7 = (undefined1)*(undefined4 *)(lVar4 + 0x14);
      local_6 = (undefined1)*(undefined4 *)(lVar4 + 0x18);
      local_5 = (undefined1)*(undefined4 *)(lVar4 + 0x1c);
      local_4 = (undefined1)*(undefined8 *)(lVar4 + 0x20);
      FUN_00488080(&local_8,5);
    }
    if (param_4 == 0) {
      if ((param_3 == 0) || (pcVar5 = *(code **)(param_1 + 0x1e8), pcVar5 == (code *)0x0)) {
        if (lVar9 == 0) {
          bVar6 = *(byte *)(param_1 + 0x330) >> 4 & 1;
          if (param_2 != 0) goto LAB_004a1f58;
          uVar7 = 0;
          goto LAB_004a1f5c;
        }
LAB_004a1f24:
        FUN_0041654c(param_1,2,"Ignore scan results in AP mode");
        pcVar5 = *(code **)(*(long *)(param_1 + 0xb28) + 0x928);
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)();
        }
      }
      else if ((param_2 == 0) || (*(int *)(param_2 + 0x120) == 0)) {
        *(undefined8 *)(param_1 + 0x1e8) = 0;
        (*pcVar5)(param_1,plVar2);
        param_4 = param_3;
      }
      else {
        if (lVar9 != 0) goto LAB_004a1f24;
        bVar6 = *(byte *)(param_1 + 0x330) >> 4 & 1;
LAB_004a1f58:
        uVar7 = *(undefined4 *)(param_2 + 0x120);
LAB_004a1f5c:
        FUN_0041654c(param_1,2,"New scan results available (own=%u ext=%u)",bVar6,uVar7);
        if ((((*(int *)(param_1 + 0x2d0) == 2) && ((*(byte *)(param_1 + 0x330) & 0x12) == 0x12)) &&
            (param_3 != 0)) && ((param_2 == 0 || (*(int *)(param_2 + 0x120) == 0)))) {
          FUN_004166e8(param_1,3,"CTRL-EVENT-SCAN-RESULTS id=%u",*(undefined4 *)(param_1 + 0x334));
          *(byte *)(param_1 + 0x330) = *(byte *)(param_1 + 0x330) & 0xfd;
        }
        else {
          FUN_004166e8(param_1,3,"CTRL-EVENT-SCAN-RESULTS ");
        }
        FUN_0041291c(param_1);
        FUN_00412918(param_1,1);
        if ((param_2 != 0) && (*(int *)(param_2 + 0x120) != 0)) {
          FUN_0041654c(param_1,2,
                       "Do not use results from externally requested scan operation for network selection"
                      );
          FUN_00497a6c(plVar2);
          return 0;
        }
        iVar1 = FUN_00491e08(param_1);
        if (iVar1 < 1) {
          if ((param_3 != 0) && (iVar1 = FUN_004196b0(param_1,plVar2,param_2), 0 < iVar1)) {
            FUN_00497a6c(plVar2);
            goto LAB_004a1e78;
          }
          if ((*(int *)(*(long *)(param_1 + 0xe0) + 0x24) != 2) ||
             (iVar1 = FUN_0044e1d0(param_1), iVar1 != 0)) {
            if (*(int *)(param_1 + 0x114) == 0) {
              iVar1 = FUN_0049b940(param_1);
              if (((iVar1 != 0) || (iVar1 = FUN_004955b8(param_1,plVar2), iVar1 != 1)) &&
                 (FUN_0044e38c(param_1,plVar2), 4 < *(int *)(param_1 + 0x268) - 4U)) {
                FUN_00497a6c(plVar2);
                if ((param_3 != 0) && (*(long *)(param_1 + 0x270) != 0)) {
                  *(undefined8 *)(param_1 + 0x270) = 0;
                  FUN_0049a7f4();
                }
                iVar1 = FUN_004a1738(param_1,1,param_3);
                return iVar1;
              }
            }
            else {
              FUN_0049ca30(param_1,0);
            }
          }
        }
      }
    }
  }
  FUN_00497a6c(plVar2);
  if (param_3 == 0) {
    return param_4;
  }
LAB_004a1e78:
  if (*(long *)(param_1 + 0x270) != 0) {
    *(undefined8 *)(param_1 + 0x270) = 0;
    FUN_0049a7f4();
  }
  return param_4;
}

