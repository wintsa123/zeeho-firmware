// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0040ce30
// address: 0x40ce30
// body: available
// range: 0x40ce30-0x40cf63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40ce90 to 0x40c038 FUN_0040c038 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40cea8 to 0x40c1f8 FUN_0040c1f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40cec0 to 0x40c2d4 FUN_0040c2d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40cf20 to 0x40b600 FUN_0040b600 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40cf38 to 0x40b79c FUN_0040b79c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40cf50 to 0x40cd94 FUN_0040cd94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040ce30(undefined1 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  char cVar8;
  ulong uVar9;
  uint uVar10;
  undefined1 *puVar11;
  
  uVar9 = FUN_0040198c();
  if ((uVar9 & 0xff) == 0) {
switchD_0040ce78_default:
    return uVar9;
  }
  switch(param_3) {
  case 1:
    uVar9 = FUN_0040c038(param_1,param_2);
    return uVar9;
  case 2:
    uVar9 = FUN_0040c1f8(param_1,param_2);
    return uVar9;
  case 3:
    uVar9 = FUN_0040c2d4(param_1,param_2);
    return uVar9;
  case 4:
    bVar7 = FUN_0040198c();
    if (bVar7 != 0) {
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return (ulong)bVar7;
      }
      cVar8 = FUN_003f85c8(param_2,param_1,0xc);
      if (((cVar8 != '\0') && (cVar8 = FUN_004026a0(param_1 + 2,param_2,param_1), cVar8 != '\0')) &&
         ((cVar8 = FUN_004026a0(param_1 + 4,param_2,param_1), cVar8 != '\0' &&
          (cVar8 = FUN_004041f4(param_1 + 8,param_2,param_1), cVar8 != '\0')))) {
        uVar9 = FUN_004042a8(param_1 + 10,param_2,param_1,CONCAT11(param_1[6],param_1[7]));
        return uVar9;
      }
    }
    return 0;
  case 5:
    break;
  case 6:
    bVar7 = FUN_0040198c();
    if (bVar7 != 0) {
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return (ulong)bVar7;
      }
      cVar8 = FUN_003f85c8(param_2,param_1,0xc);
      if ((((cVar8 != '\0') && (cVar8 = FUN_004026a0(param_1 + 2,param_2,param_1), cVar8 != '\0'))
          && (cVar8 = FUN_004026a0(param_1 + 4,param_2,param_1), cVar8 != '\0')) &&
         (cVar8 = FUN_004041f4(param_1 + 8,param_2,param_1), cVar8 != '\0')) {
        uVar9 = FUN_004042a8(param_1 + 10,param_2,param_1,CONCAT11(param_1[6],param_1[7]));
        return uVar9;
      }
    }
    return 0;
  case 7:
    uVar9 = FUN_0040b600(param_1,param_2);
    return uVar9;
  case 8:
    uVar9 = FUN_0040b79c(param_1,param_2);
    return uVar9;
  case 9:
    uVar9 = FUN_0040cd94(param_1,param_2);
    return uVar9;
  default:
    goto switchD_0040ce78_default;
  }
  bVar7 = FUN_0040198c();
  uVar10 = (uint)bVar7;
  if (bVar7 != 0) {
    if (CONCAT11(*param_1,param_1[1]) != 1) goto LAB_0040c4dc;
    cVar8 = FUN_003f85c8(param_2,param_1,0xc);
    if (((cVar8 != '\0') && (cVar8 = FUN_004026a0(param_1 + 2,param_2,param_1), cVar8 != '\0')) &&
       ((cVar8 = FUN_004026a0(param_1 + 4,param_2,param_1), cVar8 != '\0' &&
        (cVar8 = FUN_004041f4(param_1 + 8,param_2,param_1), cVar8 != '\0')))) {
      bVar7 = FUN_003f85c8(param_2,param_1 + 10,2);
      uVar10 = (uint)bVar7;
      if (bVar7 != 0) {
        uVar9 = (ulong)(uint)CONCAT11(param_1[10],param_1[0xb]);
        if (CONCAT11(param_1[10],param_1[0xb]) == 0) goto LAB_0040c4dc;
        cVar8 = FUN_003f85c8(param_2,param_1,uVar9);
        if (cVar8 != '\0') {
          puVar2 = param_1 + uVar9;
          cVar8 = FUN_0040198c(puVar2,param_2);
          if (cVar8 != '\0') {
            uVar6 = param_1[uVar9];
            puVar1 = puVar2 + 2;
            uVar3 = puVar2[1];
            cVar8 = FUN_003ffcc8(param_2,puVar1,2,(uint)CONCAT11(uVar6,uVar3));
            if (cVar8 != '\0') {
              uVar4 = param_1[6];
              uVar5 = param_1[7];
              puVar11 = puVar1;
              do {
                if (puVar11 == puVar1 + (ulong)(uint)CONCAT11(uVar6,uVar3) * 2) goto LAB_0040c4dc;
                cVar8 = FUN_004042a8(puVar11,param_2,puVar2,CONCAT11(uVar4,uVar5));
                puVar11 = puVar11 + 2;
              } while (cVar8 != '\0');
            }
          }
          bVar7 = FUN_003fcfd0(param_2);
          uVar10 = (uint)bVar7;
          if (bVar7 != 0) {
            *(undefined2 *)(param_1 + 10) = 0;
            goto LAB_0040c4dc;
          }
        }
      }
    }
  }
  uVar10 = 0;
LAB_0040c4dc:
  return (ulong)uVar10;
}

