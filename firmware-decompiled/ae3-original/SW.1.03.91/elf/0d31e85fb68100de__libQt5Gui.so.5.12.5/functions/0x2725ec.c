// 功能：QFontEngine：读取 CMap。
// rea decompile_all
// name: QFontEngine::getCMap
// address: 0x2725ec
// body: available
// range: 0x2725ec-0x272937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::getCMap(unsigned char const*, unsigned int, bool*, int*) */

uchar * QFontEngine::getCMap(uchar *param_1,uint param_2,bool *param_3,int *param_4)

{
  uchar *puVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  uchar *puVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *extraout_x8;
  undefined8 extraout_x9;
  uint extraout_w10;
  uint extraout_w11;
  uint uVar12;
  undefined1 auVar13 [16];
  bool local_1c;
  short local_10;
  ushort local_e;
  ushort local_c;
  ushort local_a;
  uint local_8;
  uint local_4;
  
  puVar1 = param_1 + param_2;
  cVar3 = FUN_00270b60(param_1,puVar1,&local_10);
  if (((cVar3 != '\0') && (local_10 == 0)) &&
     (cVar3 = FUN_00270b60(param_1 + 2,puVar1,&local_e), cVar3 != '\0')) {
    uVar6 = 0xffffffff;
    puVar7 = param_1 + 6;
    uVar12 = 0xffffffff;
    puVar11 = &local_8;
    uVar10 = 0;
    for (uVar8 = 0; (int)uVar8 < (int)(uint)local_e; uVar8 = uVar8 + 1) {
      cVar3 = FUN_00270b60(puVar7 + -2,puVar1,puVar11);
      if (cVar3 == '\0') {
        return (uchar *)0x0;
      }
      local_4 = local_4 & 0xffff0000;
      cVar3 = FUN_00270b60(puVar7,puVar1,extraout_x9);
      if (cVar3 == '\0') {
        return (uchar *)0x0;
      }
      uVar9 = (uint)uVar10;
      if ((local_8 & 0xffff) == 1) {
        if (uVar9 == 0) {
          uVar9 = (uint)uVar6;
          if ((short)local_4 == 0) {
            uVar9 = uVar8;
          }
          uVar6 = (ulong)uVar9;
          uVar9 = 0;
          if ((short)local_4 == 0) {
            uVar9 = extraout_w10;
          }
          uVar10 = (ulong)uVar9;
        }
      }
      else if ((local_8 & 0xffff) == 0) {
        if ((int)uVar9 < 4) {
          if ((short)local_4 == 0 || (ushort)((short)local_4 - 2U) < 2) {
            uVar6 = (ulong)uVar8;
            uVar10 = 4;
          }
          else if (uVar9 != 3) {
            uVar2 = (uint)uVar6;
            if ((short)local_4 == 1) {
              uVar2 = uVar8;
            }
            uVar6 = (ulong)uVar2;
            if ((short)local_4 == 1) {
              uVar9 = extraout_w11;
            }
            uVar10 = (ulong)uVar9;
          }
        }
      }
      else if ((short)local_8 == 3) {
        if ((local_4 & 0xffff) == 1) {
          if ((int)uVar9 < 5) {
            uVar6 = (ulong)uVar8;
            uVar10 = 5;
          }
        }
        else if ((local_4 & 0xffff) == 0) {
          uVar12 = uVar8;
          if ((int)uVar9 < 2) {
            uVar6 = (ulong)uVar8;
            uVar10 = 2;
          }
        }
        else if (((short)local_4 == 10) && (uVar9 != 6)) {
          uVar6 = (ulong)uVar8;
          uVar10 = 6;
        }
      }
      puVar7 = puVar7 + 8;
      puVar11 = extraout_x8;
    }
    if ((int)uVar6 != -1) {
      do {
        iVar5 = (int)uVar10;
        local_1c = (bool)((byte)~(byte)(uVar12 >> 0x18) >> 7);
        *param_3 = local_1c;
        local_8 = 0;
        auVar13 = FUN_00270b38(param_1 + (long)((int)uVar6 << 3) + 8,puVar1,&local_8);
        if ((auVar13._0_8_ & 0xff) == 0) {
          return (uchar *)0x0;
        }
        if (local_8 == 0) {
          return (uchar *)0x0;
        }
        puVar7 = param_1 + local_8;
        cVar3 = FUN_00270b60(puVar7,auVar13._8_8_,&local_c);
        if (cVar3 == '\0') {
          return (uchar *)0x0;
        }
        if (local_c < 8) {
          cVar4 = FUN_00270b60(puVar7 + 2,puVar1,&local_a);
          if (cVar4 == '\0') {
            return (uchar *)0x0;
          }
          local_4 = (uint)local_a;
        }
        else {
          cVar4 = FUN_00270b38(puVar7 + 4,puVar1,&local_4);
          if (cVar4 == '\0') {
            return (uchar *)0x0;
          }
        }
        uVar6 = (ulong)local_8;
        if (puVar1 < param_1 + uVar6 + local_4) {
          return (uchar *)0x0;
        }
        *param_4 = local_4;
        if ((uVar12 == 0xffffffff) || (1 < iVar5 - 3U)) break;
        uVar8 = 0;
        do {
          iVar5 = getTrueTypeGlyphIndex(param_1 + uVar6,local_4,uVar8);
          cVar4 = cVar3;
          if (iVar5 != 0) break;
          uVar8 = uVar8 + 1;
          cVar4 = '\0';
        } while (uVar8 != 0x100);
        if (cVar4 == '\0') {
          uVar8 = 0xf000;
          do {
            iVar5 = getTrueTypeGlyphIndex(param_1 + uVar6,local_4,uVar8);
            if (iVar5 != 0) goto LAB_002728f4;
            uVar8 = uVar8 + 1;
          } while (uVar8 != 0xf100);
        }
        cVar3 = '\0';
LAB_002728f4:
        uVar6 = (ulong)uVar12;
        uVar10 = 2;
      } while (cVar4 != '\x01' && cVar3 != '\0');
      return param_1 + local_8;
    }
  }
  return (uchar *)0x0;
}

