// 功能：功能未能确认；可见对 encode_size、memmove 的调用。
// rea decompile_all
// name: opus_repacketizer_out_range_impl
// address: 0x117b18
// body: available
// range: 0x117b18-0x117d33 inclusive
// range: 0x117d38-0x117e3b inclusive
// range: 0x117e40-0x117f03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int opus_repacketizer_out_range_impl
              (byte *param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6,
              int param_7)

{
  long lVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  
  if ((param_2 < 0 || param_3 <= param_2) || (*(int *)(param_1 + 4) < param_3)) {
    return -1;
  }
  lVar8 = (long)param_2;
  param_3 = param_3 - param_2;
  iVar12 = 0;
  pbVar6 = param_1 + lVar8 * 2 + 0x188;
  if (param_6 == 0) {
    if (param_3 != 1) goto LAB_00117b90;
LAB_00117ce8:
    iVar12 = iVar12 + *(short *)(param_1 + lVar8 * 2 + 0x188) + 1;
    if (param_5 < iVar12) {
      return -2;
    }
    pbVar11 = param_4 + 1;
    *param_4 = *param_1 & 0xfc;
LAB_00117d0c:
    if (param_7 == 0 || param_5 <= iVar12) goto joined_r0x00117d18;
  }
  else {
    iVar12 = (0xfb < *(short *)(pbVar6 + (long)param_3 * 2 + -2)) + 1;
    if (param_3 == 1) goto LAB_00117ce8;
LAB_00117b90:
    if (param_3 == 2) {
      sVar3 = *(short *)(pbVar6 + 2);
      sVar4 = *(short *)(param_1 + lVar8 * 2 + 0x188);
      if ((int)sVar3 == (int)sVar4) {
        iVar12 = iVar12 + sVar3 * 2 + 1;
        if (param_5 < iVar12) {
          return -2;
        }
        pbVar11 = param_4 + 1;
        *param_4 = *param_1 & 0xfc | 1;
      }
      else {
        iVar2 = (int)sVar4 + (int)sVar3;
        iVar10 = iVar2 + 2;
        if (0xfb < sVar4) {
          iVar10 = iVar2 + 3;
        }
        iVar12 = iVar12 + iVar10;
        if (param_5 < iVar12) {
          return -2;
        }
        *param_4 = *param_1 & 0xfc | 2;
        iVar10 = encode_size((long)*(short *)(param_1 + lVar8 * 2 + 0x188),param_4 + 1);
        pbVar11 = param_4 + 1 + iVar10;
      }
      goto LAB_00117d0c;
    }
    if (param_3 < 3) {
      pbVar11 = param_4;
      goto LAB_00117d0c;
    }
  }
  iVar12 = 0;
  if (param_6 != 0) {
    iVar12 = (0xfb < *(short *)(pbVar6 + (long)param_3 * 2 + -2)) + 1;
  }
  if (param_3 < 2) {
    sVar3 = *(short *)(param_1 + lVar8 * 2 + 0x188);
LAB_00117bf8:
    iVar12 = iVar12 + sVar3 * param_3 + 2;
    if (param_5 < iVar12) {
      return -2;
    }
    pbVar11 = param_4 + 2;
    *param_4 = *param_1 | 3;
    param_4[1] = (byte)param_3;
    if (param_7 == 0) goto joined_r0x00117d18;
    iVar10 = param_5 - iVar12;
    bVar5 = false;
    if (iVar10 == 0) goto joined_r0x00117d18;
LAB_00117da4:
    pbVar7 = param_4 + 2;
    param_4[1] = param_4[1] | 0x40;
    iVar12 = (iVar10 + -1) / 0xff;
    if (iVar12 != 0) {
      lVar9 = 0;
      do {
        pbVar7[lVar9] = 0xff;
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < iVar12);
      pbVar7 = pbVar7 + (ulong)(iVar12 - 1) + 1;
    }
    pbVar11 = pbVar7 + 1;
    *pbVar7 = (char)(iVar10 + -1) + (char)iVar12;
    iVar12 = param_5;
    if (!bVar5) goto joined_r0x00117d18;
  }
  else {
    sVar3 = *(short *)(pbVar6 + 2);
    if (*(short *)(param_1 + lVar8 * 2 + 0x188) == sVar3) {
      pbVar11 = pbVar6;
      do {
        if (pbVar6 + (ulong)(param_3 - 2) * 2 == pbVar11) goto LAB_00117bf8;
        pbVar7 = pbVar11 + 4;
        pbVar11 = pbVar11 + 2;
      } while (*(short *)pbVar7 == sVar3);
    }
    iVar12 = iVar12 + 2;
    lVar9 = 0;
    do {
      lVar1 = lVar9 * 2;
      lVar9 = lVar9 + 1;
      iVar12 = iVar12 + (int)*(short *)(pbVar6 + lVar1) + (0xfb < *(short *)(pbVar6 + lVar1)) + 1;
    } while ((int)lVar9 < param_3 + -1);
    iVar12 = *(short *)(pbVar6 + (long)param_3 * 2 + -2) + iVar12;
    if (param_5 < iVar12) {
      return -2;
    }
    pbVar11 = param_4 + 2;
    *param_4 = *param_1 | 3;
    param_4[1] = (byte)param_3 | 0x80;
    if (param_7 != 0) {
      iVar10 = param_5 - iVar12;
      bVar5 = true;
      if (iVar10 != 0) goto LAB_00117da4;
    }
  }
  if (0 < param_3 + -1) {
    lVar9 = 0;
    do {
      lVar1 = lVar9 * 2;
      lVar9 = lVar9 + 1;
      iVar10 = encode_size((long)*(short *)(pbVar6 + lVar1),pbVar11);
      pbVar11 = pbVar11 + iVar10;
    } while ((int)lVar9 < param_3 + -1);
  }
joined_r0x00117d18:
  if (param_6 != 0) {
    iVar10 = encode_size((long)*(short *)(pbVar6 + (long)param_3 * 2 + -2),pbVar11);
    pbVar11 = pbVar11 + iVar10;
  }
  if (0 < param_3) {
    lVar9 = 0;
    do {
      memmove(pbVar11,*(void **)(param_1 + lVar9 * 8 + lVar8 * 8 + 8),
              (long)*(short *)(pbVar6 + lVar9 * 2));
      lVar1 = lVar9 * 2;
      lVar9 = lVar9 + 1;
      pbVar11 = pbVar11 + *(short *)(pbVar6 + lVar1);
    } while ((int)lVar9 < param_3);
  }
  if (param_7 == 0) {
    return iVar12;
  }
  iVar10 = (int)pbVar11 - (int)param_4;
  if (param_5 <= iVar10) {
    return iVar12;
  }
  pbVar6 = param_4 + iVar10;
  do {
    pbVar11 = pbVar6 + 1;
    *pbVar6 = 0;
    pbVar6 = pbVar11;
  } while (param_4 + (ulong)(uint)((param_5 + -1) - iVar10) + (long)iVar10 + 1 != pbVar11);
  return iVar12;
}

