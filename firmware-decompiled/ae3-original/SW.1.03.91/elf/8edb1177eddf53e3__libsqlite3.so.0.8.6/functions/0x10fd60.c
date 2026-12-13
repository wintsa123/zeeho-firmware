// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0010fd60
// address: 0x10fd60
// body: available
// range: 0x10fd60-0x11008f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010fd60(undefined8 param_1,long param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  
  lVar5 = FUN_0013a18c();
  uVar2 = 0x9a;
  if (param_4 == 0) {
    uVar2 = 0x9b;
  }
  do {
    if (param_2 == 0) {
      return;
    }
    uVar1 = *(uint *)(*(long *)(param_2 + 0x40) + 4);
    puVar6 = *(uint **)(*(long *)(param_2 + 0x60) + 0x20);
    if (puVar6 == (uint *)0x0) {
      uVar9 = 0;
      if (param_3 < 0) goto LAB_00110084;
LAB_0010fe38:
      iVar10 = param_5;
      if ((uVar1 >> 0x11 & 1) != 0) {
        if (uVar9 == 0) {
          iVar10 = param_6;
        }
        else {
          FUN_0013a0f4(lVar5,0x4f,param_6,param_5 + uVar9);
        }
        uVar9 = uVar9 + 1;
      }
    }
    else {
      uVar9 = *puVar6;
      if (-1 < param_3) {
        for (iVar10 = 0; iVar10 < (int)uVar9; iVar10 = iVar10 + 1) {
          FUN_0013a098(lVar5,0x5a,param_3,iVar10 + *(int *)(param_2 + 0x6c),param_5 + iVar10);
        }
        goto LAB_0010fe38;
      }
LAB_00110084:
      iVar10 = param_5 + *(int *)(param_2 + 0x6c);
    }
    if (((*(uint *)(*(long *)(param_2 + 0x40) + 4) >> 0xc & 1) == 0) ||
       (*(char *)(param_2 + 0x19) == 'W')) {
      if (*(int *)(param_2 + 0x58) == 0) {
        puVar7 = *(undefined **)(*(long *)(param_2 + 0x40) + 0x38);
        if ((puVar7 != &DAT_001adb2c) && (puVar7 != &DAT_001adb31)) {
          iVar3 = 0;
          if (*(long *)(param_2 + 0x38) != 0) {
            if (param_3 < 1) {
              iVar4 = iVar10 + uVar9;
            }
            else {
              iVar4 = FUN_001154cc(param_1);
              FUN_0013a098(lVar5,0x5a,param_3,uVar9 + *(int *)(param_2 + 0x6c),iVar4);
            }
            iVar3 = FUN_0013a098(lVar5,0x14,iVar4,0,1);
            if (0 < param_3) {
              FUN_0011e894(param_1,iVar4);
            }
          }
          if ((*(uint *)(*(long *)(param_2 + 0x40) + 4) >> 5 & 1) != 0) {
            uVar8 = FUN_00148af8(param_1,*(undefined8 *)
                                          (*(long *)(*(long *)(param_2 + 0x60) + 0x20) + 8));
            FUN_0013a214(lVar5,0x52,0,0,0,uVar8,0xfffffffe);
          }
          FUN_0013a098(lVar5,uVar2,param_4,iVar10,*(undefined4 *)(param_2 + 0x4c));
          FUN_00128718(lVar5,*(undefined8 *)(param_2 + 0x40),0xfffffff8);
          FUN_00114b84(lVar5,uVar9 & 0xff);
          if (iVar3 != 0) goto LAB_0010fee8;
        }
      }
      else {
        FUN_0013a0f4(lVar5,0x53,(*(int *)(param_2 + 0x58) + 1) - param_4,1);
      }
    }
    else {
      iVar3 = FUN_0013a76c(lVar5,0x32,iVar10);
      if (param_4 == 0) {
        FUN_0013a0f4(lVar5,0x53,*(int *)(param_2 + 0x58) + 1);
        FUN_0013a0f4(lVar5,0x4f,iVar10,*(undefined4 *)(param_2 + 0x58));
        FUN_0013a098(lVar5,0x66,*(int *)(param_2 + 0x58),2,*(int *)(param_2 + 0x58) + 2);
        FUN_0013a0f4(lVar5,0x85,*(undefined4 *)(param_2 + 0x54),*(int *)(param_2 + 0x58) + 2);
      }
      else {
        FUN_0013a1cc(lVar5,0x18,*(undefined4 *)(param_2 + 0x54),0,iVar10,1);
        FUN_0013a76c(lVar5,0x7c,*(undefined4 *)(param_2 + 0x54));
        FUN_00124204(lVar5,*(int *)(lVar5 + 0xb8) + -2);
      }
LAB_0010fee8:
      FUN_00124204(lVar5,iVar3);
    }
    param_2 = *(long *)(param_2 + 0x30);
  } while( true );
}

