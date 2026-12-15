// 功能：功能未能确认；可见将 0x80 写入 param_1 偏移 0x9cc 处的操作。
// rea decompile_all
// name: FUN_00105da0
// address: 0x105da0
// body: available
// range: 0x105da0-0x105e0b inclusive
// range: 0x105e10-0x105eab inclusive
// range: 0x105eb0-0x105f3b inclusive
// range: 0x105f40-0x106043 inclusive
// range: 0x106048-0x1060fb inclusive
// range: 0x106100-0x106153 inclusive
// range: 0x106158-0x1061d3 inclusive
// range: 0x1061d8-0x106263 inclusive
// range: 0x106268-0x106333 inclusive
// range: 0x106338-0x1063fb inclusive
// range: 0x106400-0x10648b inclusive
// range: 0x106490-0x1065f3 inclusive
// range: 0x1065f8-0x106683 inclusive
// range: 0x106688-0x106753 inclusive
// range: 0x106758-0x10695b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105da0(long param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ushort *puVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  
  lVar19 = *(long *)(param_1 + 0x998);
  lVar16 = *(long *)(param_1 + 0x9a0);
  if (param_2 == 0) {
    uVar3 = *(uint *)(param_1 + 0x9cc);
    if (0x800000 < uVar3) {
      bVar1 = *(byte *)(*(long *)(param_1 + 0xb10) + -1);
      *(undefined4 *)(param_1 + 0x9cc) = 0x80;
      *(uint *)(param_1 + 0x9d4) = (uint)bVar1;
      *(uint *)(param_1 + 0x9c8) = (uint)(bVar1 >> 1);
      return;
    }
  }
  else {
    uVar20 = (ulong)(param_2 - 1);
    lVar17 = 0;
    do {
      uVar3 = *(uint *)(param_1 + 0x9cc);
      if (uVar3 < 0x800001) {
        uVar5 = *(uint *)(param_1 + 0x9c8);
        uVar11 = *(uint *)(param_1 + 0x9d4);
        do {
          while( true ) {
            pbVar10 = *(byte **)(param_1 + 0xb10);
            uVar7 = uVar11 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar7;
            if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
            uVar3 = uVar3 * 0x100;
            *(undefined4 *)(param_1 + 0xb18) = 1;
            uVar5 = (uVar11 & 1) << 7 | uVar5 << 8;
            *(uint *)(param_1 + 0x9cc) = uVar3;
            *(uint *)(param_1 + 0x9c8) = uVar5;
            uVar11 = uVar7;
            if (0x800000 < uVar3) goto LAB_00105e7c;
          }
          uVar3 = uVar3 * 0x100;
          uVar11 = uVar7 + *pbVar10;
          *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
          *(uint *)(param_1 + 0x9d4) = uVar11;
          *(uint *)(param_1 + 0x9cc) = uVar3;
          uVar5 = uVar11 >> 1 & 0xff | uVar5 << 8;
          *(uint *)(param_1 + 0x9c8) = uVar5;
        } while (uVar3 < 0x800001);
      }
      else {
        uVar5 = *(uint *)(param_1 + 0x9c8);
      }
LAB_00105e7c:
      uVar3 = uVar3 >> 0x10;
      uVar11 = 0;
      if (uVar3 != 0) {
        uVar11 = uVar5 / uVar3;
      }
      *(uint *)(param_1 + 0x9d0) = uVar3;
      if (uVar11 < 0xffd5) {
        lVar8 = 1;
        puVar9 = &DAT_0010774c;
        if (uVar11 < 0x39e8) {
          iVar14 = 0;
          uVar11 = 0x39e8;
          iVar6 = 0;
        }
        else {
          while( true ) {
            iVar14 = (int)lVar8;
            if ((int)uVar11 < (int)(uint)*puVar9) break;
            lVar8 = lVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          uVar11 = (uint)*(ushort *)(&DAT_00107778 + lVar8 * 2);
          iVar6 = *(ushort *)(&UNK_00107748 + lVar8 * 2) * uVar3;
        }
        *(uint *)(param_1 + 0x9c8) = uVar5 - iVar6;
        *(uint *)(param_1 + 0x9cc) = uVar3 * uVar11;
        if (iVar14 != 0x3f) goto LAB_00105ef4;
LAB_001061b8:
        uVar3 = *(uint *)(param_1 + 0x9cc);
        if (uVar3 < 0x800001) {
          uVar11 = *(uint *)(param_1 + 0x9c8);
          uVar5 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              uVar4 = uVar3;
              pbVar10 = *(byte **)(param_1 + 0xb10);
              uVar7 = uVar5 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar7;
              if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
              uVar3 = uVar4 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar11 = (uVar5 & 1) << 7 | uVar11 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar3;
              *(uint *)(param_1 + 0x9c8) = uVar11;
              uVar5 = uVar7;
              if (0x800000 < uVar3) goto LAB_00106244;
            }
            uVar3 = uVar4 * 0x100;
            uVar5 = uVar7 + *pbVar10;
            *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar5;
            *(uint *)(param_1 + 0x9cc) = uVar3;
            uVar11 = uVar5 >> 1 & 0xff | uVar11 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar11;
          } while (uVar3 < 0x800001);
LAB_00106244:
          uVar3 = (uVar4 & 0xffffff) * 8;
          iVar14 = 0;
          uVar5 = 0;
          if ((uVar4 & 0xffffff) != 0) {
            uVar5 = uVar11 / uVar3;
          }
          *(uint *)(param_1 + 0x9cc) = uVar3;
          *(uint *)(param_1 + 0x9d0) = uVar3;
          *(uint *)(param_1 + 0x9c8) = uVar11 - uVar3 * uVar5;
        }
        else {
          uVar3 = uVar3 >> 5;
          iVar14 = 0;
          *(uint *)(param_1 + 0x9cc) = uVar3;
          *(uint *)(param_1 + 0x9d0) = uVar3;
          uVar5 = 0;
          if (uVar3 != 0) {
            uVar5 = *(uint *)(param_1 + 0x9c8) / uVar3;
          }
          *(uint *)(param_1 + 0x9c8) = *(uint *)(param_1 + 0x9c8) - uVar3 * uVar5;
        }
LAB_00105f00:
        if ((int)uVar5 < 0x11) {
LAB_00105f1c:
          uVar3 = *(uint *)(param_1 + 0x9cc);
          iVar6 = *(int *)(param_1 + 0x9e0);
          iVar15 = iVar6;
          if (uVar3 < 0x800001) goto LAB_00105f2c;
LAB_00106278:
          uVar7 = *(uint *)(param_1 + 0x9c8);
          goto LAB_00105fac;
        }
        if (0xf45 < *(int *)(param_1 + 0x34)) {
          if (0x1f < (int)uVar5) {
            printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x210,uVar5);
            iVar14 = -999;
            goto LAB_00106010;
          }
          uVar3 = *(uint *)(param_1 + 0x9cc);
          if (uVar3 < 0x800001) {
            uVar7 = *(uint *)(param_1 + 0x9c8);
            pbVar13 = *(byte **)(param_1 + 0xb00);
            pbVar12 = *(byte **)(param_1 + 0xb10);
            uVar11 = *(uint *)(param_1 + 0x9d4);
            do {
              while( true ) {
                uVar4 = uVar11 * 0x100;
                *(uint *)(param_1 + 0x9d4) = uVar4;
                if (pbVar12 < pbVar13) break;
                uVar3 = uVar3 * 0x100;
                *(undefined4 *)(param_1 + 0xb18) = 1;
                uVar7 = (uVar11 & 1) << 7 | uVar7 << 8;
                *(uint *)(param_1 + 0x9cc) = uVar3;
                *(uint *)(param_1 + 0x9c8) = uVar7;
                pbVar10 = pbVar12;
                uVar11 = uVar4;
                if (0x800000 < uVar3) goto LAB_0010630c;
              }
              pbVar10 = pbVar12 + 1;
              uVar3 = uVar3 * 0x100;
              uVar11 = uVar4 + *pbVar12;
              *(byte **)(param_1 + 0xb10) = pbVar10;
              *(uint *)(param_1 + 0x9d4) = uVar11;
              *(uint *)(param_1 + 0x9cc) = uVar3;
              uVar7 = uVar11 >> 1 & 0xff | uVar7 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar7;
              pbVar12 = pbVar10;
            } while (uVar3 < 0x800001);
          }
          else {
            uVar7 = *(uint *)(param_1 + 0x9c8);
            uVar11 = *(uint *)(param_1 + 0x9d4);
            pbVar13 = *(byte **)(param_1 + 0xb00);
            pbVar10 = *(byte **)(param_1 + 0xb10);
          }
LAB_0010630c:
          uVar3 = uVar3 >> 0x10;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = uVar7 / uVar3;
          }
          *(uint *)(param_1 + 0x9cc) = uVar3;
          *(uint *)(param_1 + 0x9d0) = uVar3;
          uVar7 = uVar7 - uVar3 * uVar4;
          *(uint *)(param_1 + 0x9c8) = uVar7;
          while( true ) {
            uVar2 = uVar11 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar2;
            if (pbVar10 < pbVar13) {
              uVar11 = uVar2 + *pbVar10;
              *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
              *(uint *)(param_1 + 0x9d4) = uVar11;
              *(uint *)(param_1 + 0x9cc) = uVar3 * 0x100;
              uVar7 = uVar11 >> 1 & 0xff | uVar7 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar7;
            }
            else {
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar7 = (uVar11 & 1) << 7 | uVar7 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar3 * 0x100;
              *(uint *)(param_1 + 0x9c8) = uVar7;
              uVar11 = uVar2;
            }
            if (0x800000 < uVar3 * 0x100) break;
            uVar3 = uVar3 * 0x100;
            pbVar10 = *(byte **)(param_1 + 0xb10);
          }
          uVar3 = (uVar3 << 8) >> (ulong)(uVar5 - 0x10 & 0x1f);
          iVar6 = *(int *)(param_1 + 0x9e0);
          uVar11 = 0;
          if (uVar3 != 0) {
            uVar11 = uVar7 / uVar3;
          }
          *(uint *)(param_1 + 0x9cc) = uVar3;
          *(uint *)(param_1 + 0x9d0) = uVar3;
          uVar4 = uVar4 | uVar11 << 0x10;
          *(uint *)(param_1 + 0x9c8) = uVar7 - uVar3 * uVar11;
          goto LAB_00105fc4;
        }
        if ((int)uVar5 < 0x18) goto LAB_00105f1c;
        printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x208,uVar5);
        iVar14 = -999;
      }
      else {
        *(uint *)(param_1 + 0x9cc) = uVar3;
        *(uint *)(param_1 + 0x9c8) = uVar5 - uVar3 * uVar11;
        iVar14 = uVar11 - 0xffc0;
        if (0xffff < uVar11) {
          *(undefined4 *)(param_1 + 0xb18) = 1;
        }
        if (iVar14 == 0x3f) goto LAB_001061b8;
LAB_00105ef4:
        if (*(int *)(param_1 + 0x9e0) != 0) {
          uVar5 = *(int *)(param_1 + 0x9e0) - 1;
          goto LAB_00105f00;
        }
        uVar3 = *(uint *)(param_1 + 0x9cc);
        uVar5 = 0;
        iVar6 = 0;
        iVar15 = 0;
        if (0x800000 < uVar3) goto LAB_00106278;
LAB_00105f2c:
        uVar7 = *(uint *)(param_1 + 0x9c8);
        uVar11 = *(uint *)(param_1 + 0x9d4);
        do {
          while( true ) {
            pbVar10 = *(byte **)(param_1 + 0xb10);
            uVar4 = uVar11 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar4;
            iVar6 = iVar15;
            if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
            uVar3 = uVar3 * 0x100;
            *(undefined4 *)(param_1 + 0xb18) = 1;
            uVar7 = (uVar11 & 1) << 7 | uVar7 << 8;
            *(uint *)(param_1 + 0x9cc) = uVar3;
            *(uint *)(param_1 + 0x9c8) = uVar7;
            uVar11 = uVar4;
            if (0x800000 < uVar3) goto LAB_00105fac;
          }
          uVar3 = uVar3 * 0x100;
          uVar11 = uVar4 + *pbVar10;
          *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
          *(uint *)(param_1 + 0x9d4) = uVar11;
          *(uint *)(param_1 + 0x9cc) = uVar3;
          uVar7 = uVar11 >> 1 & 0xff | uVar7 << 8;
          *(uint *)(param_1 + 0x9c8) = uVar7;
        } while (uVar3 < 0x800001);
LAB_00105fac:
        uVar3 = uVar3 >> (ulong)(uVar5 & 0x1f);
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar7 / uVar3;
        }
        *(uint *)(param_1 + 0x9cc) = uVar3;
        *(uint *)(param_1 + 0x9d0) = uVar3;
        *(uint *)(param_1 + 0x9c8) = uVar7 - uVar3 * uVar4;
