// 功能：功能未能确认；可见对 Vc1HwLookBits、Vc1HwGetBits 的调用。
// rea decompile_all
// name: Vc1DecBitPlaneNorm6Bits
// address: 0x110ecc
// body: available
// range: 0x110ecc-0x11154b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Vc1Result Vc1DecBitPlaneNorm6Bits(Vc1DecBitPlane *pBitplane,int WidthMB,int HeightMB,int Invert)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int Invert_local;
  int HeightMB_local;
  int WidthMB_local;
  Vc1DecBitPlane *pBitplane_local;
  u32 ColSkip;
  u32 RowSkip;
  int HeightInTiles;
  int WidthInTiles;
  int ResidualY;
  int ResidualX;
  int K;
  int J;
  int I;
  u32 Value;
  u8 *pBit;
  
  bVar3 = (byte)Invert;
  if ((HeightMB % 3 == 0) && (WidthMB % 3 != 0)) {
    for (J = 0; J < HeightMB / 3; J = J + 1) {
      pBit = pBitplane->pBitplane + ((ulong)(uint)WidthMB & 1) + (long)(J * 3 * WidthMB);
      for (I = 0; I < WidthMB / 2; I = I + 1) {
        uVar4 = Vc1HwLookBits(10);
        if (vc1DEC_Code_3x2_2x3_tiles_FullCode[uVar4].Length == 0) {
          uVar4 = Vc1HwGetBits(0xd);
          uVar1 = vc1DEC_Code_3x2_2x3_tiles_esc[uVar4 - 0x300];
        }
        else {
          Vc1HwGetBits((uint)vc1DEC_Code_3x2_2x3_tiles_FullCode[uVar4].Length);
          uVar1 = vc1DEC_Code_3x2_2x3_tiles_FullCode[uVar4].Value;
        }
        Value = (u32)uVar1;
        for (K = 0; K < 6; K = K + 1) {
          if ((K == 2) || (K == 4)) {
            pBit = pBit + (long)WidthMB + -2;
          }
          bVar2 = bVar3;
          if ((1 << (ulong)(K & 0x1f) & Value) != 0) {
            bVar2 = 1 - bVar3;
          }
          *pBit = bVar2;
          pBit = pBit + 1;
        }
        pBit = pBit + -(long)(WidthMB * 2);
      }
    }
    ResidualX = WidthMB & 1;
    ResidualY = 0;
  }
  else {
    for (J = 0; J < HeightMB / 2; J = J + 1) {
      pBit = pBitplane->pBitplane +
             (long)(int)((HeightMB & 1U) * WidthMB) + (long)(WidthMB % 3) + (long)(J * 2 * WidthMB);
      for (I = 0; I < WidthMB / 3; I = I + 1) {
        uVar4 = Vc1HwLookBits(10);
        if (vc1DEC_Code_3x2_2x3_tiles_FullCode[uVar4].Length == 0) {
          uVar4 = Vc1HwGetBits(0xd);
          uVar1 = vc1DEC_Code_3x2_2x3_tiles_esc[uVar4 - 0x300];
        }
        else {
          Vc1HwGetBits((uint)vc1DEC_Code_3x2_2x3_tiles_FullCode[uVar4].Length);
          uVar1 = vc1DEC_Code_3x2_2x3_tiles_FullCode[uVar4].Value;
        }
        Value = (u32)uVar1;
        for (K = 0; K < 6; K = K + 1) {
          if (K == 3) {
            pBit = pBit + (long)WidthMB + -3;
          }
          bVar2 = bVar3;
          if ((1 << (ulong)(K & 0x1f) & Value) != 0) {
            bVar2 = 1 - bVar3;
          }
          *pBit = bVar2;
          pBit = pBit + 1;
        }
        pBit = pBit + -(long)WidthMB;
      }
    }
    ResidualX = WidthMB % 3;
    ResidualY = HeightMB & 1;
  }
  for (I = 0; I < ResidualX; I = I + 1) {
    uVar4 = Vc1HwGetBits(1);
    for (J = 0; J < HeightMB; J = J + 1) {
      Value._0_1_ = 0;
      if (uVar4 == 1) {
        uVar5 = Vc1HwGetBits(1);
        Value._0_1_ = (byte)uVar5;
      }
      pBitplane->pBitplane[WidthMB * J + I] = bVar3 ^ (byte)Value;
    }
  }
  for (J = 0; J < ResidualY; J = J + 1) {
    uVar4 = Vc1HwGetBits(1);
    for (I = ResidualX; I < WidthMB; I = I + 1) {
      Value._0_1_ = 0;
      if (uVar4 == 1) {
        uVar5 = Vc1HwGetBits(1);
        Value._0_1_ = (byte)uVar5;
      }
      pBitplane->pBitplane[I] = bVar3 ^ (byte)Value;
    }
  }
  return vc1_ResultOK;
}

