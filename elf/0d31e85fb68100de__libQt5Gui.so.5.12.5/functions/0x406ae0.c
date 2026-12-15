// 功能：功能未能确认；函数体调用了 FUN_003ffdbc、FUN_00406ab0。
// rea decompile_all
// name: FUN_00406ae0
// address: 0x406ae0
// body: available
// range: 0x406ae0-0x406d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2
FUN_00406ae0(undefined1 *param_1,undefined8 param_2,uint param_3,undefined4 param_4,
            undefined8 param_5,uint param_6,uint *param_7,long param_8)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  short sVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  long lVar11;
  int local_2c;
  undefined1 *local_20;
  int local_8;
  int iStack_4;
  
  if (param_7 != (uint *)0x0) {
    puVar10 = param_1 + (ulong)param_6 * 2 + 2;
    uVar5 = CONCAT11(*param_1,param_1[1]) - param_6;
    if (CONCAT11(*param_1,param_1[1]) < param_6) {
      uVar5 = 0;
    }
    lVar11 = 0;
    uVar1 = *param_7;
    if (uVar5 < *param_7) {
      uVar1 = uVar5;
    }
    *param_7 = uVar1;
    local_20 = &DAT_00466bd0;
    for (; (uint)lVar11 < uVar1; lVar11 = lVar11 + 1) {
      puVar2 = local_20;
      if (CONCAT11(*puVar10,puVar10[1]) != 0) {
        puVar2 = param_1 + CONCAT11(*puVar10,puVar10[1]);
      }
      sVar6 = CONCAT11(*puVar2,puVar2[1]);
      if (sVar6 == 2) {
        iVar8 = FUN_003ffdbc(param_2,param_4,CONCAT11(puVar2[2],puVar2[3]),param_3,&local_8,
                             &iStack_4);
        local_2c = 0;
        if (iVar8 != 0) {
          piVar7 = &local_8;
          if ((param_3 & 0xfffffffe) != 4) {
            piVar7 = &iStack_4;
          }
          local_2c = *piVar7;
        }
      }
      else if (sVar6 == 3) {
        uVar3 = puVar2[2];
        uVar4 = puVar2[3];
        uVar9 = FUN_00406ab0(puVar2 + 4);
        if ((param_3 & 0xfffffffe) == 4) {
          local_2c = FUN_003ffcec();
          iVar8 = FUN_00404624(uVar9,param_2,param_5);
        }
        else {
          local_2c = FUN_003ffd54(param_2,(int)CONCAT11(uVar3,uVar4));
          iVar8 = FUN_004046dc(uVar9,param_2,param_5);
        }
        local_2c = local_2c + iVar8;
      }
      else if (sVar6 == 1) {
        if ((param_3 & 0xfffffffe) == 4) {
          local_2c = FUN_003ffcec();
        }
        else {
          local_2c = FUN_003ffd54(param_2,(int)CONCAT11(puVar2[2],puVar2[3]));
        }
      }
      else {
        local_2c = 0;
      }
      puVar10 = puVar10 + 2;
      *(int *)(param_8 + lVar11 * 4) = local_2c;
    }
  }
  return CONCAT11(*param_1,param_1[1]);
}

