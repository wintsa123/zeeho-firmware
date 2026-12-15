// 功能：功能未能确认；可见对 OGGframeDec2、AudioOGGov_open 的调用。
// rea decompile_all
// name: OGGframeDec
// address: 0x104308
// body: available
// range: 0x104308-0x10438b inclusive
// range: 0x104390-0x104493 inclusive
// range: 0x104498-0x1044db inclusive
// range: 0x1044e0-0x104553 inclusive
// range: 0x104558-0x1045e3 inclusive
// range: 0x1045e8-0x10484f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong OGGframeDec(long *param_1,short *param_2,int *param_3)

{
  short *psVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  short sVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auStack_4 [4];
  
  lVar15 = *(long *)param_1[2];
  *param_3 = 0;
  if ((int)param_1[3] == 0) {
    lVar10 = *param_1;
    *(long *)(lVar15 + 0x2d0) = lVar10;
    iVar5 = (**(code **)(lVar10 + 0x50))(param_2,8,lVar10);
    if (iVar5 == 8) {
      if ((((((char)*param_2 == '\x01') && (*(char *)((long)param_2 + 1) == 'v')) &&
           ((char)param_2[1] == 'o')) &&
          ((*(char *)((long)param_2 + 3) == 'r' && ((char)param_2[2] == 'b')))) &&
         ((*(char *)((long)param_2 + 5) == 'i' && ((char)param_2[3] == 's')))) {
        param_1[5] = (long)OGGframeDec2;
        uVar14 = OGGframeDec2(param_1,param_2,param_3);
        return uVar14;
      }
      iVar5 = AudioOGGov_open(0,lVar15 + 0x10,0,0);
      if (-1 < iVar5) {
        lVar10 = AudioOGGov_info(lVar15 + 0x10,0xffffffff);
        iVar5 = *(int *)(lVar10 + 8);
        lVar8 = param_1[1];
        *(int *)(lVar8 + 8) = iVar5;
        uVar4 = 0;
        if ((long)iVar5 != 0) {
          uVar4 = (undefined4)(((long)*(int *)(lVar8 + 0x1c) * 0x177000) / (long)iVar5);
        }
        iVar5 = *(int *)(lVar10 + 4);
        uVar2 = *(undefined4 *)(lVar10 + 0x10);
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        *(undefined4 *)(lVar8 + 0xc) = uVar2;
        *(undefined4 *)(lVar8 + 4) = uVar4;
        iVar7 = *(int *)(lVar8 + 0x28);
        *(uint *)(lVar8 + 0x10) = (1 < iVar5) + 1;
        *(undefined4 *)(param_1 + 3) = 1;
        if (iVar7 == 0) {
          *(undefined4 *)(lVar8 + 0x28) = 1;
        }
        goto LAB_00104430;
      }
      if (iVar5 != -2) {
        return 0xffffffff;
      }
    }
LAB_00104364:
    cVar3 = *(char *)(param_1[2] + 0x5c);
  }
  else {
LAB_00104430:
    uVar6 = AudioOGGfuntion(lVar15 + 0x10,param_1);
    uVar14 = (ulong)uVar6;
    if (uVar6 == 0xfffffffe) goto LAB_00104364;
    if ((int)uVar6 < 0) {
      return uVar14;
    }
    if (uVar6 == 0x88) {
      return 0;
    }
    if (uVar6 == 1) {
      lVar10 = param_1[1];
      lVar8 = *(long *)(lVar15 + 0x60);
      lVar15 = *(long *)(lVar15 + 0x70);
LAB_001044a8:
      *(int *)(lVar10 + 4) = (int)(((double)lVar15 * 1000.0) / (double)*(int *)(lVar8 + 8));
      return uVar14;
    }
    iVar5 = AudioOGGov_read(lVar15 + 0x10,param_2,0x6000,auStack_4);
    if (iVar5 != 0) {
      if (iVar5 < 0) {
        return uVar14;
      }
      lVar8 = *(long *)(lVar15 + 0x60);
      iVar5 = iVar5 >> 1;
      iVar12 = *(int *)(lVar8 + 4);
      iVar7 = iVar5;
      switch(iVar12) {
      case 0:
        goto LAB_00104378;
      case 1:
      case 2:
        break;
      case 3:
        if (iVar5 != 0) {
          iVar7 = 0;
          iVar12 = 0;
          psVar13 = param_2;
          do {
            iVar11 = (int)*psVar13 + ((int)psVar13[2] >> 1);
            sVar9 = 0x7fff;
            if ((iVar11 < 0x8000) && (sVar9 = (short)iVar11, iVar11 < -0x8000)) {
              sVar9 = -0x8000;
            }
            *param_2 = sVar9;
            sVar9 = 0x7fff;
            iVar11 = (int)psVar13[1] + ((int)psVar13[2] >> 1);
            if ((iVar11 < 0x8000) && (sVar9 = (short)iVar11, iVar11 < -0x8000)) {
              sVar9 = -0x8000;
            }
            iVar12 = iVar12 + 3;
            param_2[1] = sVar9;
            iVar7 = iVar7 + 2;
            psVar13 = psVar13 + 3;
            param_2 = param_2 + 2;
          } while (iVar12 < iVar5);
        }
        break;
      case 4:
        if (iVar5 != 0) {
          uVar6 = iVar5 - 1U >> 2;
          psVar1 = param_2 + (ulong)uVar6 * 4 + 4;
          psVar13 = param_2;
          do {
            iVar5 = (int)*psVar13 + ((int)psVar13[2] + (int)psVar13[3] >> 1);
            sVar9 = 0x7fff;
            if ((iVar5 < 0x8000) && (sVar9 = (short)iVar5, iVar5 < -0x8000)) {
              sVar9 = -0x8000;
            }
            *param_2 = sVar9;
            sVar9 = 0x7fff;
            iVar5 = (int)psVar13[1] + ((int)psVar13[2] + (int)psVar13[3] >> 1);
            if ((iVar5 < 0x8000) && (sVar9 = (short)iVar5, iVar5 < -0x8000)) {
              sVar9 = -0x8000;
            }
            psVar13 = psVar13 + 4;
            param_2[1] = sVar9;
            param_2 = param_2 + 2;
          } while (psVar13 != psVar1);
          iVar7 = (uVar6 + 1) * 2;
        }
        break;
      case 5:
        if (iVar5 != 0) {
          iVar7 = 0;
          iVar12 = 0;
          psVar13 = param_2;
          do {
            iVar11 = (int)*param_2 + ((int)param_2[2] >> 1) + (int)param_2[3];
            sVar9 = 0x7fff;
            if ((iVar11 < 0x8000) && (sVar9 = (short)iVar11, iVar11 < -0x8000)) {
              sVar9 = -0x8000;
            }
            *psVar13 = sVar9;
            sVar9 = 0x7fff;
            iVar11 = (int)param_2[1] + ((int)param_2[2] >> 1) + (int)param_2[4];
            if ((iVar11 < 0x8000) && (sVar9 = (short)iVar11, iVar11 < -0x8000)) {
              sVar9 = -0x8000;
            }
            iVar12 = iVar12 + 5;
            psVar13[1] = sVar9;
            iVar7 = iVar7 + 2;
            param_2 = param_2 + 5;
            psVar13 = psVar13 + 2;
          } while (iVar12 < iVar5);
        }
        break;
      case 6:
        if (iVar5 != 0) {
          iVar7 = 0;
          iVar12 = 0;
          psVar13 = param_2;
          do {
            iVar11 = (int)*psVar13 + ((int)psVar13[2] + (int)psVar13[5] >> 1) + (int)psVar13[3];
            sVar9 = 0x7fff;
            if ((iVar11 < 0x8000) && (sVar9 = (short)iVar11, iVar11 < -0x8000)) {
              sVar9 = -0x8000;
            }
            *param_2 = sVar9;
            sVar9 = 0x7fff;
            iVar11 = (int)psVar13[1] + ((int)psVar13[2] + (int)psVar13[5] >> 1) + (int)psVar13[4];
            if ((iVar11 < 0x8000) && (sVar9 = (short)iVar11, iVar11 < -0x8000)) {
              sVar9 = -0x8000;
            }
            iVar12 = iVar12 + 6;
            param_2[1] = sVar9;
            iVar7 = iVar7 + 2;
            psVar13 = psVar13 + 6;
            param_2 = param_2 + 2;
          } while (iVar12 < iVar5);
        }
        break;
      default:
        if (iVar5 != 0) {
          iVar7 = 0;
          iVar11 = 0;
          psVar13 = param_2;
          do {
            iVar11 = iVar11 + iVar12;
            iVar7 = iVar7 + 2;
            *psVar13 = *param_2;
            psVar1 = param_2 + 1;
            param_2 = param_2 + iVar12;
            psVar13[1] = *psVar1;
            psVar13 = psVar13 + 2;
          } while (iVar11 < iVar5);
        }
      }
      lVar10 = param_1[1];
      lVar15 = *(long *)(lVar15 + 0x70);
      *param_3 = iVar7 << 1;
      goto LAB_001044a8;
    }
    lVar10 = param_1[2];
    *(undefined4 *)(lVar15 + 0x2d8) = 0;
    cVar3 = *(char *)(lVar10 + 0x5c);
  }
  if (cVar3 == '\x01') {
    return 5;
  }
LAB_00104378:
  return 0xfffffffe;
}