LAB_00105fc4:
        uVar4 = (iVar14 << (ulong)(uVar5 & 0x1f)) + uVar4;
        if (iVar6 == 0) {
          uVar3 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 0x10U >> 5)) +
                  (uVar4 + 1 >> 1);
          *(uint *)(param_1 + 0x9e4) = uVar3;
LAB_00106170:
          if (uVar3 >> (ulong)(iVar6 + 5U & 0x1f) != 0) {
            *(int *)(param_1 + 0x9e0) = iVar6 + 1;
          }
        }
        else {
          uVar3 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 0x10U >> 5)) +
                  (uVar4 + 1 >> 1);
          *(uint *)(param_1 + 0x9e4) = uVar3;
          if ((uint)(1 << (ulong)(iVar6 + 4U & 0x1f)) <= uVar3) goto LAB_00106170;
          *(int *)(param_1 + 0x9e0) = iVar6 + -1;
        }
        iVar14 = ((uVar4 & 1) - 1 ^ uVar4 >> 1) + 1;
      }
LAB_00106010:
      *(int *)(lVar19 + lVar17 * 4) = iVar14;
      lVar17 = lVar17 + 1;
    } while (lVar17 != uVar20 + 1);
    uVar3 = *(uint *)(param_1 + 0x9cc);
    if (0x800000 < uVar3) {
      bVar1 = *(byte *)(*(long *)(param_1 + 0xb10) + -1);
      *(undefined4 *)(param_1 + 0x9cc) = 0x80;
      *(uint *)(param_1 + 0x9d4) = (uint)bVar1;
      *(uint *)(param_1 + 0x9c8) = (uint)(bVar1 >> 1);
      goto LAB_001060c4;
    }
  }
  uVar11 = *(uint *)(param_1 + 0x9c8);
  pbVar10 = *(byte **)(param_1 + 0xb10);
  uVar5 = *(uint *)(param_1 + 0x9d4);
  do {
    while( true ) {
      uVar7 = uVar5 * 0x100;
      *(uint *)(param_1 + 0x9d4) = uVar7;
      if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
      uVar3 = uVar3 * 0x100;
      *(undefined4 *)(param_1 + 0xb18) = 1;
      uVar11 = (uVar5 & 1) << 7 | uVar11 << 8;
      *(uint *)(param_1 + 0x9cc) = uVar3;
      *(uint *)(param_1 + 0x9c8) = uVar11;
      pbVar13 = pbVar10;
      uVar5 = uVar7;
      if (0x800000 < uVar3) goto LAB_001060a4;
    }
    pbVar13 = pbVar10 + 1;
    uVar3 = uVar3 * 0x100;
    uVar5 = uVar7 + *pbVar10;
    *(byte **)(param_1 + 0xb10) = pbVar13;
    *(uint *)(param_1 + 0x9d4) = uVar5;
    *(uint *)(param_1 + 0x9cc) = uVar3;
    uVar11 = uVar5 >> 1 & 0xff | uVar11 << 8;
    *(uint *)(param_1 + 0x9c8) = uVar11;
    pbVar10 = pbVar13;
  } while (uVar3 < 0x800001);
