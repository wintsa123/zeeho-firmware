// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00112410
// address: 0x112410
// body: available
// range: 0x112410-0x112643 inclusive
// range: 0x112648-0x112673 inclusive
// range: 0x112678-0x11270b inclusive
// range: 0x112710-0x1127ab inclusive
// range: 0x1127b0-0x112803 inclusive
// range: 0x112808-0x11285b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112410(long param_1)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  
  uVar7 = *(uint *)(param_1 + 0x43a4);
  uVar15 = (ulong)uVar7;
  if ((int)uVar7 < *(int *)(param_1 + 0x43a8)) {
    uVar14 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2;
    do {
      iVar13 = *(int *)(*(long *)(param_1 + 0x4390) + uVar14);
      *(int *)(param_1 + 0x4398) = iVar13;
      lVar8 = (long)*(int *)(param_1 + 0x43a0);
      iVar6 = *(int *)(*(long *)(param_1 + 0x4390) + uVar14 + 4);
      *(int *)(param_1 + 0x439c) = iVar6;
      *(undefined4 *)(param_1 + 0x43b0) = 0;
      *(undefined4 *)(param_1 + 0x43b4) = 0;
      *(undefined4 *)(param_1 + 0x43b8) = 0;
      *(undefined4 *)(param_1 + 0x43bc) = 0;
      uVar7 = *(uint *)(AudioMP3ENCxlen_Huffman + lVar8 * 4);
      *(undefined4 *)(param_1 + 0x43c0) = 0;
      *(uint *)(param_1 + 0x43c4) = uVar7;
      *(uint *)(param_1 + 0x43c8) = uVar7;
      bVar1 = iVar13 < 0;
      if (bVar1) {
        iVar13 = -iVar13;
        *(undefined4 *)(param_1 + 0x43bc) = 1;
        *(int *)(param_1 + 0x4398) = iVar13;
      }
      uVar10 = (uint)bVar1;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
        *(undefined4 *)(param_1 + 0x43c0) = 1;
        *(int *)(param_1 + 0x439c) = iVar6;
      }
      *(uint *)(param_1 + 0x43cc) = uVar10;
      uVar4 = 0;
      if (0xf < *(int *)(param_1 + 0x43a0)) {
        if (0xe < iVar13) {
          uVar10 = uVar10 | (iVar13 + -0xf) * 2;
          *(uint *)(param_1 + 0x43b8) = uVar7;
          *(undefined4 *)(param_1 + 0x4398) = 0xf;
          *(uint *)(param_1 + 0x43cc) = uVar10;
          uVar4 = uVar7;
        }
        if (0xe < iVar6) {
          uVar3 = iVar6 - 0xf;
          iVar6 = 0xf;
          uVar4 = uVar4 + uVar7;
          *(undefined4 *)(param_1 + 0x439c) = 0xf;
          *(uint *)(param_1 + 0x43b8) = uVar4;
          *(uint *)(param_1 + 0x43cc) = uVar3 | uVar10 << (ulong)(uVar7 & 0x1f);
        }
        iVar13 = *(int *)(param_1 + 0x4398);
        uVar7 = 0x10;
        *(undefined4 *)(param_1 + 0x43c8) = 0x10;
      }
      if (iVar13 == 0) {
        iVar12 = 0;
        iVar11 = -1;
      }
      else {
        iVar12 = -1;
        iVar11 = -2;
        *(undefined4 *)(param_1 + 0x43b4) = 0xffffffff;
      }
      if (iVar6 != 0) {
        *(int *)(param_1 + 0x43b4) = iVar11;
        *(uint *)(param_1 + 0x43cc) = *(uint *)(param_1 + 0x43c0) | *(int *)(param_1 + 0x43cc) << 1;
        iVar12 = iVar11;
      }
      iVar6 = iVar6 + iVar13 * uVar7;
      uVar4 = uVar4 - iVar12;
      lVar5 = *(long *)(&AudioMP3ENChlen_Huffman + lVar8 * 8);
      sVar2 = *(short *)(*(long *)(AudioMP3ENCtable_Huffman + lVar8 * 8) + (long)iVar6 * 2);
      iVar13 = (int)sVar2;
      *(int *)(param_1 + 0x43b0) = (int)sVar2;
      *(int *)(param_1 + 0x4398) = iVar6;
      *(uint *)(param_1 + 0x43b8) = uVar4;
      bVar9 = *(byte *)(lVar5 + iVar6);
      *(int *)(param_1 + 0x4378) = (int)sVar2;
      uVar7 = (uint)bVar9 + iVar12;
      *(uint *)(param_1 + 0x437c) = uVar7;
      *(uint *)(param_1 + 0x43b4) = uVar7;
      if (0 < (int)uVar7) {
        iVar12 = *(int *)(param_1 + 0x5614);
        iVar6 = *(int *)(param_1 + 0x5618);
        uVar10 = *(uint *)(param_1 + 0x561c);
        do {
          lVar8 = (long)iVar6;
          if (uVar10 == 0) {
            iVar6 = iVar6 + 1;
            uVar10 = 8;
            iVar13 = *(int *)(param_1 + ((long)*(int *)(param_1 + 0x436c) + 0x1018) * 4 + 8);
            *(int *)(param_1 + 0x5618) = iVar6;
            *(undefined4 *)(param_1 + 0x561c) = 8;
            if (iVar13 <= iVar12) {
              *(int *)(param_1 + 0x5614) = iVar12 - iVar13;
              memcpy((void *)(param_1 + (long)iVar6 + 0x33b8),
                     (void *)(param_1 + (long)*(int *)(param_1 + 0x436c) * 0x28 + 0x40e8),
                     (long)*(int *)(param_1 + 0x4374));
              iVar6 = *(int *)(param_1 + 0x4374) + *(int *)(param_1 + 0x5618);
              *(int *)(param_1 + 0x5618) = iVar6;
              uVar10 = *(uint *)(param_1 + 0x561c);
              iVar12 = *(int *)(param_1 + 0x5614) + *(int *)(param_1 + 0x4374) * 8;
              *(uint *)(param_1 + 0x436c) = *(int *)(param_1 + 0x436c) + 1U & 0xf;
            }
            lVar8 = (long)iVar6;
            bVar9 = 0;
            *(undefined1 *)(param_1 + lVar8 + 0x33b8) = 0;
            iVar13 = *(int *)(param_1 + 0x4378);
            uVar7 = *(uint *)(param_1 + 0x437c);
          }
          else {
            bVar9 = *(byte *)(param_1 + lVar8 + 0x33b8);
          }
          uVar4 = uVar10;
          if ((int)uVar7 < (int)uVar10) {
            uVar4 = uVar7;
          }
          uVar7 = uVar7 - uVar4;
          uVar10 = uVar10 - uVar4;
          *(uint *)(param_1 + 0x437c) = uVar7;
          iVar12 = iVar12 + uVar4;
          *(uint *)(param_1 + 0x561c) = uVar10;
          *(byte *)(param_1 + lVar8 + 0x33b8) =
               bVar9 | (byte)((iVar13 >> (uVar7 & 0x1f)) << (ulong)(uVar10 & 0x1f));
          *(int *)(param_1 + 0x5614) = iVar12;
        } while (0 < (int)uVar7);
        uVar4 = *(uint *)(param_1 + 0x43b8);
      }
      iVar6 = *(int *)(param_1 + 0x43cc);
      *(int *)(param_1 + 0x4378) = iVar6;
      *(uint *)(param_1 + 0x437c) = uVar4;
      if (0 < (int)uVar4) {
        iVar12 = *(int *)(param_1 + 0x5614);
        iVar13 = *(int *)(param_1 + 0x5618);
        uVar7 = *(uint *)(param_1 + 0x561c);
        do {
          lVar8 = (long)iVar13;
          if (uVar7 == 0) {
            iVar13 = iVar13 + 1;
            uVar7 = 8;
            iVar6 = *(int *)(param_1 + ((long)*(int *)(param_1 + 0x436c) + 0x1018) * 4 + 8);
            *(int *)(param_1 + 0x5618) = iVar13;
            *(undefined4 *)(param_1 + 0x561c) = 8;
            if (iVar6 <= iVar12) {
              *(int *)(param_1 + 0x5614) = iVar12 - iVar6;
              memcpy((void *)(param_1 + (long)iVar13 + 0x33b8),
                     (void *)(param_1 + (long)*(int *)(param_1 + 0x436c) * 0x28 + 0x40e8),
                     (long)*(int *)(param_1 + 0x4374));
              iVar13 = *(int *)(param_1 + 0x4374) + *(int *)(param_1 + 0x5618);
              *(int *)(param_1 + 0x5618) = iVar13;
              uVar7 = *(uint *)(param_1 + 0x561c);
              iVar12 = *(int *)(param_1 + 0x5614) + *(int *)(param_1 + 0x4374) * 8;
              *(uint *)(param_1 + 0x436c) = *(int *)(param_1 + 0x436c) + 1U & 0xf;
            }
            lVar8 = (long)iVar13;
            bVar9 = 0;
            *(undefined1 *)(param_1 + lVar8 + 0x33b8) = 0;
            iVar6 = *(int *)(param_1 + 0x4378);
            uVar4 = *(uint *)(param_1 + 0x437c);
          }
          else {
            bVar9 = *(byte *)(param_1 + lVar8 + 0x33b8);
          }
          uVar10 = uVar7;
          if ((int)uVar4 < (int)uVar7) {
            uVar10 = uVar4;
          }
          uVar4 = uVar4 - uVar10;
          uVar7 = uVar7 - uVar10;
          *(uint *)(param_1 + 0x437c) = uVar4;
          iVar12 = iVar12 + uVar10;
          *(uint *)(param_1 + 0x561c) = uVar7;
          *(byte *)(param_1 + lVar8 + 0x33b8) =
               bVar9 | (byte)((iVar6 >> (uVar4 & 0x1f)) << (ulong)(uVar7 & 0x1f));
          *(int *)(param_1 + 0x5614) = iVar12;
        } while (0 < (int)uVar4);
        uVar4 = *(uint *)(param_1 + 0x43b8);
      }
      uVar7 = (int)uVar15 + 2;
      uVar15 = (ulong)uVar7;
      uVar14 = uVar14 + 8;
      *(uint *)(param_1 + 0x43ac) = *(int *)(param_1 + 0x43ac) + *(int *)(param_1 + 0x43b4) + uVar4;
    } while ((int)uVar7 < *(int *)(param_1 + 0x43a8));
  }
  return;
}

