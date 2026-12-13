// 功能：功能未能确认；可见对 strncpy、__errno_location 的调用。
// rea decompile_all
// name: fmtulong
// address: 0x47d49c
// body: available
// range: 0x47d49c-0x47d71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * fmtulong(ulong param_1,int param_2,char *param_3,long param_4,uint param_5)

{
  ulong uVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  ulong uVar7;
  char cVar8;
  
  if (param_2 == 0) {
    param_2 = 10;
  }
  if (0x3e < param_2 - 2U) {
    strncpy(param_3,"invalid base",param_4 - 1U);
    param_3[param_4 - 1U] = '\0';
    piVar3 = __errno_location();
    *piVar3 = 0x16;
    return param_3;
  }
  uVar6 = param_5 & 8;
  if ((param_5 >> 3 & 1) == 0) {
    if ((long)param_1 < 0) {
      param_1 = -param_1;
      uVar6 = 0x2d;
    }
  }
  else {
    uVar6 = 0;
  }
  param_3 = param_3 + param_4 + -2;
  param_3[1] = '\0';
  if (param_2 == 8) {
    do {
      bVar2 = (byte)param_1;
      param_1 = param_1 >> 3;
      pcVar4 = param_3 + -1;
      *param_3 = (bVar2 & 7) + 0x30;
      param_3 = pcVar4;
    } while (param_1 != 0);
    goto LAB_0047d5c4;
  }
  if (param_2 < 9) {
    if (param_2 == 2) {
      do {
        bVar2 = (byte)param_1;
        param_1 = param_1 >> 1;
        pcVar4 = param_3 + -1;
        *param_3 = (bVar2 & 1) + 0x30;
        param_3 = pcVar4;
      } while (param_1 != 0);
      goto LAB_0047d5c4;
    }
  }
  else {
    if (param_2 == 10) {
      pcVar4 = param_3 + -1;
      cVar8 = (char)param_1;
      if (param_1 < 10) {
        *param_3 = cVar8 + '0';
      }
      else {
        if ((long)param_1 < 0) {
          param_1 = param_1 / 10;
          *param_3 = cVar8 + (char)param_1 * -10 + '0';
          param_3 = pcVar4;
        }
        do {
          uVar7 = param_1 / 10;
          pcVar4 = param_3 + -1;
          *param_3 = (char)param_1 + (char)uVar7 * -10 + '0';
          param_1 = uVar7;
          param_3 = pcVar4;
        } while (uVar7 != 0);
      }
      goto LAB_0047d5c4;
    }
    if (param_2 == 0x10) {
      do {
        if ((param_5 & 4) == 0) {
          cVar8 = "0123456789abcdef"[param_1 & 0xf];
        }
        else {
          cVar8 = "0123456789ABCDEF"[param_1 & 0xf];
        }
        pcVar4 = param_3 + -1;
        *param_3 = cVar8;
        param_1 = param_1 >> 4;
        param_3 = pcVar4;
      } while (param_1 != 0);
      goto LAB_0047d5c4;
    }
  }
  uVar7 = (ulong)param_2;
  do {
    uVar1 = 0;
    if (uVar7 != 0) {
      uVar1 = param_1 / uVar7;
    }
    param_1 = param_1 - uVar1 * uVar7;
    cVar8 = (char)param_1;
    if (param_1 < 10) {
      cVar8 = cVar8 + '0';
    }
    else if (param_1 < 0x24) {
      cVar8 = cVar8 + 'W';
    }
    else if (param_1 < 0x3e) {
      cVar8 = cVar8 + '\x1d';
    }
    else {
      cVar8 = '_';
      if (param_1 == 0x3e) {
        cVar8 = '@';
      }
    }
    pcVar4 = param_3 + -1;
    *param_3 = cVar8;
    param_1 = uVar1;
    param_3 = pcVar4;
  } while (uVar1 != 0);
LAB_0047d5c4:
  pcVar5 = pcVar4;
  if (((param_5 & 1) == 0) || (param_2 != 8 && param_2 != 0x10)) {
    if (((param_5 >> 1 & 1) != 0) && (param_2 != 10)) {
      *pcVar4 = '#';
      cVar8 = (char)(param_2 / 10);
      pcVar4[-1] = (char)param_2 + cVar8 * -10 + '0';
      if (param_2 < 0xb) {
        pcVar5 = pcVar4 + -2;
      }
      else {
        pcVar5 = pcVar4 + -3;
        pcVar4[-2] = cVar8 + '0';
      }
    }
  }
  else if (param_2 == 0x10) {
    cVar8 = 'x';
    if ((param_5 & 4) != 0) {
      cVar8 = 'X';
    }
    *pcVar4 = cVar8;
    pcVar4[-1] = '0';
    pcVar5 = pcVar4 + -2;
  }
  else if (pcVar4[1] != '0') {
    *pcVar4 = '0';
    pcVar5 = pcVar4 + -1;
  }
  pcVar4 = pcVar5;
  if (uVar6 != 0) {
    pcVar4 = pcVar5 + -1;
    *pcVar5 = '-';
  }
  return pcVar4 + 1;
}

