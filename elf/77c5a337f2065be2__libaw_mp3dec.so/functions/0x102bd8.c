// 功能：功能未能确认；可见对 BufferDataCheck、AwMP3FindSyncWord 的调用。
// rea decompile_all
// name: MP3FRAMEDEC
// address: 0x102bd8
// body: available
// range: 0x102bd8-0x102db3 inclusive
// range: 0x102db8-0x102e3b inclusive
// range: 0x102e40-0x102e5b inclusive
// range: 0x102e60-0x102eef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 MP3FRAMEDEC(long param_1,int *param_2,long *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  
  lVar15 = *(long *)param_3[2];
  lVar14 = *(long *)(lVar15 + 0x60);
  do {
    while( true ) {
      iVar6 = (**(code **)(*param_3 + 0x50))(param_1,6,*param_3);
      if (iVar6 != 6) goto LAB_00102d3c;
      iVar6 = 0x80;
      uVar4 = (ulong)(long)*(char *)(param_1 + 1) >> 3;
      uVar7 = (uint)uVar4;
      if ((uVar7 & 3) != 1) {
        uVar13 = 2;
        if ((uVar4 & 3) != 0) {
          uVar13 = uVar7 & 1 ^ 1;
        }
        uVar11 = (ulong)*(char *)(param_1 + 2);
        uVar4 = (ulong)(long)*(char *)(param_1 + 1) >> 1;
        uVar7 = (uint)uVar4 & 3;
        iVar6 = 0x80;
        uVar12 = (uint)(uVar11 >> 2) & 3;
        uVar10 = (uint)(uVar11 >> 4) & 0xf;
        if (((uVar12 == 3 || uVar10 == 0xf) || (uVar4 & 3) == 0) < ((uVar11 >> 4 & 0xf) != 0)) {
          uVar9 = (uint)(uVar11 >> 1) & 1;
          uVar12 = *(uint *)(samplerateTab + ((long)(int)uVar13 * 3 + (long)(int)uVar12) * 4);
          if (uVar7 == 3) {
            iVar6 = 0;
            if (uVar12 != 0) {
              iVar6 = (*(short *)(bitrateTab +
                                 ((long)(int)uVar13 * 0x2d + (long)(int)(3 - uVar7) * 0xf +
                                 (long)(int)uVar10) * 2) * 12000) / (int)uVar12;
            }
            iVar6 = (iVar6 + uVar9) * 4;
            if (0x80 < iVar6) {
              iVar6 = 0x80;
            }
          }
          else {
            iVar6 = 0x90;
            if (uVar7 == 1 && uVar13 != 0) {
              iVar6 = 0x48;
            }
            uVar5 = 0;
            if (uVar12 != 0) {
              uVar5 = (uint)(*(short *)(bitrateTab +
                                       ((long)(int)uVar13 * 0x2d + (long)(int)(3 - uVar7) * 0xf +
                                       (long)(int)uVar10) * 2) * 1000 * iVar6) / uVar12;
            }
            iVar6 = uVar5 + uVar9;
            if (0x80 < iVar6) {
              iVar6 = 0x80;
            }
          }
        }
      }
      BufferDataCheck(lVar14,iVar6);
      iVar6 = *(int *)(lVar14 + 0x1068);
      if (iVar6 < 9) goto LAB_00102d3c;
      pcVar8 = *(char **)(lVar14 + 0x1060);
      if (((*pcVar8 == 'T') && (pcVar8[1] == 'A')) && (pcVar8[2] == 'G')) {
        BufferDataCheck(lVar14,0x84);
        iVar6 = *(int *)(lVar14 + 0x1068);
        if (iVar6 < 0x81) goto LAB_00102d3c;
        pcVar8 = *(char **)(lVar14 + 0x1060);
      }
      iVar6 = AwMP3FindSyncWord(pcVar8,iVar6 + -8);
      *(int *)(lVar14 + 0x1078) = iVar6;
      if (-1 < iVar6) break;
      iVar6 = *(int *)(lVar14 + 0x1068);
      *(undefined4 *)(lVar14 + 0x1068) = 8;
      *(long *)(lVar14 + 0x1060) = *(long *)(lVar14 + 0x1060) + (long)iVar6 + -8;
    }
    iVar3 = *(int *)(lVar14 + 0x1068) - iVar6;
    *(int *)(lVar14 + 0x1068) = iVar3;
    *(long *)(lVar14 + 0x1060) = *(long *)(lVar14 + 0x1060) + (long)iVar6;
    if (iVar3 < 1) {
      return 0xfffffffe;
    }
    iVar6 = AwMP3Decode(*(undefined8 *)(lVar15 + 0x60),lVar14 + 0x1060,lVar14 + 0x1068,param_1,0);
    if (iVar6 == 0) {
      AwMP3GetLastFrameInfo(*(undefined8 *)(lVar15 + 0x60),lVar15 + 0x44);
      lVar14 = *(long *)(lVar15 + 0x60);
      iVar3 = *(int *)(lVar14 + 0x7e0);
      iVar6 = *(int *)(lVar15 + 0x10) + 1 + *(int *)(lVar15 + 0x18);
      iVar1 = *(int *)(lVar14 + 0x7e4);
      uVar2 = *(undefined4 *)(lVar14 + 0x7dc);
      *(int *)(lVar15 + 0x10) = iVar6;
      CalNowTime(iVar1 * iVar3,uVar2,lVar15 + 0x28,iVar6);
      lVar14 = *(long *)(lVar15 + 0x60);
      *param_2 = *param_2 +
                 *(int *)(lVar14 + 0x7d8) * *(int *)(lVar14 + 0x7e4) * *(int *)(lVar14 + 0x7e0) * 2;
      return 0;
    }
    if (*(int *)(lVar15 + 0x14) != 0) {
      *(int *)(lVar15 + 0x18) = *(int *)(lVar15 + 0x18) + 1;
    }
  } while (iVar6 != -0xd);
LAB_00102d3c:
  if (*(char *)(param_3[2] + 0x5c) == '\x01') {
    return 5;
  }
  return 0xfffffffe;
}

