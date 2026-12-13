// 功能：功能未能确认；可见对 strcmp、strmatch 的调用。
// rea decompile_all
// name: binary_test
// address: 0x450428
// body: available
// range: 0x450428-0x450667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4505d0 to 0x450238 FUN_00450238 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4505ec to 0x450320 FUN_00450320 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong binary_test(byte *param_1,char *param_2,char *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  
  uVar6 = param_4 & 1;
  bVar1 = *param_1;
  bVar2 = param_1[1];
  if ((bVar1 == 0x3d) && ((bVar2 == 0 || ((bVar2 == 0x3d && (param_1[2] == 0)))))) {
    if ((param_4 & 1) == 0) {
      if (*param_2 != *param_3) goto LAB_004504ac;
      iVar4 = strcmp(param_2,param_3);
    }
    else {
      uVar6 = 0;
      if (extended_glob != 0) {
        uVar6 = 0x20;
      }
      uVar8 = 0;
      if (match_ignore_case != 0) {
        uVar8 = 0x10;
      }
      iVar4 = strmatch(param_3,param_2,uVar6 | uVar8);
    }
    uVar6 = (uint)(iVar4 == 0);
    goto LAB_004504ac;
  }
  if (((bVar1 & 0xfd) == 0x3c) && (bVar2 == 0)) {
    uVar6 = strcmp(param_2,param_3);
    if (bVar1 == 0x3e) {
      uVar6 = (uint)(0 < (int)uVar6);
    }
    else {
      uVar6 = uVar6 >> 0x1f;
    }
    goto LAB_004504ac;
  }
  bVar3 = param_1[2];
  if ((bVar1 == 0x21) && (bVar2 == 0x3d)) {
    if (bVar3 == 0) {
      if ((param_4 & 1) == 0) {
        if (*param_2 == *param_3) {
          iVar4 = strcmp(param_2,param_3);
          uVar6 = (uint)(iVar4 == 0);
        }
        uVar6 = uVar6 ^ 1;
      }
      else {
        uVar6 = 0;
        if (extended_glob != 0) {
          uVar6 = 0x20;
        }
        uVar8 = 0;
        if (match_ignore_case != 0) {
          uVar8 = 0x10;
        }
        iVar4 = strmatch(param_3,param_2,uVar6 | uVar8);
        uVar6 = (uint)(iVar4 != 0);
      }
      goto LAB_004504ac;
    }
    if (bVar3 != 0x74) goto LAB_00450640;
switchD_004505bc_caseD_68:
    uVar6 = 0;
LAB_004504ac:
    return (ulong)uVar6;
  }
  if (bVar3 != 0x74) {
    if (bVar2 == 0x65) {
      if (bVar3 == 0x66) {
        uVar7 = 2;
        goto LAB_004505c4;
      }
      if (bVar3 == 0x71) {
        uVar7 = 0;
        goto LAB_004505e0;
      }
    }
    else {
LAB_00450640:
      if (bVar3 == 0x65) {
        if (bVar2 == 0x6c) {
          uVar7 = 4;
          goto LAB_004505e0;
        }
        if (bVar2 == 0x6e) {
          uVar7 = 1;
          goto LAB_004505e0;
        }
        if (bVar2 == 0x67) {
          uVar7 = 5;
          goto LAB_004505e0;
        }
      }
    }
    goto switchD_004505bc_caseD_68;
  }
  switch(bVar2) {
  case 0x67:
    uVar7 = 3;
    break;
  default:
    goto switchD_004505bc_caseD_68;
  case 0x6c:
    uVar7 = 2;
    break;
  case 0x6e:
    uVar7 = 0;
    goto LAB_004505c4;
  case 0x6f:
    uVar7 = 1;
LAB_004505c4:
    uVar5 = FUN_00450238(param_2,param_3,uVar7);
    return uVar5;
  }
LAB_004505e0:
  uVar5 = FUN_00450320(param_2,param_3,uVar7);
  return uVar5;
}