LAB_001060a4:
  bVar1 = pbVar13[-1];
  *(uint *)(param_1 + 0x9d4) = (uint)bVar1;
  *(undefined4 *)(param_1 + 0x9cc) = 0x80;
  *(uint *)(param_1 + 0x9c8) = (uint)(bVar1 >> 1);
  if (param_2 == 0) {
    return;
  }
  uVar20 = (ulong)(param_2 - 1);
LAB_001060c4:
  uVar18 = 0;
  uVar3 = 0x80;
  do {
    if (uVar3 < 0x800001) {
      uVar5 = *(uint *)(param_1 + 0x9c8);
      uVar3 = *(uint *)(param_1 + 0x9cc);
      uVar11 = *(uint *)(param_1 + 0x9d4);
      do {
        pbVar10 = *(byte **)(param_1 + 0xb10);
        uVar11 = uVar11 * 0x100;
        *(uint *)(param_1 + 0x9d4) = uVar11;
        if (pbVar10 < *(byte **)(param_1 + 0xb00)) {
          uVar11 = uVar11 + *pbVar10;
          *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
          *(uint *)(param_1 + 0x9d4) = uVar11;
        }
        else {
          *(undefined4 *)(param_1 + 0xb18) = 1;
        }
        uVar3 = uVar3 * 0x100;
        uVar5 = uVar11 >> 1 & 0xff | uVar5 << 8;
        *(uint *)(param_1 + 0x9cc) = uVar3;
        *(uint *)(param_1 + 0x9c8) = uVar5;
      } while (uVar3 < 0x800001);
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x9c8);
    }
    uVar3 = uVar3 >> 0x10;
    uVar11 = 0;
    if (uVar3 != 0) {
      uVar11 = uVar5 / uVar3;
    }
    *(uint *)(param_1 + 0x9d0) = uVar3;
    if (uVar11 < 0xffd5) {
      lVar19 = 1;
      puVar9 = &DAT_0010774c;
      if (uVar11 < 0x39e8) {
        iVar14 = 0;
        uVar11 = 0x39e8;
        iVar6 = 0;
      }
      else {
        while( true ) {
          iVar14 = (int)lVar19;
          if ((int)uVar11 < (int)(uint)*puVar9) break;
          lVar19 = lVar19 + 1;
          puVar9 = puVar9 + 1;
        }
        uVar11 = (uint)*(ushort *)(&DAT_00107778 + lVar19 * 2);
        iVar6 = *(ushort *)(&UNK_00107748 + lVar19 * 2) * uVar3;
      }
      *(uint *)(param_1 + 0x9c8) = uVar5 - iVar6;
      *(uint *)(param_1 + 0x9cc) = uVar3 * uVar11;
      if (iVar14 != 0x3f) goto LAB_00106444;
LAB_001065d8:
      uVar3 = *(uint *)(param_1 + 0x9cc);
      if (uVar3 < 0x800001) {
        uVar11 = *(uint *)(param_1 + 0x9c8);
        uVar5 = *(uint *)(param_1 + 0x9d4);
        do {
          while( true ) {
            uVar4 = uVar3;
            pbVar10 = *(byte **)(param_1 + 0xb10);
            uVar7 = uVar5 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar7;
            if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
            uVar3 = uVar4 * 0x100;
            *(undefined4 *)(param_1 + 0xb18) = 1;
            uVar11 = (uVar5 & 1) << 7 | uVar11 << 8;
            *(uint *)(param_1 + 0x9cc) = uVar3;
            *(uint *)(param_1 + 0x9c8) = uVar11;
            uVar5 = uVar7;
            if (0x800000 < uVar3) goto LAB_00106664;
          }
          uVar3 = uVar4 * 0x100;
          uVar5 = uVar7 + *pbVar10;
          *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
          *(uint *)(param_1 + 0x9d4) = uVar5;
          *(uint *)(param_1 + 0x9cc) = uVar3;
          uVar11 = uVar5 >> 1 & 0xff | uVar11 << 8;
          *(uint *)(param_1 + 0x9c8) = uVar11;
        } while (uVar3 < 0x800001);
LAB_00106664:
        uVar3 = (uVar4 & 0xffffff) * 8;
        iVar14 = 0;
        uVar5 = 0;
        if ((uVar4 & 0xffffff) != 0) {
          uVar5 = uVar11 / uVar3;
        }
        *(uint *)(param_1 + 0x9cc) = uVar3;
        *(uint *)(param_1 + 0x9d0) = uVar3;
        *(uint *)(param_1 + 0x9c8) = uVar11 - uVar3 * uVar5;
      }
      else {
        uVar3 = uVar3 >> 5;
        iVar14 = 0;
        *(uint *)(param_1 + 0x9cc) = uVar3;
        *(uint *)(param_1 + 0x9d0) = uVar3;
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = *(uint *)(param_1 + 0x9c8) / uVar3;
        }
        *(uint *)(param_1 + 0x9c8) = *(uint *)(param_1 + 0x9c8) - uVar3 * uVar5;
      }
