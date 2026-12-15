// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0040a998
// address: 0x40a998
// body: available
// range: 0x40a6b8-0x40ab2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040a998(undefined1 *param_1,long param_2,uint param_3)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  ushort uVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined8 local_10;
  long local_8;
  
LAB_0040a9b0:
  switch(param_3) {
  case 1:
    if (CONCAT11(*param_1,param_1[1]) == 1) {
      lVar1 = (long)register0x00000008 + -0x20;
      FUN_004002dc(lVar1);
      uVar8 = FUN_00406174(param_1 + 2,param_1);
      FUN_00401fd8(lVar1,uVar8);
      while (cVar6 = FUN_004002ec(lVar1), cVar6 != '\0') {
        iVar7 = FUN_00401cf4(lVar1);
        cVar6 = FUN_00401514(*(undefined8 *)(param_2 + 8),iVar7);
        if (cVar6 != '\0') {
          FUN_004013e0(*(undefined8 *)(param_2 + 8),iVar7 + CONCAT11(param_1[4],param_1[5]) & 0xffff
                      );
        }
        FUN_00402158(lVar1);
      }
    }
    else if (CONCAT11(*param_1,param_1[1]) == 2) {
      FUN_004061a4();
    }
    return 0;
  case 2:
    if (CONCAT11(*param_1,param_1[1]) == 1) {
      FUN_00406830(param_1);
    }
    break;
  case 3:
    if (CONCAT11(*param_1,param_1[1]) == 1) {
      FUN_00406280(param_1);
    }
    break;
  case 4:
    if (CONCAT11(*param_1,param_1[1]) == 1) {
      FUN_0040699c(param_1);
    }
    break;
  case 5:
    sVar4 = CONCAT11(*param_1,param_1[1]);
    if (sVar4 == 2) {
      uVar8 = FUN_00406174(param_1 + 2,param_1);
      cVar6 = FUN_00402188(uVar8,*(undefined8 *)(param_2 + 8));
      if (cVar6 != '\0') {
        uVar8 = FUN_00407f10(param_1 + 4,param_1);
        uVar2 = param_1[6];
        local_10 = &LAB_003fd694;
        uVar3 = param_1[7];
        local_8 = uVar8;
        for (uVar11 = 0; uVar11 < CONCAT11(uVar2,uVar3); uVar11 = uVar11 + 1) {
          cVar6 = FUN_00402488(uVar8,*(undefined8 *)(param_2 + 8),uVar11);
          if (cVar6 != '\0') {
            uVar9 = FUN_0040336c(param_1 + 6,uVar11);
            uVar9 = FUN_00408c74(uVar9,param_1);
            FUN_00400668(uVar9,param_2,&local_10);
          }
        }
      }
    }
    else if (sVar4 == 3) {
      uVar8 = FUN_00406174(param_1 + 6,param_1);
      cVar6 = FUN_00402188(uVar8,*(undefined8 *)(param_2 + 8));
      if (cVar6 != '\0') {
        uVar2 = param_1[4];
        uVar5 = CONCAT11(param_1[2],param_1[3]);
        uVar3 = param_1[5];
        iVar7 = uVar5 - 1;
        if (uVar5 == 0) {
          iVar7 = 0;
        }
        cVar6 = FUN_003fce88(param_2 + 8,iVar7,param_1 + 8,FUN_003feaf0,param_1);
        if (cVar6 != '\0') {
          FUN_003fca44(param_2,CONCAT11(uVar2,uVar3),param_1 + 6 + (ulong)uVar5 * 2);
        }
      }
    }
    else if (sVar4 == 1) {
      uVar8 = FUN_00406174(param_1 + 2,param_1);
      uVar2 = param_1[4];
      local_10 = &LAB_003fd63c;
      local_8 = 0;
      uVar3 = param_1[5];
      for (uVar11 = 0; uVar11 < CONCAT11(uVar2,uVar3); uVar11 = uVar11 + 1) {
        cVar6 = FUN_00402200(uVar8,*(undefined8 *)(param_2 + 8),uVar11);
        if (cVar6 != '\0') {
          uVar9 = FUN_0040336c(param_1 + 4,uVar11);
          uVar9 = FUN_00408c74(uVar9,param_1);
          FUN_00400668(uVar9,param_2,&local_10);
        }
      }
    }
    return 0;
  case 6:
    sVar4 = CONCAT11(*param_1,param_1[1]);
    if (sVar4 == 2) {
      FUN_00409000(param_1);
    }
    else if (sVar4 == 3) {
      FUN_004064a0(param_1);
    }
    else if (sVar4 == 1) {
      FUN_00408e10(param_1);
    }
    break;
  case 7:
    goto switchD_0040a9c8_caseD_7;
  case 8:
    if (CONCAT11(*param_1,param_1[1]) == 1) {
      FUN_0040669c(param_1);
    }
  }
  return 0;
switchD_0040a9c8_caseD_7:
  if (CONCAT11(*param_1,param_1[1]) != 1) {
    return 0;
  }
  local_8 = param_2;
  puVar10 = (undefined1 *)FUN_004091d8(param_1);
  param_3 = (uint)CONCAT11(param_1[2],param_1[3]);
  param_2 = local_8;
  param_1 = puVar10;
  goto LAB_0040a9b0;
}

