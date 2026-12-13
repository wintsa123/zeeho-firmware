// 功能：功能未能确认；根据 *param_4 分派处理分支。
// rea decompile_all
// name: FUN_0013ae2c
// address: 0x13ae2c
// body: available
// range: 0x13ae2c-0x13b0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0013ae2c(long *param_1,long param_2,long param_3,undefined1 *param_4,undefined4 param_5,
            int param_6,int *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  
  lVar7 = param_1[2];
  uVar1 = *(undefined4 *)(lVar7 + 0xb8);
  uVar2 = FUN_00139e74(*(undefined8 *)(lVar7 + 0x18));
  if (param_6 != 0) {
    uVar3 = FUN_0013a76c(lVar7,0x14,param_6);
    uVar6 = *(undefined4 *)(param_3 + 8);
    uVar5 = *(undefined4 *)(param_3 + 0xc);
    if (param_7 != (int *)0x0) {
      *param_7 = *param_7 + 1;
    }
    iVar4 = FUN_0013a214(lVar7,0x57,uVar6,param_6 + 1,uVar5,param_7,0xfffffff7);
    FUN_0013a098(lVar7,0x10,iVar4 + 2,uVar2);
    FUN_00124204(lVar7,uVar3);
    FUN_0013a098(lVar7,0x4e,*(undefined4 *)(param_3 + 8),param_6 + 1,*(int *)(param_3 + 0xc) + -1);
    FUN_0013a0f4(lVar7,0x46,1,param_6);
  }
  if (*(char *)(*param_1 + 0x61) != '\0') {
    return 0;
  }
  FUN_0013a86c(lVar7,*(undefined4 *)(param_2 + 0x14),uVar2);
  switch(*param_4) {
  case 10:
    FUN_0013a098(param_1[2],0x4d,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_4 + 4),1);
    break;
  case 0xb:
    uVar6 = FUN_001154cc(param_1);
    FUN_0013a214(lVar7,0x66,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),uVar6,
                 *(undefined8 *)(param_4 + 0x10));
    FUN_0013a1cc(lVar7,0x85,*(undefined4 *)(param_4 + 4),uVar6,*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 0xc));
    goto LAB_0013afd4;
  case 0xc:
    uVar6 = FUN_001154cc(param_1);
    uVar5 = FUN_001154cc(param_1);
    FUN_0013a098(lVar7,0x66,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),uVar6);
    FUN_0013a0f4(lVar7,0x79,*(undefined4 *)(param_4 + 4),uVar5);
    FUN_0013a098(lVar7,0x7a,*(undefined4 *)(param_4 + 4),uVar6,uVar5);
    FUN_00114b84(lVar7,8);
    FUN_0011e894(param_1,uVar5);
LAB_0013afd4:
    FUN_0011e894(param_1,uVar6);
    break;
  case 0xd:
    if (*(int *)(param_4 + 8) == 0) {
      uVar6 = FUN_00115500(param_1,*(undefined4 *)(param_3 + 0xc));
      *(undefined4 *)(param_4 + 8) = uVar6;
      *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    }
    FUN_0013a098(param_1[2],0x4d,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_4 + 8),
                 *(undefined4 *)(param_3 + 0xc));
    FUN_0013a76c(lVar7,0xe,*(undefined4 *)(param_4 + 4));
    break;
  default:
    FUN_0013a0f4(lVar7,0x51,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_0013a0f4(lVar7,0x31,*(int *)(param_2 + 0x10),param_8);
  }
  FUN_00114b68(lVar7,uVar2);
  FUN_0013a76c(lVar7,0x42,param_5);
  return uVar1;
}