LAB_00106450:
      if ((int)uVar5 < 0x11) {
LAB_0010646c:
        uVar3 = *(uint *)(param_1 + 0x9cc);
        iVar6 = *(int *)(param_1 + 0x9d8);
        iVar15 = iVar6;
        if (uVar3 < 0x800001) goto LAB_0010647c;
LAB_00106698:
        uVar7 = *(uint *)(param_1 + 0x9c8);
        goto LAB_001064fc;
      }
      if (0xf45 < *(int *)(param_1 + 0x34)) {
        if (0x1f < (int)uVar5) {
          printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x210,uVar5);
          iVar14 = -999;
          goto LAB_00106560;
        }
        uVar3 = *(uint *)(param_1 + 0x9cc);
        if (uVar3 < 0x800001) {
          uVar7 = *(uint *)(param_1 + 0x9c8);
          pbVar13 = *(byte **)(param_1 + 0xb00);
          pbVar12 = *(byte **)(param_1 + 0xb10);
          uVar11 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              uVar4 = uVar11 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar4;
              if (pbVar12 < pbVar13) break;
              uVar3 = uVar3 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar7 = (uVar11 & 1) << 7 | uVar7 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar3;
              *(uint *)(param_1 + 0x9c8) = uVar7;
              pbVar10 = pbVar12;
              uVar11 = uVar4;
              if (0x800000 < uVar3) goto LAB_0010672c;
            }
            pbVar10 = pbVar12 + 1;
            uVar3 = uVar3 * 0x100;
            uVar11 = uVar4 + *pbVar12;
            *(byte **)(param_1 + 0xb10) = pbVar10;
            *(uint *)(param_1 + 0x9d4) = uVar11;
            *(uint *)(param_1 + 0x9cc) = uVar3;
            uVar7 = uVar11 >> 1 & 0xff | uVar7 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar7;
            pbVar12 = pbVar10;
          } while (uVar3 < 0x800001);
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x9c8);
          uVar11 = *(uint *)(param_1 + 0x9d4);
          pbVar13 = *(byte **)(param_1 + 0xb00);
          pbVar10 = *(byte **)(param_1 + 0xb10);
        }
