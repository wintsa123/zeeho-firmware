// 功能：功能未能确认；函数体调用了 FUN_003ffdbc、FUN_003ffcec。
// rea decompile_all
// name: FUN_00407310
// address: 0x407310
// body: available
// range: 0x407310-0x4074f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00407310(undefined1 *param_1,long param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int local_8;
  int local_4;
  
  *param_5 = 0;
  *param_4 = 0;
  sVar2 = CONCAT11(*param_1,param_1[1]);
  if (sVar2 == 2) {
    lVar7 = *(long *)(param_2 + 0x80);
    iVar4 = *(int *)(lVar7 + 0x80);
    iVar1 = *(int *)(lVar7 + 0x84);
    if (iVar4 == 0 && iVar1 == 0) {
      bVar3 = false;
    }
    else {
      iVar5 = FUN_003ffdbc(lVar7,param_3,CONCAT11(param_1[6],param_1[7]),4,&local_8,&local_4);
      bVar3 = iVar5 != 0;
    }
    if (iVar4 == 0 || (bool)(bVar3 ^ 1U)) {
      local_8 = FUN_003ffcec(lVar7,CONCAT11(param_1[2],param_1[3]));
    }
    *param_4 = local_8;
    if (iVar1 != 0 && !(bool)(bVar3 ^ 1U)) goto LAB_004073a8;
  }
  else {
    if (sVar2 == 3) {
      lVar7 = *(long *)(param_2 + 0x80);
      iVar4 = FUN_003ffcec(lVar7,CONCAT11(param_1[2],param_1[3]));
      *param_4 = iVar4;
      iVar4 = FUN_003ffd54(lVar7,CONCAT11(param_1[4],param_1[5]));
      *param_5 = iVar4;
      if ((*(int *)(lVar7 + 0x80) != 0) || (*(int *)(lVar7 + 0x8c) != 0)) {
        uVar6 = FUN_00406ab0(param_1 + 6,param_1);
        iVar4 = FUN_00404624(uVar6,lVar7,*(undefined8 *)(param_2 + 0xa8));
        *param_4 = *param_4 + iVar4;
      }
      if ((*(int *)(lVar7 + 0x84) == 0) && (*(int *)(lVar7 + 0x8c) == 0)) {
        return;
      }
      uVar6 = FUN_00406ab0(param_1 + 8,param_1);
      iVar4 = FUN_004046dc(uVar6,lVar7,*(undefined8 *)(param_2 + 0xa8));
      local_4 = *param_5 + iVar4;
      goto LAB_004073a8;
    }
    if (sVar2 != 1) {
      return;
    }
    lVar7 = *(long *)(param_2 + 0x80);
    iVar4 = FUN_003ffcec(lVar7,CONCAT11(param_1[2],param_1[3]));
    *param_4 = iVar4;
  }
  local_4 = FUN_003ffd54(lVar7,CONCAT11(param_1[4],param_1[5]));
LAB_004073a8:
  *param_5 = local_4;
  return;
}

