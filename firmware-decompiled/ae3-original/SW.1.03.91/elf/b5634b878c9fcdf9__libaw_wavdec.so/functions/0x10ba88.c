// 功能：功能未能确认；检查 uVar7 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0010ba88
// address: 0x10ba88
// body: available
// range: 0x10ba88-0x10bbf3 inclusive
// range: 0x10bbf8-0x10bc13 inclusive
// range: 0x10bc18-0x10bc37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010ba88(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  undefined4 uVar8;
  long lVar9;
  ushort uVar10;
  short *psVar11;
  short *psVar12;
  short extraout_w8;
  short extraout_w8_00;
  short *extraout_x8;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  undefined8 extraout_x9_02;
  int extraout_w10;
  int iVar13;
  int extraout_w11;
  short extraout_w12;
  long extraout_x12;
  long extraout_x13;
  ulong extraout_x18;
  
  psVar11 = (short *)(param_1 + 0x1a);
  sVar5 = FUN_0010a850(param_1 + 0x24,(ulong)(long)*(short *)(param_1 + 0x18) >> 2 & 0x3fffffff,
                       *(undefined2 *)(param_1 + 0x28));
  iVar13 = (int)sVar5;
  do {
    psVar12 = psVar11 + 1;
    sVar5 = FUN_0010a850((ulong)(long)*psVar11 >> 2 & 0x3fffffff,psVar11[8]);
    iVar13 = iVar13 + sVar5;
    sVar5 = (short)iVar13;
    psVar11 = psVar12;
  } while (extraout_x8 != psVar12);
  uVar8 = FUN_0010a850((ulong)(long)*(short *)(extraout_x9 + 0x16) >> 2 & 0x3fffffff,
                       *(undefined2 *)(extraout_x9 + 0x36));
  sVar6 = FUN_0010a850(uVar8,(ulong)(long)*(short *)(extraout_x9_00 + 0x14) >> 2 & 0x3fffffff,
                       *(undefined2 *)(extraout_x9_00 + 0x34));
  iVar13 = (int)*(short *)(extraout_x9_01 + 0xc);
  if (*(short *)(extraout_x9_01 + 0x12) < 0x100) {
    iVar13 = *(int *)(extraout_x9_01 + 8) >> 6;
    iVar2 = (int)*(short *)(extraout_x9_01 + 0x12) >> 2;
    iVar3 = *(short *)(extraout_x9_01 + 0xc) - iVar13;
    if (iVar3 < 1) {
      if (iVar3 != 0) {
        iVar13 = iVar13 + (iVar3 * iVar2 + 0x3f >> 6);
      }
    }
    else {
      iVar13 = iVar13 + (iVar3 * iVar2 >> 6);
    }
  }
  uVar7 = FUN_0010a710((int)(short)(extraout_w12 - ((short)(sVar6 + extraout_w8 + sVar5) >> 1)),
                       iVar13,&DAT_001113c8,0x1f);
  lVar9 = (long)(short)uVar7;
  uVar1 = *(int *)(extraout_x13 + 0x188 + lVar9 * 4) + (extraout_w11 >> 2);
  uVar4 = (uint)(short)uVar1;
  if ((int)uVar4 < 0) {
    iVar13 = 0;
    uVar10 = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_0010bbac;
    iVar13 = -0x8000;
    uVar10 = 0;
  }
  else {
    uVar10 = (ushort)((int)((uVar1 & 0x7f) * 0x80 + 0x4000) >> (0xe - (uVar4 >> 7 & 0xf) & 0x1f));
    if ((uVar7 & 0x10) != 0) {
      uVar10 = uVar10 + 0x8000;
    }
    iVar13 = (int)(short)uVar10;
    if (-1 < iVar13) goto LAB_0010bbac;
    uVar10 = uVar10 & 0x7fff;
  }
  uVar10 = -uVar10;
LAB_0010bbac:
  FUN_0010a958(extraout_x9_02,extraout_w11,*(undefined4 *)(extraout_x12 + 0x348 + lVar9 * 4),
               *(undefined4 *)(extraout_x12 + 0x2c8 + lVar9 * 4),iVar13,
               (int)(short)(extraout_w8_00 + uVar10),
               (int)(short)(((short)(extraout_w10 >> 1) - extraout_w8_00) + extraout_w8_00 + uVar10)
              );
  return extraout_x18 & 0xffffffff;
}

