// 功能：功能未能确认；可见返回表达式 iVar5 == 0。
// rea decompile_all
// name: FUN_003dd2cc
// address: 0x3dd2cc
// body: available
// range: 0x3dd2cc-0x3dd5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003dd2cc(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong extraout_x1;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  int extraout_w9;
  int local_10;
  int local_c;
  int local_8;
  int iStack_4;
  
  if (((100000 < *param_2) || (uVar1 = param_2[1], (int)uVar1 < 0)) ||
     ((int)(100000 - *param_2) < (int)uVar1)) {
    return true;
  }
  uVar2 = param_2[2];
  if (100000 < uVar2) {
    return true;
  }
  if ((int)param_2[3] < 0) {
    return true;
  }
  if ((int)(100000 - uVar2) < (int)param_2[3]) {
    return true;
  }
  uVar3 = param_2[4];
  if (100000 < uVar3) {
    return true;
  }
  uVar4 = param_2[5];
  if ((int)uVar4 < 0) {
    return true;
  }
  if ((int)(100000 - uVar3) < (int)uVar4) {
    return true;
  }
  if (100000 < param_2[6]) {
    return true;
  }
  if ((int)param_2[7] < 5) {
    return true;
  }
  if ((int)(100000 - param_2[6]) < (int)param_2[7]) {
    return true;
  }
  iVar5 = FUN_003dc908(&local_8,uVar2 - uVar3,uVar1 - uVar4,7,param_2,param_1);
  if (iVar5 != 0) {
    piVar9 = &iStack_4;
    iVar5 = FUN_003dc908(piVar9,param_2[3] - param_2[5],*param_2 - param_2[4],7);
    if (((iVar5 != 0) &&
        (iVar5 = local_8,
        iVar6 = FUN_003dc908(extraout_x8,param_2[2] - param_2[4],param_2[7] - param_2[5],7),
        iVar6 != 0)) &&
       (iVar6 = FUN_003dc908(piVar9,param_2[3] - param_2[5],param_2[6] - param_2[4],7), iVar6 != 0))
    {
      uVar7 = (ulong)(uint)(iVar5 - extraout_w9);
      iVar5 = FUN_003dc908(&local_10,param_2[7],uVar7,local_8 - iStack_4);
      if ((iVar5 != 0) && ((int)param_2[7] < local_10)) {
        iVar5 = FUN_003dc908(extraout_x8_00,param_2[1] - param_2[5],param_2[6] - param_2[4],7);
        if (iVar5 == 0) {
          return (bool)2;
        }
        iVar5 = FUN_003dc908(piVar9,*param_2 - param_2[4],param_2[7] - param_2[5],7);
        if (iVar5 == 0) {
          return (bool)2;
        }
        iVar5 = FUN_003dc908(&local_c,param_2[7],uVar7 & 0xffffffff,local_8 - iStack_4);
        if ((iVar5 != 0) && ((int)param_2[7] < local_c)) {
          iVar5 = FUN_003dd27c();
          iVar6 = FUN_003dd27c(local_10);
          iVar5 = iVar5 - iVar6;
          iVar6 = FUN_003dd27c(extraout_x1 & 0xffffffff);
          uVar7 = (ulong)(uint)(iVar5 - iVar6);
          if (0 < iVar5 - iVar6) {
            uVar8 = 100000;
            iVar5 = FUN_003dc908(param_1,*param_2,100000);
            if (((((iVar5 != 0) && (iVar5 = FUN_003dc908(param_1 + 4,param_2[1]), iVar5 != 0)) &&
                 (iVar5 = FUN_003dc908(param_1 + 8,((int)uVar8 - *param_2) - param_2[1]), iVar5 != 0
                 )) && ((iVar5 = FUN_003dc908(param_1 + 0xc,param_2[2]), iVar5 != 0 &&
                        (iVar5 = FUN_003dc908(param_1 + 0x10,param_2[3]), iVar5 != 0)))) &&
               ((iVar5 = FUN_003dc908(param_1 + 0x14,((int)uVar8 - param_2[2]) - param_2[3]),
                iVar5 != 0 &&
                (iVar5 = FUN_003dc908(param_1 + 0x18,param_2[4],uVar7 & 0xffffffff,
                                      uVar8 & 0xffffffff), iVar5 != 0)))) {
              iVar6 = 100000;
              iVar5 = FUN_003dc908(param_1 + 0x1c,param_2[5]);
              if (iVar5 != 0) {
                iVar5 = FUN_003dc908(param_1 + 0x20,(iVar6 - param_2[4]) - param_2[5]);
                return iVar5 == 0;
              }
            }
          }
        }
      }
      return true;
    }
  }
  return (bool)2;
}

