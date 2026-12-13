// 功能：功能未能确认；根据 uVar8 分派处理分支。
// rea decompile_all
// name: FUN_0011e648
// address: 0x11e648
// body: available
// range: 0x11e648-0x11e977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011e648(byte *param_1,int param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar4 = (int)param_1;
  if (param_2 < 0) {
    for (pbVar6 = param_1; *pbVar6 != 0; pbVar6 = pbVar6 + 1) {
    }
    param_2 = (int)pbVar6 - iVar4;
  }
  do {
    iVar9 = param_2 + -1;
    if (param_2 < 1) {
      return 0;
    }
    bVar1 = *param_1;
    if (-1 < (char)bVar1) {
      pbVar6 = param_1;
      param_2 = iVar9;
      goto LAB_0011e96c;
    }
    iVar5 = (int)param_1;
    if (bVar1 < 0xc0) {
      *param_3 = iVar5 - iVar4;
      return 0x14;
    }
    if (0xfd < bVar1) {
      *param_3 = iVar5 - iVar4;
      return 0x15;
    }
    bVar3 = (&DAT_00121d34)[(ulong)bVar1 & 0x3f];
    uVar7 = (uint)bVar3;
    if (iVar9 < (int)(uint)bVar3) {
      *param_3 = iVar5 - iVar4;
      return (uint)bVar3 - iVar9;
    }
    bVar2 = param_1[1];
    uVar8 = (uint)bVar3;
    param_2 = iVar9 - uVar8;
    pbVar6 = param_1 + 1;
    if ((bVar2 & 0xc0) != 0x80) {
      *param_3 = ((int)pbVar6 - iVar4) + -1;
      return 6;
    }
    switch(uVar8) {
    case 1:
      if ((bVar1 & 0x3e) == 0) {
        *param_3 = ((int)pbVar6 - iVar4) + -1;
        return 0xf;
      }
      break;
    case 2:
      pbVar6 = param_1 + 2;
      iVar9 = (int)pbVar6;
      if ((param_1[2] & 0xc0) != 0x80) {
        iVar5 = (iVar9 - iVar4) + -2;
        goto LAB_0011e770;
      }
      if ((bVar1 == 0xe0) && ((bVar2 >> 5 & 1) == 0)) {
        *param_3 = (iVar9 - iVar4) + -2;
        return 0x10;
      }
      if (bVar1 == 0xed && 0x9f < bVar2) {
        *param_3 = (iVar9 - iVar4) + -2;
        return 0xe;
      }
      break;
    case 3:
      if ((param_1[2] & 0xc0) != 0x80) goto LAB_0011e7cc;
      pbVar6 = param_1 + 3;
      iVar9 = (int)pbVar6;
      if ((param_1[3] & 0xc0) != 0x80) {
        iVar5 = (iVar9 - iVar4) + -3;
        goto LAB_0011e7f0;
      }
      if (bVar1 == 0xf0) {
        if ((bVar2 & 0x30) == 0) {
          *param_3 = (iVar9 - iVar4) + -3;
          return 0x11;
        }
      }
      else if (0xf4 < bVar1) goto LAB_0011e834;
      if (bVar1 == 0xf4 && 0x8f < bVar2) {
LAB_0011e834:
        *param_3 = (iVar9 - iVar4) + -3;
        return 0xd;
      }
      break;
    case 4:
      if ((param_1[2] & 0xc0) == 0x80) {
        if ((param_1[3] & 0xc0) == 0x80) {
          pbVar6 = param_1 + 4;
          iVar9 = (int)pbVar6 - iVar4;
          if ((param_1[4] & 0xc0) != 0x80) {
            *param_3 = iVar9 + -4;
            return 9;
          }
          uVar7 = 4;
          if ((bVar1 == 0xf8) && ((bVar2 & 0x38) == 0)) {
            *param_3 = iVar9 + -4;
            return 0x12;
          }
          goto LAB_0011e94c;
        }
LAB_0011e868:
        iVar5 = iVar5 - iVar4;
LAB_0011e7f0:
        *param_3 = iVar5;
        return 8;
      }
      goto LAB_0011e7cc;
    case 5:
      if ((param_1[2] & 0xc0) == 0x80) {
        if ((param_1[3] & 0xc0) == 0x80) {
          if ((param_1[4] & 0xc0) != 0x80) {
            *param_3 = iVar5 - iVar4;
            return 9;
          }
          pbVar6 = param_1 + 5;
          iVar9 = (int)pbVar6 - iVar4;
          if ((param_1[5] & 0xc0) != 0x80) {
            *param_3 = iVar9 + -5;
            return 10;
          }
          uVar7 = 5;
          if ((bVar1 == 0xfc) && ((bVar2 & 0x3c) == 0)) {
            *param_3 = iVar9 + -5;
            return 0x13;
          }
          goto LAB_0011e94c;
        }
        goto LAB_0011e868;
      }
LAB_0011e7cc:
      iVar5 = iVar5 - iVar4;
LAB_0011e770:
      *param_3 = iVar5;
      return 7;
    default:
      if (3 < uVar8) {
LAB_0011e94c:
        *param_3 = ((int)pbVar6 - iVar4) - uVar7;
        return (bVar3 != 4) + 0xb;
      }
    }
LAB_0011e96c:
    param_1 = pbVar6 + 1;
  } while( true );
}

