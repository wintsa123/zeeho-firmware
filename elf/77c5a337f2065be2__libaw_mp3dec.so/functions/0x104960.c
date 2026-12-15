// 功能：功能未能确认；可见对 xmp3_AwDequantChannel、xmp3_AwMidSideProc 的调用。
// rea decompile_all
// name: Dequantize
// address: 0x104960
// body: available
// range: 0x104960-0x104ac3 inclusive
// range: 0x104ac8-0x104b63 inclusive
// range: 0x104b68-0x104c33 inclusive
// range: 0x104c38-0x104cbb inclusive
// range: 0x104cc0-0x104d2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 Dequantize(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  int local_8;
  int local_4;
  
  if (param_1 == (long *)0x0) {
    return 0xffffffff;
  }
  lVar13 = *param_1;
  if ((((lVar13 == 0) || (lVar6 = param_1[1], lVar6 == 0)) || (lVar7 = param_1[2], lVar7 == 0)) ||
     ((piVar12 = (int *)param_1[3], piVar12 == (int *)0x0 || (lVar14 = param_1[4], lVar14 == 0)))) {
    return 0xffffffff;
  }
  local_8 = 0;
  local_4 = 0;
  if (0 < (int)param_1[0xfb]) {
    iVar16 = 0;
    lVar9 = lVar7 + (long)param_2 * 0x7c;
    piVar8 = piVar12;
    piVar10 = piVar12 + 0x480;
    lVar11 = lVar14 + 0x318;
    lVar15 = lVar6 + (long)param_2 * 0x90 + 0x28;
    do {
      iVar3 = xmp3_AwDequantChannel(piVar8,lVar14,piVar10,lVar13,lVar15,lVar9,lVar11);
      lVar1 = (long)iVar16;
      lVar2 = param_1[0xfb];
      iVar16 = iVar16 + 1;
      piVar12[lVar1 + 0x482] = iVar3;
      lVar9 = lVar9 + 0x3e;
      piVar8 = piVar8 + 0x240;
      piVar10 = piVar10 + 1;
      lVar11 = lVar11 + 0x18;
      lVar15 = lVar15 + 0x48;
    } while (iVar16 < (int)lVar2);
  }
  uVar4 = *(uint *)(lVar13 + 0x24);
  if (uVar4 == 0) {
    return 0;
  }
  if ((piVar12[0x482] < 1) || (piVar12[0x483] < 1)) {
    iVar16 = piVar12[0x480];
    if (0 < iVar16) {
      piVar8 = piVar12;
LAB_00104c70:
      do {
        if (*piVar8 < -0x3fffffff) {
          *piVar8 = -0x3fffffff;
        }
        else if (0x3fffffff < *piVar8) {
          *piVar8 = 0x3fffffff;
          piVar8 = piVar8 + 1;
          if (piVar8 == piVar12 + (ulong)(iVar16 - 1) + 1) break;
          goto LAB_00104c70;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != piVar12 + (ulong)(iVar16 - 1) + 1);
    }
    iVar16 = piVar12[0x481];
    if (0 < iVar16) {
      piVar8 = piVar12 + 0x240;
      do {
        if (*piVar8 < -0x3fffffff) {
          *piVar8 = -0x3fffffff;
        }
        else if (0x3fffffff < *piVar8) {
          *piVar8 = 0x3fffffff;
        }
        piVar8 = piVar8 + 1;
      } while (piVar12 + (ulong)(iVar16 - 1) + 0x241 != piVar8);
    }
  }
  if ((int)uVar4 >> 1 == 0) {
    uVar4 = 1;
  }
  else {
    if ((uVar4 & 1) == 0) {
      uVar4 = piVar12[0x481];
      if (piVar12[0x481] < piVar12[0x480]) {
        uVar4 = piVar12[0x480];
      }
      uVar5 = (ulong)uVar4;
    }
    else if (*(int *)(lVar14 + 0x330) == 0) {
      uVar5 = (ulong)*(short *)(*(long *)(lVar13 + 0x40) + (long)(*(int *)(lVar14 + 0x344) + 1) * 2)
      ;
    }
    else {
      uVar5 = (ulong)(uint)(*(short *)(*(long *)(lVar13 + 0x40) +
                                       (long)(*(int *)(lVar14 + 0x340) + 1) * 2 + 0x2e) * 3);
    }
    xmp3_AwMidSideProc(piVar12,uVar5,&local_8);
    uVar4 = *(uint *)(lVar13 + 0x24);
    if ((uVar4 & 1) == 0) goto LAB_00104b44;
  }
  lVar9 = (long)param_2;
  if (*(int *)(lVar13 + 4) == 0) {
    xmp3_AwIntensityProcMPEG1
              (piVar12,piVar12[0x480],lVar13,lVar7 + lVar9 * 0x7c + 0x3e,lVar14 + 0x318,
               (int)uVar4 >> 1,*(undefined4 *)(lVar6 + lVar9 * 0x90 + 0x88),&local_8);
    uVar4 = *(uint *)(lVar13 + 0x24);
  }
  else {
    xmp3_AwIntensityProcMPEG2
              (piVar12,piVar12[0x480],lVar13,lVar7 + lVar9 * 0x7c + 0x3e,lVar14 + 0x318,lVar7 + 0xf8
               ,(int)uVar4 >> 1,*(undefined4 *)(lVar6 + lVar9 * 0x90 + 0x88),&local_8);
    uVar4 = *(uint *)(lVar13 + 0x24);
  }
LAB_00104b44:
  if (uVar4 == 0) {
    return 0;
  }
  iVar16 = 0x1f;
  if (local_8 != 0) {
    if (local_8 < 0) {
      iVar16 = -1;
    }
    else {
      iVar3 = 0;
      do {
        iVar16 = iVar3;
        local_8 = local_8 << 1;
        iVar3 = iVar16 + 1;
      } while (-1 < local_8);
    }
  }
  piVar12[0x482] = iVar16;
  iVar16 = 0x1f;
  if (local_4 != 0) {
    if (local_4 < 0) {
      iVar16 = -1;
    }
    else {
      iVar3 = 0;
      do {
        iVar16 = iVar3;
        local_4 = local_4 << 1;
        iVar3 = iVar16 + 1;
      } while (-1 < local_4);
    }
  }
  piVar12[0x483] = iVar16;
  iVar16 = piVar12[0x481];
  if (piVar12[0x481] < piVar12[0x480]) {
    iVar16 = piVar12[0x480];
  }
  piVar12[0x480] = iVar16;
  piVar12[0x481] = iVar16;
  return 0;
}

