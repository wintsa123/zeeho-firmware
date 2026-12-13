// 功能：功能未能确认；可见对 glob_patscan、strcmp 的调用。
// rea decompile_all
// name: FUN_00476c40
// address: 0x476c40
// body: available
// range: 0x476c40-0x476f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00476c40(undefined8 param_1,char *param_2,char *param_3,char *param_4,char *param_5,
                 uint param_6)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int extraout_w12;
  undefined8 extraout_x12;
  char *pcVar10;
  byte unaff_w25;
  
  pcVar6 = param_4;
  if (*param_4 == '(') {
    pcVar6 = param_4 + 1;
  }
  pcVar6 = (char *)glob_patscan(pcVar6,param_5,0);
  if (pcVar6 == (char *)0x0) {
    if ((int)param_5 - (int)(param_4 + -1) == (int)param_3 - (int)param_2) {
      cVar2 = *param_5;
      cVar3 = *param_3;
      if (cVar2 != '\0') {
        *param_5 = '\0';
      }
      if (cVar3 != '\0') {
        *param_3 = '\0';
      }
      iVar4 = strcmp(param_4 + -1,param_2);
      if (cVar2 != '\0') {
        *param_5 = cVar2;
      }
      if (cVar3 != '\0') {
        *param_3 = cVar3;
      }
      return iVar4 != 0;
    }
  }
  else if (extraout_w12 < 0x2c) {
    if (extraout_w12 < 0x2a) {
      if (extraout_w12 == 0x21) {
        for (pcVar10 = param_2; pcVar10 <= param_3; pcVar10 = pcVar10 + 1) {
          pcVar9 = param_4 + 1;
          do {
            pcVar9 = (char *)glob_patscan(pcVar9,param_5,0x7c);
            iVar4 = FUN_00476f74(param_2,pcVar10,extraout_x12,pcVar9 + -1,param_6);
            if (iVar4 == 0) goto LAB_00476f04;
          } while (pcVar6 != pcVar9);
          uVar1 = param_6 & 0xfffffffb;
          if (pcVar10 <= param_2) {
            uVar1 = param_6;
          }
          iVar4 = FUN_00476f74(pcVar10,param_3,pcVar6,param_5,uVar1);
          if (iVar4 == 0) {
            return false;
          }
LAB_00476f04:
        }
      }
    }
    else {
      if ((extraout_w12 == 0x2a) &&
         (iVar4 = FUN_00476f74(param_2,param_3,pcVar6,param_5,param_6), iVar4 == 0)) {
        return false;
      }
      pcVar10 = param_4 + 1;
      do {
        pcVar8 = (char *)glob_patscan(pcVar10,param_5,0x7c);
        for (pcVar9 = param_2; pcVar9 <= param_3; pcVar9 = pcVar9 + 1) {
          iVar4 = FUN_00476f74(param_2,pcVar9,pcVar10,pcVar8 + -1,param_6);
          if (iVar4 == 0) {
            uVar1 = param_6 & 0xfffffffb;
            if (pcVar9 <= param_2) {
              uVar1 = param_6;
            }
            iVar5 = FUN_00476f74(pcVar9,param_3,pcVar6,param_5,uVar1);
            if (iVar5 == 0) {
              unaff_w25 = 1;
            }
            else if (pcVar9 == param_2) {
              unaff_w25 = 0;
            }
            else {
              iVar5 = FUN_00476f74(pcVar9,param_3,param_4 + -1,param_5,uVar1);
              unaff_w25 = iVar5 == 0;
            }
          }
          if ((unaff_w25 & iVar4 == 0) != 0) {
            return false;
          }
        }
        pcVar10 = pcVar8;
      } while (pcVar6 != pcVar8);
    }
  }
  else if (extraout_w12 - 0x3fU < 2) {
    if ((extraout_w12 == 0x3f) &&
       (iVar4 = FUN_00476f74(param_2,param_3,pcVar6,param_5,param_6), iVar4 == 0)) {
      return false;
    }
    pcVar10 = param_2;
    if (param_5 == pcVar6) {
      pcVar10 = param_3;
    }
    pcVar9 = param_4 + 1;
    do {
      pcVar7 = (char *)glob_patscan(pcVar9,param_5,0x7c);
      for (pcVar8 = pcVar10; pcVar8 <= param_3; pcVar8 = pcVar8 + 1) {
        uVar1 = param_6 & 0xfffffffb;
        if (pcVar8 <= param_2) {
          uVar1 = param_6;
        }
        iVar4 = FUN_00476f74(param_2,pcVar8,pcVar9,pcVar7 + -1,param_6);
        if ((iVar4 == 0) && (iVar4 = FUN_00476f74(pcVar8,param_3,pcVar6,param_5,uVar1), iVar4 == 0))
        {
          return false;
        }
      }
      pcVar9 = pcVar7;
    } while (pcVar6 != pcVar7);
  }
  return true;
}

