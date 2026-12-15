// 功能：功能未能确认；可见对 glob_patscan_wc、wcscmp 的调用。
// rea decompile_all
// name: FUN_00477ce4
// address: 0x477ce4
// body: available
// range: 0x477ce4-0x478023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00477ce4(undefined8 param_1,wchar_t *param_2,wchar_t *param_3,int *param_4,int *param_5,
                 uint param_6)

{
  uint uVar1;
  wchar_t wVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint extraout_w13;
  undefined8 extraout_x13;
  wchar_t *pwVar8;
  byte unaff_w25;
  wchar_t *pwVar9;
  
  piVar5 = (int *)glob_patscan_wc(param_4 + (*param_4 == 0x28),param_5,0);
  if (piVar5 == (int *)0x0) {
    if ((int)((long)param_5 - (long)(param_4 + -1) >> 2) ==
        (int)((long)param_3 - (long)param_2 >> 2)) {
      iVar4 = *param_5;
      wVar2 = *param_3;
      if (iVar4 != 0) {
        *param_5 = 0;
      }
      if (wVar2 != L'\0') {
        *param_3 = L'\0';
      }
      iVar3 = wcscmp(param_4 + -1,param_2);
      if (iVar4 != 0) {
        *param_5 = iVar4;
      }
      if (wVar2 != L'\0') {
        *param_3 = wVar2;
      }
      return iVar3 != 0;
    }
  }
  else if (extraout_w13 < 0x2c) {
    if (extraout_w13 < 0x2a) {
      if (extraout_w13 == 0x21) {
        for (pwVar8 = param_2; pwVar8 <= param_3; pwVar8 = pwVar8 + 1) {
          piVar7 = param_4 + 1;
          do {
            piVar7 = (int *)glob_patscan_wc(piVar7,param_5,0x7c);
            iVar4 = FUN_00478024(param_2,pwVar8,extraout_x13,piVar7 + -1,param_6);
            if (iVar4 == 0) goto LAB_00477fb4;
          } while (piVar5 != piVar7);
          uVar1 = param_6 & 0xfffffffb;
          if (pwVar8 <= param_2) {
            uVar1 = param_6;
          }
          iVar4 = FUN_00478024(pwVar8,param_3,piVar5,param_5,uVar1);
          if (iVar4 == 0) {
            return false;
          }
LAB_00477fb4:
        }
      }
    }
    else {
      if ((extraout_w13 == 0x2a) &&
         (iVar4 = FUN_00478024(param_2,param_3,piVar5,param_5,param_6), iVar4 == 0)) {
        return false;
      }
      piVar7 = param_4 + 1;
      do {
        piVar6 = (int *)glob_patscan_wc(piVar7,param_5,0x7c);
        for (pwVar8 = param_2; pwVar8 <= param_3; pwVar8 = pwVar8 + 1) {
          iVar4 = FUN_00478024(param_2,pwVar8,piVar7,piVar6 + -1,param_6);
          if (iVar4 == 0) {
            uVar1 = param_6 & 0xfffffffb;
            if (pwVar8 <= param_2) {
              uVar1 = param_6;
            }
            iVar3 = FUN_00478024(pwVar8,param_3,piVar5,param_5,uVar1);
            if (iVar3 == 0) {
              unaff_w25 = 1;
            }
            else if (pwVar8 == param_2) {
              unaff_w25 = 0;
            }
            else {
              iVar3 = FUN_00478024(pwVar8,param_3,param_4 + -1,param_5,uVar1);
              unaff_w25 = iVar3 == 0;
            }
          }
          if ((unaff_w25 & iVar4 == 0) != 0) {
            return false;
          }
        }
        piVar7 = piVar6;
      } while (piVar5 != piVar6);
    }
  }
  else if (extraout_w13 - 0x3f < 2) {
    if ((extraout_w13 == 0x3f) &&
       (iVar4 = FUN_00478024(param_2,param_3,piVar5,param_5,param_6), iVar4 == 0)) {
      return false;
    }
    pwVar8 = param_2;
    if (param_5 == piVar5) {
      pwVar8 = param_3;
    }
    piVar7 = param_4 + 1;
    do {
      piVar6 = (int *)glob_patscan_wc(piVar7,param_5,0x7c);
      for (pwVar9 = pwVar8; pwVar9 <= param_3; pwVar9 = pwVar9 + 1) {
        uVar1 = param_6 & 0xfffffffb;
        if (pwVar9 <= param_2) {
          uVar1 = param_6;
        }
        iVar4 = FUN_00478024(param_2,pwVar9,piVar7,piVar6 + -1,param_6);
        if ((iVar4 == 0) && (iVar4 = FUN_00478024(pwVar9,param_3,piVar5,param_5,uVar1), iVar4 == 0))
        {
          return false;
        }
      }
      piVar7 = piVar6;
    } while (piVar5 != piVar6);
  }
  return true;
}

