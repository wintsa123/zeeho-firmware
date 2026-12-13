// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_004aea68
// address: 0x4aea68
// body: available
// range: 0x4aea68-0x4aed13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004aea68(int *param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  
  if (param_1 == (int *)0x0) {
    uVar4 = 0;
    uVar8 = 0;
    goto LAB_004aece0;
  }
  FUN_004ae9c8();
  lVar5 = DAT_00529378;
  puVar2 = DAT_00529370;
  switch(*param_1) {
  case 0:
    pcVar7 = FUN_004b378c;
    break;
  case 1:
    pcVar7 = FUN_004b345c;
    break;
  case 2:
    iVar3 = param_1[1];
    *(int *)(DAT_00529378 + 0x2c0) = iVar3;
    *(int *)(puVar2 + 0x10) = iVar3;
    if (DAT_005292f8 != 0) {
      *(int *)(lVar5 + 0x2c0) = iVar3 - (DAT_005292f8 + -1);
    }
    FUN_004b05fc(*(undefined8 *)(param_1 + 4));
    FUN_004a7a14(*(undefined8 *)(param_1 + 4));
    uVar4 = FUN_004b0550(*(undefined8 *)(param_1 + 4));
    if (uVar4 == 0) {
      uVar4 = FUN_004aea68(*(undefined8 *)(param_1 + 2),param_2 & 2);
    }
    uVar8 = 0;
    if (*(long *)(param_1 + 4) != 0) {
      FUN_004a9258(0);
    }
    goto LAB_004aeccc;
  case 3:
  case 4:
    pcVar7 = FUN_004b2674;
    break;
  case 5:
  case 6:
  case 7:
    uVar1 = *param_1 - 5;
    uVar8 = 0;
    uVar4 = FUN_004aea68(*(undefined8 *)(param_1 + 2),((uVar1 >> 1) - 1 | param_2) & 2);
    if ((uVar1 == (uVar4 == 0)) || (DAT_005292e8 != 0)) goto LAB_004aece0;
LAB_004aec0c:
    param_1 = *(int **)(param_1 + 4);
    goto LAB_004aec10;
  case 8:
    uVar8 = 0;
    uVar4 = FUN_004aea68(*(undefined8 *)(param_1 + 2),2);
    if (DAT_005292e8 != 0) goto LAB_004aece0;
    if (uVar4 == 0) goto LAB_004aec0c;
    param_1 = *(int **)(param_1 + 6);
    uVar4 = 0;
    if (param_1 == (int *)0x0) goto LAB_004aeccc;
LAB_004aec10:
    uVar8 = 0;
    pcVar7 = FUN_004aea68;
    goto LAB_004aec18;
  case 9:
  case 10:
    pcVar7 = FUN_004b24cc;
    goto LAB_004aebe0;
  case 0xb:
    pcVar7 = FUN_004b2574;
    goto LAB_004aebe0;
  case 0xc:
    pcVar7 = FUN_004b2348;
LAB_004aebe0:
    uVar8 = 0;
    goto LAB_004aec18;
  default:
    iVar3 = FUN_004aea68(*(undefined8 *)(param_1 + 2),2);
    uVar4 = (uint)(iVar3 == 0);
    goto LAB_004aecc8;
  case 0xe:
    *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
    iVar3 = FUN_004aca48(0,param_1);
    lVar5 = FUN_004a5984((long)iVar3 + 8);
    DAT_00526e90 = lVar5 + 8;
    DAT_00526d68 = lVar5 + (long)iVar3 + 8;
    FUN_004a7c1c(param_1);
    lVar6 = FUN_004a7e30(*(undefined8 *)(param_1 + 2),1);
    if (*(int *)(lVar6 + 0x10) == 1) {
      FUN_004a7b28(*(undefined8 *)(lVar6 + 8));
    }
    *(undefined1 *)(lVar6 + 0x14) = 0;
    *(long *)(lVar6 + 8) = lVar5;
    uVar4 = 0;
    *(undefined4 *)(lVar6 + 0x10) = 1;
    FUN_004a8358();
LAB_004aecc8:
    uVar8 = 0;
    goto LAB_004aeccc;
  }
  uVar8 = 0;
  if (DAT_00529370[0x55] != '\0') {
    uVar8 = -(uint)((param_2 & 2) == 0);
  }
LAB_004aec18:
  uVar4 = (*pcVar7)(param_1,param_2);
LAB_004aeccc:
  *DAT_00529370 = (char)uVar4;
LAB_004aece0:
  FUN_004ae9c8();
  if ((uVar8 & uVar4) == 0) goto LAB_004aecf4;
  do {
    FUN_004a7fcc(4);
LAB_004aecf4:
  } while ((param_2 & 1) != 0);
  return *DAT_00529370;
}

