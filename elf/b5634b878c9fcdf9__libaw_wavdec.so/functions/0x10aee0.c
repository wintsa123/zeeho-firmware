// 功能：功能未能确认；检查 extraout_w11 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0010aee0
// address: 0x10aee0
// body: available
// range: 0x10aee0-0x10b023 inclusive
// range: 0x10b028-0x10b07f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010aee0(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  short extraout_w9;
  short *extraout_x9;
  int extraout_w10;
  uint extraout_w11;
  int extraout_w18;
  
  psVar11 = (short *)(param_1 + 0x1a);
  sVar5 = FUN_0010a850((ulong)(long)*(short *)(param_1 + 0x18) >> 2 & 0x3fffffff,
                       *(undefined2 *)(param_1 + 0x28));
  iVar10 = (int)sVar5;
  do {
    psVar12 = psVar11 + 1;
    sVar5 = FUN_0010a850((ulong)(long)*psVar11 >> 2 & 0x3fffffff,psVar11[8]);
    iVar10 = iVar10 + sVar5;
    sVar5 = (short)iVar10;
    psVar11 = psVar12;
  } while (psVar12 != extraout_x9);
  iVar10 = (int)sVar5;
  FUN_0010a850((ulong)(long)*(short *)(extraout_x8 + 0x16) >> 2 & 0x3fffffff,
               *(undefined2 *)(extraout_x8 + 0x36));
  sVar6 = FUN_0010a850((ulong)(long)*(short *)(extraout_x8_00 + 0x14) >> 2 & 0x3fffffff,
                       *(undefined2 *)(extraout_x8_00 + 0x34));
  uVar8 = (ulong)*(short *)(extraout_x8_01 + 0xc);
  if (*(short *)(extraout_x8_01 + 0x12) < 0x100) {
    uVar2 = *(int *)(extraout_x8_01 + 8) >> 6;
    iVar9 = (int)*(short *)(extraout_x8_01 + 0x12) >> 2;
    iVar3 = (int)*(short *)(extraout_x8_01 + 0xc) - uVar2;
    if (iVar3 < 1) {
      uVar8 = (ulong)uVar2;
      if (iVar3 != 0) {
        uVar8 = (ulong)(uVar2 + (iVar3 * iVar9 + 0x3f >> 6));
      }
    }
    else {
      uVar8 = (ulong)(uVar2 + (iVar3 * iVar9 >> 6));
    }
  }
  uVar2 = *(int *)(&DAT_001110c0 + (long)extraout_w10 * 4) + ((int)uVar8 >> 2);
  uVar4 = (uint)(short)uVar2;
  sVar5 = (short)(sVar6 + extraout_w9 + sVar5) >> 1;
  if ((int)uVar4 < 0) {
    if ((extraout_w11 & 2) == 0) {
      iVar9 = 0;
      uVar7 = 0;
      goto LAB_0010aff0;
    }
    iVar9 = -0x8000;
    uVar7 = 0;
  }
  else {
    uVar7 = (ushort)((int)((uVar2 & 0x7f) * 0x80 + 0x4000) >> (0xe - (uVar4 >> 7 & 0xf) & 0x1f));
    if ((extraout_w11 & 2) != 0) {
      uVar7 = uVar7 + 0x8000;
    }
    iVar9 = (int)(short)uVar7;
    if (-1 < iVar9) goto LAB_0010aff0;
    uVar7 = uVar7 & 0x3fff;
  }
  uVar7 = -uVar7;
LAB_0010aff0:
  sVar6 = sVar5 + uVar7;
  lVar1 = (long)extraout_w10 * 4;
  FUN_0010a958(extraout_x8_01,uVar8,*(undefined4 *)(&DAT_001110e0 + lVar1),
               *(undefined4 *)(&DAT_001110d0 + lVar1),iVar9,(int)sVar6,
               (int)(short)((sVar6 - sVar5) + (short)(iVar10 >> 1)));
  return extraout_w18 << 2;
}