LAB_0010672c:
        uVar3 = uVar3 >> 0x10;
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar7 / uVar3;
        }
        *(uint *)(param_1 + 0x9cc) = uVar3;
        *(uint *)(param_1 + 0x9d0) = uVar3;
        uVar7 = uVar7 - uVar3 * uVar4;
        *(uint *)(param_1 + 0x9c8) = uVar7;
        while( true ) {
          uVar2 = uVar11 * 0x100;
          *(uint *)(param_1 + 0x9d4) = uVar2;
          if (pbVar10 < pbVar13) {
            uVar11 = uVar2 + *pbVar10;
            *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar11;
            *(uint *)(param_1 + 0x9cc) = uVar3 * 0x100;
            uVar7 = uVar11 >> 1 & 0xff | uVar7 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar7;
          }
          else {
            *(undefined4 *)(param_1 + 0xb18) = 1;
            uVar7 = (uVar11 & 1) << 7 | uVar7 << 8;
            *(uint *)(param_1 + 0x9cc) = uVar3 * 0x100;
            *(uint *)(param_1 + 0x9c8) = uVar7;
            uVar11 = uVar2;
          }
          if (0x800000 < uVar3 * 0x100) break;
          uVar3 = uVar3 * 0x100;
          pbVar10 = *(byte **)(param_1 + 0xb10);
        }
        uVar3 = (uVar3 << 8) >> (ulong)(uVar5 - 0x10 & 0x1f);
        iVar6 = *(int *)(param_1 + 0x9d8);
        uVar11 = 0;
        if (uVar3 != 0) {
          uVar11 = uVar7 / uVar3;
        }
        *(uint *)(param_1 + 0x9cc) = uVar3;
        *(uint *)(param_1 + 0x9d0) = uVar3;
        uVar4 = uVar4 | uVar11 << 0x10;
        *(uint *)(param_1 + 0x9c8) = uVar7 - uVar3 * uVar11;
        goto LAB_00106514;
      }
      if ((int)uVar5 < 0x18) goto LAB_0010646c;
      printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x208,uVar5);
      iVar14 = -999;
    }
    else {
      *(uint *)(param_1 + 0x9cc) = uVar3;
      *(uint *)(param_1 + 0x9c8) = uVar5 - uVar3 * uVar11;
      iVar14 = uVar11 - 0xffc0;
      if (0xffff < uVar11) {
        *(undefined4 *)(param_1 + 0xb18) = 1;
      }
      if (iVar14 == 0x3f) goto LAB_001065d8;
LAB_00106444:
      if (*(int *)(param_1 + 0x9d8) != 0) {
        uVar5 = *(int *)(param_1 + 0x9d8) - 1;
        goto LAB_00106450;
      }
      uVar3 = *(uint *)(param_1 + 0x9cc);
      uVar5 = 0;
      iVar6 = 0;
      iVar15 = 0;
      if (0x800000 < uVar3) goto LAB_00106698;
LAB_0010647c:
      uVar7 = *(uint *)(param_1 + 0x9c8);
      uVar11 = *(uint *)(param_1 + 0x9d4);
      do {
        while( true ) {
          pbVar10 = *(byte **)(param_1 + 0xb10);
          uVar4 = uVar11 * 0x100;
          *(uint *)(param_1 + 0x9d4) = uVar4;
          iVar6 = iVar15;
          if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
          uVar3 = uVar3 * 0x100;
          *(undefined4 *)(param_1 + 0xb18) = 1;
          uVar7 = (uVar11 & 1) << 7 | uVar7 << 8;
          *(uint *)(param_1 + 0x9cc) = uVar3;
          *(uint *)(param_1 + 0x9c8) = uVar7;
          uVar11 = uVar4;
          if (0x800000 < uVar3) goto LAB_001064fc;
        }
        uVar3 = uVar3 * 0x100;
        uVar11 = uVar4 + *pbVar10;
        *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
        *(uint *)(param_1 + 0x9d4) = uVar11;
        *(uint *)(param_1 + 0x9cc) = uVar3;
        uVar7 = uVar11 >> 1 & 0xff | uVar7 << 8;
        *(uint *)(param_1 + 0x9c8) = uVar7;
      } while (uVar3 < 0x800001);
LAB_001064fc:
      uVar3 = uVar3 >> (ulong)(uVar5 & 0x1f);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar7 / uVar3;
      }
      *(uint *)(param_1 + 0x9cc) = uVar3;
      *(uint *)(param_1 + 0x9d0) = uVar3;
      *(uint *)(param_1 + 0x9c8) = uVar7 - uVar3 * uVar4;
