// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00408018
// address: 0x408018
// body: available
// range: 0x408018-0x40823f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408018(void)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar14;
  undefined8 *puVar13;
  
  uVar4 = DAT_0041ca88;
  if ((DAT_0041ca88 == 0) || (DAT_0041c978 != '\0')) {
    DAT_0041c984 = 0;
  }
  else {
    iVar11 = 0;
    iVar10 = 0;
    iVar9 = 0;
    iVar8 = 0;
    for (puVar7 = (uint *)(DAT_0041ca80 + 0x10);
        (uint *)(DAT_0041ca80 + 0x10) + (ulong)DAT_0041ca88 * 0xc != puVar7; puVar7 = puVar7 + 0xc)
    {
      uVar3 = *puVar7;
      if ((uVar3 & 0x30) != 0) {
        iVar8 = 1;
      }
      if ((uVar3 & 0x40) != 0) {
        iVar9 = 1;
      }
      if ((uVar3 & 0x80) != 0) {
        iVar10 = 1;
      }
      if ((uVar3 & 0x8000) != 0) {
        iVar11 = 1;
      }
    }
    uVar3 = DAT_0041ca88 - 1;
    lVar2 = DAT_0041ca80 + 0x38;
    iVar12 = 8;
    puVar13 = (undefined8 *)(DAT_0041ca80 + 8);
    do {
      puVar14 = puVar13 + 6;
      sVar6 = strlen((char *)*puVar13);
      if (iVar12 < (int)sVar6) {
        iVar12 = (int)sVar6;
      }
      puVar13 = puVar14;
    } while ((undefined8 *)(lVar2 + (ulong)uVar3 * 0x30) != puVar14);
    DAT_0041c99c = iVar12 + 1U & 0xfffffffe;
    DAT_0041c970 = 0;
    if (uVar4 != 0) {
      DAT_0041c970 = ((DAT_0041cac4 - uVar4) - 3) / uVar4;
    }
    if ((int)DAT_0041c970 < 8) {
      DAT_0041c970 = 8;
    }
    if ((int)DAT_0041c99c < (int)DAT_0041c970) {
      DAT_0041c970 = DAT_0041c99c;
    }
    iVar12 = DAT_0041cac4 + -3;
    if (iVar12 <= (int)DAT_0041c970) {
      DAT_0041c970 = DAT_0041cac4 - 4;
    }
    iVar1 = DAT_0041c970 + 1;
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = iVar12 / iVar1;
    }
    DAT_0041c984 = uVar4;
    if (uVar3 <= uVar4) {
      DAT_0041c984 = uVar3;
    }
    if ((int)DAT_0041c970 < (int)DAT_0041c99c) {
      DAT_0041c99c = DAT_0041c970;
    }
    iVar5 = 4;
    if (iVar8 == 0) {
      iVar5 = 2;
    }
    DAT_0041c974 = (int)(iVar12 - iVar1 * DAT_0041c984) / 2 + 2;
    if (iVar9 != 0) {
      iVar5 = iVar5 + 2;
    }
    if (iVar10 != 0) {
      iVar5 = iVar5 + 1;
    }
    if (iVar11 != 0) {
      iVar5 = iVar5 + 1;
    }
    if (iVar8 != 0) {
      DAT_0041c990 = (DAT_0041cac0 + -6) - iVar5;
      if (DAT_0041c990 < 2) {
        DAT_0041c990 = 1;
      }
      else if (10 < DAT_0041c990) {
        DAT_0041c990 = (DAT_0041c990 + -10 >> 1) + 10;
      }
      iVar5 = iVar5 + DAT_0041c990;
    }
    DAT_0041c9a4 = (DAT_0041cac0 + -2) - ((DAT_0041cac0 + -6) - iVar5) / 2;
    DAT_0041c9a0 = DAT_0041c9a4 - iVar11;
    DAT_0041c994 = DAT_0041c9a0 - iVar8;
    DAT_0041c998 = DAT_0041c994 - iVar10;
    DAT_0041c98c = DAT_0041c998 + -1 + iVar9 * -2;
  }
  return;
}

