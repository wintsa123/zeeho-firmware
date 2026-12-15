// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x818 处的操作。
// rea decompile_all
// name: UnpackFrameHeader2
// address: 0x103668
// body: available
// range: 0x103668-0x10382b inclusive
// range: 0x103830-0x103873 inclusive
// range: 0x103878-0x10387f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 UnpackFrameHeader2(long param_1,uint *param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  
  uVar10 = 2;
  bVar1 = *(byte *)(param_3 + 1) >> 3;
  *param_2 = bVar1 & 3;
  if ((bVar1 & 3) != 0) {
    uVar10 = bVar1 & 1 ^ 1;
  }
  param_2[1] = uVar10;
  uVar11 = *(byte *)(param_3 + 1) >> 1 & 3;
  uVar4 = 4 - uVar11;
  param_2[2] = uVar4;
  param_2[3] = *(byte *)(param_3 + 1) & 1 ^ 1;
  bVar5 = *(byte *)(param_3 + 2) >> 4;
  uVar6 = (uint)bVar5;
  param_2[4] = uVar6;
  uVar7 = *(byte *)(param_3 + 2) >> 2 & 3;
  param_2[5] = uVar7;
  uVar13 = *(byte *)(param_3 + 2) >> 1 & 1;
  param_2[6] = uVar13;
  param_2[7] = *(byte *)(param_3 + 2) & 1;
  uVar2 = (uint)(*(byte *)(param_3 + 3) >> 6);
  param_2[8] = uVar2;
  param_2[9] = *(byte *)(param_3 + 3) >> 4 & 3;
  bVar1 = *(byte *)(param_3 + 3) & 0xcf;
  param_2[10] = (uint)bVar1;
  if ((uVar7 == 3 || uVar6 == 0xf) || uVar4 == 4) {
    return 0xffffffff;
  }
  uVar9 = (ulong)uVar10;
  *(undefined1 **)(param_2 + 0x10) = sfBandTable + uVar9 * 0xde + (long)(int)uVar7 * 0x4a;
  if (uVar2 != 1) {
    param_2[9] = 0;
  }
  if (bVar5 != 0) {
    lVar12 = (long)(int)(3 - uVar11);
    sVar3 = *(short *)(bitrateTab + (uVar9 * 0x2d + lVar12 * 0xf + (long)(int)uVar6) * 2);
    uVar2 = *(uint *)(samplerateTab + (uVar9 * 3 + (long)(int)uVar7) * 4);
    param_2[0xd] = uVar2;
    param_2[0xf] = (int)*(short *)(samplesPerFrameTab + (uVar9 * 3 + lVar12) * 2);
    uVar7 = sVar3 * 1000;
    param_2[0xe] = uVar7;
    if (uVar4 == 1) {
      iVar8 = 0;
      if (uVar2 != 0) {
        iVar8 = (sVar3 * 12000) / (int)uVar2;
      }
      param_2[0xc] = (iVar8 + uVar13) * 4;
    }
    else {
      iVar8 = 0x48;
      if (uVar10 == 0 || uVar4 != 3) {
        iVar8 = 0x90;
      }
      uVar10 = 0;
      if (uVar2 != 0) {
        uVar10 = (uVar7 * iVar8) / uVar2;
      }
      param_2[0xc] = uVar10 + uVar13;
    }
  }
  if (*(short *)(param_1 + 0x818) != 0) {
    *(undefined2 *)(param_1 + 0x818) = 0;
    *(uint *)(param_1 + 0x81c) = uVar6;
    *(undefined2 *)(param_1 + 0x81a) = 1;
    *(undefined2 *)(param_1 + 0x820) = 1;
    *(uint *)(param_1 + 0x824) = (uint)bVar1;
    return 1;
  }
  if (uVar6 != *(uint *)(param_1 + 0x81c)) {
    *(undefined2 *)(param_1 + 0x81a) = 0;
  }
  if ((uint)bVar1 == *(uint *)(param_1 + 0x824)) {
    return 1;
  }
  *(undefined2 *)(param_1 + 0x820) = 0;
  return 1;
}