LAB_00106514:
      uVar4 = (iVar14 << (ulong)(uVar5 & 0x1f)) + uVar4;
      if (iVar6 == 0) {
        uVar3 = (*(int *)(param_1 + 0x9dc) - (*(int *)(param_1 + 0x9dc) + 0x10U >> 5)) +
                (uVar4 + 1 >> 1);
        *(uint *)(param_1 + 0x9dc) = uVar3;
LAB_00106590:
        if (uVar3 >> (ulong)(iVar6 + 5U & 0x1f) != 0) {
          *(int *)(param_1 + 0x9d8) = iVar6 + 1;
        }
      }
      else {
        uVar3 = (*(int *)(param_1 + 0x9dc) - (*(int *)(param_1 + 0x9dc) + 0x10U >> 5)) +
                (uVar4 + 1 >> 1);
        *(uint *)(param_1 + 0x9dc) = uVar3;
        if ((uint)(1 << (ulong)(iVar6 + 4U & 0x1f)) <= uVar3) goto LAB_00106590;
        *(int *)(param_1 + 0x9d8) = iVar6 + -1;
      }
      iVar14 = ((uVar4 & 1) - 1 ^ uVar4 >> 1) + 1;
    }
LAB_00106560:
    *(int *)(lVar16 + uVar18 * 4) = iVar14;
    if (uVar18 == uVar20) {
      return;
    }
    uVar18 = uVar18 + 1;
    uVar3 = *(uint *)(param_1 + 0x9cc);
  } while( true );
}

