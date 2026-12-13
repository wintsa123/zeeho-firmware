// 功能：QFontEngine：读取 TrueTypeGlyphIndex。
// rea decompile_all
// name: QFontEngine::getTrueTypeGlyphIndex
// address: 0x27229c
// body: available
// range: 0x27229c-0x2725eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::getTrueTypeGlyphIndex(unsigned char const*, int, unsigned int) */

ulong QFontEngine::getTrueTypeGlyphIndex(uchar *param_1,int param_2,uint param_3)

{
  char cVar1;
  uchar *puVar2;
  uchar *puVar3;
  uint uVar4;
  ulong uVar5;
  short sVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  uchar *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  int extraout_w9;
  int extraout_w9_00;
  long lVar11;
  long extraout_x9;
  ulong *puVar12;
  ulong *extraout_x10;
  ulong uVar13;
  ulong extraout_x10_00;
  int iVar14;
  ulong uVar15;
  ulong extraout_x11;
  uint *puVar16;
  uint *extraout_x12;
  uint *extraout_x12_00;
  undefined8 extraout_x13;
  undefined1 auVar17 [16];
  ushort local_30;
  ushort local_2e;
  uint local_2c;
  uint local_28;
  uint local_24;
  ulong local_20 [3];
  char *local_8;
  
  uVar5 = (ulong)param_3;
  puVar3 = param_1 + param_2;
  cVar1 = FUN_00270b60(param_1,puVar3,&local_30);
  uVar4 = (uint)uVar5;
  if (cVar1 != '\0') {
    uVar8 = (ulong)local_30;
    if (local_30 == 0) {
      lVar9 = (uVar5 & 0xffffffff) + 6;
      if (uVar4 < 0x100 && param_1 + lVar9 < puVar3) {
        return (ulong)param_1[lVar9];
      }
    }
    else if (local_30 == 4) {
      if ((uVar4 < 0xffff) && (cVar1 = FUN_00270b60(param_1 + 6,puVar3,&local_2e), cVar1 != '\0')) {
        puVar2 = param_1 + 0xe;
        puVar12 = local_20;
        lVar9 = 0;
        puVar10 = puVar2;
        do {
          uVar4 = (uint)uVar5;
          lVar11 = lVar9 << 1;
          if ((int)(uint)(local_2e >> 1) <= (int)lVar9) break;
          cVar1 = FUN_00270b60(puVar10,puVar3,puVar12);
          uVar4 = (uint)uVar5;
          if (cVar1 == '\0') {
            return 0;
          }
          lVar9 = lVar9 + 1;
          puVar10 = (uchar *)(extraout_x8 + 2);
          lVar11 = extraout_x9;
          puVar12 = extraout_x10;
        } while ((ushort)local_20[0] < uVar4);
        puVar2 = puVar2 + (ulong)local_2e + 2 + lVar11;
        cVar1 = FUN_00270b60(puVar2,puVar3,&local_2c);
        if ((cVar1 != '\0') && ((local_2c & 0xffff) <= uVar4)) {
          puVar2 = puVar2 + local_2e;
          cVar1 = FUN_00270b60(puVar2,puVar3,&local_28);
          if (cVar1 != '\0') {
            uVar7 = (uint)(ushort)local_28;
            puVar2 = puVar2 + local_2e;
            cVar1 = FUN_00270b60(puVar2,puVar3,&local_24);
            sVar6 = (short)uVar7;
            if (cVar1 != '\0') {
              if ((ushort)local_24 == 0) {
                uVar7 = uVar7 + uVar4;
              }
              else {
                cVar1 = FUN_00270b60(puVar2 + ((uint)(ushort)local_24 +
                                              (uVar4 - (ushort)local_2c) * 2),puVar3,local_20);
                if (cVar1 == '\0') {
                  return 0;
                }
                if ((ushort)local_20[0] == 0) {
                  return local_20[0] & 0xffff;
                }
                uVar7 = (uint)(ushort)local_20[0] + (int)sVar6;
                uVar4 = -uVar7;
                uVar7 = uVar7 & 0xffff;
                if (-1 < (int)uVar4) {
                  uVar7 = -(uVar4 & 0xffff);
                }
              }
              return (ulong)(uVar7 & 0xffff);
            }
          }
        }
      }
    }
    else {
      uVar7 = (uint)local_30;
      if (uVar7 == 6) {
        cVar1 = FUN_00270b60(param_1 + 2,puVar3,&local_2c);
        if (cVar1 != '\0') {
          cVar1 = FUN_00270b60(param_1 + 6,puVar3,&local_28);
          if ((((cVar1 != '\0') && ((local_28 & 0xffff) <= uVar4)) &&
              (cVar1 = FUN_00270b60(param_1 + 8,puVar3,&local_24), cVar1 != '\0')) &&
             ((((ushort)local_24 + 5) * 2 <= (uint)(ushort)local_2c &&
              (uVar4 < ((uint)(ushort)local_24 + (uint)(ushort)local_28 & 0xffff))))) {
            local_20[0] = local_20[0] & 0xffffffffffff0000;
            FUN_00270b60(param_1 + ((ulong)(uVar4 - (ushort)local_28) & 0xffff) * 2 + 10,puVar3);
            return local_20[0] & 0xffff;
          }
        }
      }
      else if (uVar7 == 0xc) {
        cVar1 = FUN_00270b38(param_1 + 0xc,puVar3,&local_2c);
        if (cVar1 != '\0') {
          puVar2 = param_1 + 0x10;
          puVar16 = &local_28;
          uVar13 = (ulong)(local_2c - 1);
          uVar15 = 0;
          while( true ) {
            iVar14 = (int)uVar15;
            if ((int)uVar13 < iVar14) break;
            auVar17 = FUN_00270b38(puVar2 + (iVar14 + ((int)uVar13 - iVar14 >> 1)) * (int)uVar8,
                                   puVar3,puVar16);
            if ((auVar17._0_8_ & 0xff) == 0) {
              return 0;
            }
            if ((uint)uVar5 < local_28) {
              uVar13 = (ulong)(extraout_w9 - 1);
              uVar15 = extraout_x11;
              puVar16 = extraout_x12;
            }
            else {
              auVar17 = FUN_00270b38(puVar2 + extraout_x8_00 + 4,auVar17._8_8_,extraout_x13);
              uVar4 = (uint)uVar5;
              if ((auVar17._0_8_ & 0xff) == 0) {
                return 0;
              }
              if (uVar4 <= local_24) {
                cVar1 = FUN_00270b38(puVar2 + extraout_x8_01 + 8,auVar17._8_8_,local_20);
                if (cVar1 == '\0') {
                  return 0;
                }
                return (ulong)(((int)local_20[0] - local_28) + uVar4);
              }
              uVar15 = (ulong)(extraout_w9_00 + 1);
              uVar13 = extraout_x10_00;
              puVar16 = extraout_x12_00;
            }
          }
        }
      }
      else {
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        local_8 = "default";
        QMessageLogger::debug
                  ((char *)local_20,"cmap table of format %d not implemented",(ulong)uVar7);
      }
    }
  }
  return 0;
}

