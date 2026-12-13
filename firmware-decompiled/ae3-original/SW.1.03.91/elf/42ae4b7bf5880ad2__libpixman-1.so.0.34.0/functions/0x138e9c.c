// 功能：功能未能确认；根据 param_1[0x11] 分派处理分支。
// rea decompile_all
// name: FUN_00138e9c
// address: 0x138e9c
// body: available
// range: 0x138e9c-0x1392bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00138e9c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  
  do {
    if (param_1[0xc] == 0) goto LAB_001391e4;
    piVar10 = *(int **)(param_1 + 0xe);
    if (piVar10 == (int *)0x0) {
      uVar9 = 0x70001;
    }
    else {
      iVar1 = *piVar10;
      iVar2 = piVar10[3];
      if (((piVar10[6] == 0) && (piVar10[7] == 0)) && (piVar10[8] == 0x10000)) {
        iVar3 = piVar10[1];
        if ((iVar3 != 0) || (iVar2 != 0)) {
          if (iVar1 != 0) {
            uVar9 = 0x21000;
            goto LAB_00138fa8;
          }
          if (piVar10[4] == 0) {
            if (iVar2 == 0x10000 && iVar3 == -0x10000) {
              uVar9 = 0x121000;
            }
            else {
              uVar9 = 0x421000;
              if (iVar3 != 0x10000 || iVar2 != -0x10000) {
                uVar9 = 0x21000;
              }
            }
          }
          else {
            uVar9 = 0x21000;
          }
          goto LAB_00138f7c;
        }
        if (iVar1 == -0x10000) {
          uVar9 = 0x21000;
          if (piVar10[4] == -0x10000) {
            uVar9 = 0x221000;
          }
        }
        else {
          uVar9 = 0x21000;
        }
        uVar9 = uVar9 | 0x400;
        if (0 < iVar1) goto LAB_00138fb0;
      }
      else {
        uVar9 = 0x1000;
LAB_00138fa8:
        if (0 < iVar1) {
LAB_00138fb0:
          uVar9 = uVar9 | 0x10000;
        }
LAB_00138f7c:
        if (iVar2 != 0) goto LAB_00138f80;
      }
      uVar9 = uVar9 | 0x40000;
    }
LAB_00138f80:
    switch(param_1[0x11]) {
    case 0:
    case 3:
      uVar7 = 0x804;
LAB_00138fd4:
      uVar7 = uVar9 | uVar7;
      break;
    case 1:
    case 2:
    case 4:
      uVar7 = uVar9 | 0x80004;
      if ((uVar9 & 1) != 0) {
LAB_00139048:
        uVar7 = 0x80804;
        goto LAB_00138fd4;
      }
      if ((uVar9 >> 0x11 & 1) != 0) {
        if ((((piVar10[2] | piVar10[5]) & 0xffffU) == 0) &&
           ((((uVar9 & 0x700000) != 0 ||
             (((*piVar10 == 0x10000 && (piVar10[4] == 0x10000)) &&
              ((piVar10[1] == 0 && (piVar10[3] == 0)))))) &&
            ((piVar10[2] + 0x75300000U < 0xea600001 && (piVar10[5] + 0x75300000U < 0xea600001))))))
        goto LAB_00139048;
      }
      break;
    case 5:
      uVar7 = uVar9;
      break;
    case 6:
      uVar7 = uVar9 | 0x4000000;
      break;
    default:
      uVar7 = uVar9 | 4;
    }
    iVar1 = param_1[0x10];
    if (iVar1 == 2) {
      uVar9 = 0xc010;
LAB_001390dc:
      uVar9 = uVar7 | uVar9;
    }
    else {
      if (iVar1 == 3) {
        uVar9 = 0xc008;
        goto LAB_001390dc;
      }
      uVar9 = uVar7 | 0x4018;
      if (iVar1 != 0) {
        uVar9 = uVar7 | 0x8018;
      }
    }
    uVar7 = uVar9 | 0x200;
    if (param_1[0x1a] != 0) {
      uVar7 = uVar9 | 0x100;
    }
    uVar9 = uVar7 | 0x60;
    switch(*param_1) {
    case 0:
      uVar4 = param_1[0x24];
      if ((*(long *)(param_1 + 0x28) == 0x100000001) && (iVar1 != 0)) {
        uVar7 = 0x10000;
      }
      else {
        uVar9 = uVar7 | 0x2000060;
        uVar7 = uVar4;
      }
      uVar11 = uVar4 >> 0xc & 0xf;
      if ((uVar11 == 0) && (1 < (uVar4 >> 0x10 & 0xff) - 4)) {
        uVar6 = uVar9 | 0x80;
        uVar9 = uVar9 | 0x2080;
        if (iVar1 == 0) {
          uVar9 = uVar6;
        }
      }
      if ((*(long *)(param_1 + 0x3c) != 0) || (*(long *)(param_1 + 0x3e) != 0)) {
        uVar9 = uVar9 & 0xffffffdf;
      }
      if ((((8 < uVar11) || (8 < (uVar4 >> 8 & 0xf))) || (8 < (uVar4 >> 4 & 0xf))) ||
         ((8 < (uVar4 & 0xf) || ((uVar4 >> 0x10 & 0xff) == 10)))) {
        uVar9 = uVar9 & 0xffffffbf;
      }
      goto LAB_001391a8;
    case 1:
    case 2:
switchD_00139034_caseD_1:
      if (iVar1 != 0) {
        lVar8 = 0;
        do {
          if (param_1[0x24] <= (int)lVar8) {
            uVar9 = uVar7 | 0x2060;
            break;
          }
          lVar5 = lVar8 * 0xc;
          lVar8 = lVar8 + 1;
        } while (*(short *)(*(long *)(param_1 + 0x26) + lVar5 + 10) == -1);
      }
      break;
    case 3:
      if (*(double *)(param_1 + 0x32) < 0.0) goto switchD_00139034_caseD_1;
      break;
    case 4:
      if (*(short *)((long)param_1 + 0x96) == -1) {
        uVar9 = uVar7 | 0x2060;
      }
      uVar7 = 0x10000;
      goto LAB_001391a8;
    }
    uVar7 = 0x40000;
LAB_001391a8:
    lVar8 = *(long *)(param_1 + 0x16);
    if ((lVar8 == 0) || (*param_1 != 0)) {
      uVar9 = uVar9 | 2;
      if ((lVar8 != 0) || ((param_1[0x11] - 5U < 2 || (param_1[0x1a] != 0)))) goto LAB_00139298;
    }
    else {
      uVar4 = *(uint *)(lVar8 + 0x90);
      if ((8 < (uVar4 >> 0xc & 0xf)) ||
         ((((8 < (uVar4 >> 8 & 0xf) || (8 < (uVar4 >> 4 & 0xf))) || (8 < (uVar4 & 0xf))) ||
          ((uVar4 >> 0x10 & 0xff) == 10)))) {
        uVar9 = uVar9 & 0xffffffbf;
      }
LAB_00139298:
      uVar9 = uVar9 & 0xffffdf7f;
    }
    param_1[0x22] = uVar9;
    param_1[0x23] = uVar7;
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(param_1);
    }
    param_1[0xc] = 0;
LAB_001391e4:
    param_1 = *(int **)(param_1 + 0x16);
    if (param_1 == (int *)0x0) {
      return;
    }
  } while( true );
}

