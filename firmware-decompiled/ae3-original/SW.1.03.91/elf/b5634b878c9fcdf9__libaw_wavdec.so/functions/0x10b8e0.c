// 功能：功能未能确认；检查 extraout_w10 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0010b8e0
// address: 0x10b8e0
// body: available
// range: 0x10b8e0-0x10ba2b inclusive
// range: 0x10ba30-0x10ba87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010b8e0(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  short extraout_w9;
  short *extraout_x9;
  uint extraout_w10;
  int extraout_w11;
  int extraout_w18;
  
  psVar11 = (short *)(param_1 + 0x1a);
  sVar4 = FUN_0010a850((ulong)(long)*(short *)(param_1 + 0x18) >> 2 & 0x3fffffff,
                       *(undefined2 *)(param_1 + 0x28));
  iVar10 = (int)sVar4;
  do {
    psVar12 = psVar11 + 1;
    sVar4 = FUN_0010a850((ulong)(long)*psVar11 >> 2 & 0x3fffffff,psVar11[8]);
    iVar10 = iVar10 + sVar4;
    sVar4 = (short)iVar10;
    psVar11 = psVar12;
  } while (psVar12 != extraout_x9);
  iVar10 = (int)sVar4;
  FUN_0010a850((ulong)(long)*(short *)(extraout_x8 + 0x16) >> 2 & 0x3fffffff,
               *(undefined2 *)(extraout_x8 + 0x36));
  sVar5 = FUN_0010a850((ulong)(long)*(short *)(extraout_x8_00 + 0x14) >> 2 & 0x3fffffff,
                       *(undefined2 *)(extraout_x8_00 + 0x34));
  uVar7 = (ulong)*(short *)(extraout_x8_01 + 0xc);
  if (*(short *)(extraout_x8_01 + 0x12) < 0x100) {
    uVar1 = *(int *)(extraout_x8_01 + 8) >> 6;
    iVar8 = (int)*(short *)(extraout_x8_01 + 0x12) >> 2;
    iVar2 = (int)*(short *)(extraout_x8_01 + 0xc) - uVar1;
    if (iVar2 < 1) {
      uVar7 = (ulong)uVar1;
      if (iVar2 != 0) {
        uVar7 = (ulong)(uVar1 + (iVar2 * iVar8 + 0x3f >> 6));
      }
    }
    else {
      uVar7 = (ulong)(uVar1 + (iVar2 * iVar8 >> 6));
    }
  }
  lVar9 = (long)extraout_w11;
  uVar1 = *(int *)(&DAT_00111248 + lVar9 * 4) + ((int)uVar7 >> 2);
  uVar3 = (uint)(short)uVar1;
  sVar4 = (short)(sVar5 + extraout_w9 + sVar4) >> 1;
  if ((int)uVar3 < 0) {
    if ((extraout_w10 & 0x10) == 0) {
      iVar8 = 0;
      uVar6 = 0;
      goto LAB_0010b9f4;
    }
    iVar8 = -0x8000;
    uVar6 = 0;
  }
  else {
    uVar6 = (ushort)((int)((uVar1 & 0x7f) * 0x80 + 0x4000) >> (0xe - (uVar3 >> 7 & 0xf) & 0x1f));
    if ((extraout_w10 & 0x10) != 0) {
      uVar6 = uVar6 + 0x8000;
    }
    iVar8 = (int)(short)uVar6;
    if (-1 < iVar8) goto LAB_0010b9f4;
    uVar6 = uVar6 & 0x7fff;
  }
  uVar6 = -uVar6;
LAB_0010b9f4:
  sVar5 = sVar4 + uVar6;
  FUN_0010a958(extraout_x8_01,uVar7,*(undefined4 *)(&DAT_00111348 + lVar9 * 4),
               *(undefined4 *)(&DAT_001112c8 + lVar9 * 4),iVar8,(int)sVar5,
               (int)(short)((sVar5 - sVar4) + (short)(iVar10 >> 1)));
  return extraout_w18 << 2;
}

