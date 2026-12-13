// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb18 处的操作。
// rea decompile_all
// name: FUN_00105300
// address: 0x105300
// body: available
// range: 0x105300-0x1053fb inclusive
// range: 0x105400-0x10548b inclusive
// range: 0x105490-0x10561b inclusive
// range: 0x105620-0x1056ab inclusive
// range: 0x1056b0-0x105853 inclusive
// range: 0x105858-0x1058e3 inclusive
// range: 0x1058e8-0x105933 inclusive
// range: 0x105938-0x1059c3 inclusive
// range: 0x1059c8-0x105aab inclusive
// range: 0x105ab0-0x105beb inclusive
// range: 0x105bf0-0x105d9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105300(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ushort *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  lVar16 = *(long *)(param_1 + 0x998);
  lVar17 = *(long *)(param_1 + 0x9a0);
  if (param_2 != 0) {
    lVar15 = 0;
    do {
      uVar2 = *(uint *)(param_1 + 0x9cc);
      if (uVar2 < 0x800001) {
        uVar4 = *(uint *)(param_1 + 0x9c8);
        uVar3 = *(uint *)(param_1 + 0x9d4);
        do {
          while( true ) {
            pbVar10 = *(byte **)(param_1 + 0xb10);
            uVar6 = uVar3 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar6;
            if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
            uVar2 = uVar2 * 0x100;
            *(undefined4 *)(param_1 + 0xb18) = 1;
            uVar4 = (uVar3 & 1) << 7 | uVar4 << 8;
            *(uint *)(param_1 + 0x9cc) = uVar2;
            *(uint *)(param_1 + 0x9c8) = uVar4;
            uVar3 = uVar6;
            if (0x800000 < uVar2) goto LAB_001053cc;
          }
          uVar2 = uVar2 * 0x100;
          uVar3 = uVar6 + *pbVar10;
          *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
          *(uint *)(param_1 + 0x9d4) = uVar3;
          *(uint *)(param_1 + 0x9cc) = uVar2;
          uVar4 = uVar3 >> 1 & 0xff | uVar4 << 8;
          *(uint *)(param_1 + 0x9c8) = uVar4;
        } while (uVar2 < 0x800001);
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x9c8);
      }
LAB_001053cc:
      uVar2 = uVar2 >> 0x10;
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar4 / uVar2;
      }
      *(uint *)(param_1 + 0x9d0) = uVar2;
      if (uVar3 < 0xffd5) {
        lVar8 = 1;
        puVar9 = &DAT_0010774c;
        if (uVar3 < 0x39e8) {
          iVar13 = 0;
          uVar3 = 0x39e8;
          iVar5 = 0;
        }
        else {
          while( true ) {
            iVar13 = (int)lVar8;
            if ((int)uVar3 < (int)(uint)*puVar9) break;
            lVar8 = lVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          uVar3 = (uint)*(ushort *)(&DAT_00107778 + lVar8 * 2);
          iVar5 = *(ushort *)(&UNK_00107748 + lVar8 * 2) * uVar2;
        }
        *(uint *)(param_1 + 0x9c8) = uVar4 - iVar5;
        *(uint *)(param_1 + 0x9cc) = uVar2 * uVar3;
        if (iVar13 == 0x3f) goto LAB_00105838;
LAB_00105444:
        if (*(int *)(param_1 + 0x9e0) != 0) {
          uVar2 = *(int *)(param_1 + 0x9e0) - 1;
          goto LAB_00105450;
        }
        uVar4 = *(uint *)(param_1 + 0x9cc);
        uVar2 = 0;
        iVar5 = 0;
        iVar14 = 0;
        if (uVar4 < 0x800001) goto LAB_0010547c;
LAB_001059d8:
        uVar6 = *(uint *)(param_1 + 0x9c8);
LAB_001054fc:
        uVar4 = uVar4 >> (ulong)(uVar2 & 0x1f);
        uVar7 = 0;
        if (uVar4 != 0) {
          uVar7 = uVar6 / uVar4;
        }
        *(uint *)(param_1 + 0x9cc) = uVar4;
        *(uint *)(param_1 + 0x9d0) = uVar4;
        *(uint *)(param_1 + 0x9c8) = uVar6 - uVar4 * uVar7;
LAB_00105514:
        uVar7 = (iVar13 << (ulong)(uVar2 & 0x1f)) + uVar7;
        if (iVar5 == 0) {
          uVar2 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 0x10U >> 5)) +
                  (uVar7 + 1 >> 1);
          *(uint *)(param_1 + 0x9e4) = uVar2;
LAB_001057f0:
          if (uVar2 >> (ulong)(iVar5 + 5U & 0x1f) != 0) {
            *(int *)(param_1 + 0x9e0) = iVar5 + 1;
          }
        }
        else {
          uVar2 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 0x10U >> 5)) +
                  (uVar7 + 1 >> 1);
          *(uint *)(param_1 + 0x9e4) = uVar2;
          if ((uint)(1 << (ulong)(iVar5 + 4U & 0x1f)) <= uVar2) goto LAB_001057f0;
          *(int *)(param_1 + 0x9e0) = iVar5 + -1;
        }
        iVar13 = ((uVar7 & 1) - 1 ^ uVar7 >> 1) + 1;
      }
      else {
        *(uint *)(param_1 + 0x9cc) = uVar2;
        *(uint *)(param_1 + 0x9c8) = uVar4 - uVar2 * uVar3;
        iVar13 = uVar3 - 0xffc0;
        if (0xffff < uVar3) {
          *(undefined4 *)(param_1 + 0xb18) = 1;
        }
        if (iVar13 != 0x3f) goto LAB_00105444;
LAB_00105838:
        uVar4 = *(uint *)(param_1 + 0x9cc);
        if (uVar4 < 0x800001) {
          uVar3 = *(uint *)(param_1 + 0x9c8);
          uVar2 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              uVar7 = uVar4;
              pbVar10 = *(byte **)(param_1 + 0xb10);
              uVar6 = uVar2 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar6;
              if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
              uVar4 = uVar7 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar3 = (uVar2 & 1) << 7 | uVar3 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar4;
              *(uint *)(param_1 + 0x9c8) = uVar3;
              uVar2 = uVar6;
              if (0x800000 < uVar4) goto LAB_001058c4;
            }
            uVar4 = uVar7 * 0x100;
            uVar2 = uVar6 + *pbVar10;
            *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar2;
            *(uint *)(param_1 + 0x9cc) = uVar4;
            uVar3 = uVar2 >> 1 & 0xff | uVar3 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar3;
          } while (uVar4 < 0x800001);
LAB_001058c4:
          uVar4 = (uVar7 & 0xffffff) * 8;
          iVar13 = 0;
          uVar2 = 0;
          if ((uVar7 & 0xffffff) != 0) {
            uVar2 = uVar3 / uVar4;
          }
          *(uint *)(param_1 + 0x9cc) = uVar4;
          *(uint *)(param_1 + 0x9d0) = uVar4;
          *(uint *)(param_1 + 0x9c8) = uVar3 - uVar4 * uVar2;
        }
        else {
          uVar4 = uVar4 >> 5;
          iVar13 = 0;
          *(uint *)(param_1 + 0x9cc) = uVar4;
          *(uint *)(param_1 + 0x9d0) = uVar4;
          uVar2 = 0;
          if (uVar4 != 0) {
            uVar2 = *(uint *)(param_1 + 0x9c8) / uVar4;
          }
          *(uint *)(param_1 + 0x9c8) = *(uint *)(param_1 + 0x9c8) - uVar4 * uVar2;
        }
LAB_00105450:
        if ((int)uVar2 < 0x11) {
LAB_0010546c:
          uVar4 = *(uint *)(param_1 + 0x9cc);
          iVar5 = *(int *)(param_1 + 0x9e0);
          iVar14 = iVar5;
          if (0x800000 < uVar4) goto LAB_001059d8;
LAB_0010547c:
          uVar6 = *(uint *)(param_1 + 0x9c8);
          uVar3 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              pbVar10 = *(byte **)(param_1 + 0xb10);
              uVar7 = uVar3 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar7;
              iVar5 = iVar14;
              if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
              uVar4 = uVar4 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar6 = (uVar3 & 1) << 7 | uVar6 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar4;
              *(uint *)(param_1 + 0x9c8) = uVar6;
              uVar3 = uVar7;
              if (0x800000 < uVar4) goto LAB_001054fc;
            }
            uVar4 = uVar4 * 0x100;
            uVar3 = uVar7 + *pbVar10;
            *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar3;
            *(uint *)(param_1 + 0x9cc) = uVar4;
            uVar6 = uVar3 >> 1 & 0xff | uVar6 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar6;
          } while (uVar4 < 0x800001);
          goto LAB_001054fc;
        }
        if (0xf45 < *(int *)(param_1 + 0x34)) {
          if (0x1f < (int)uVar2) {
            printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x210,uVar2);
            iVar13 = -999;
            goto LAB_00105560;
          }
          uVar4 = *(uint *)(param_1 + 0x9cc);
          if (uVar4 < 0x800001) {
            uVar6 = *(uint *)(param_1 + 0x9c8);
            pbVar12 = *(byte **)(param_1 + 0xb00);
            pbVar11 = *(byte **)(param_1 + 0xb10);
            uVar3 = *(uint *)(param_1 + 0x9d4);
            do {
              while( true ) {
                uVar7 = uVar3 * 0x100;
                *(uint *)(param_1 + 0x9d4) = uVar7;
                if (pbVar11 < pbVar12) break;
                uVar4 = uVar4 * 0x100;
                *(undefined4 *)(param_1 + 0xb18) = 1;
                uVar6 = (uVar3 & 1) << 7 | uVar6 << 8;
                *(uint *)(param_1 + 0x9cc) = uVar4;
                *(uint *)(param_1 + 0x9c8) = uVar6;
                pbVar10 = pbVar11;
                uVar3 = uVar7;
                if (0x800000 < uVar4) goto LAB_00105a84;
              }
              pbVar10 = pbVar11 + 1;
              uVar4 = uVar4 * 0x100;
              uVar3 = uVar7 + *pbVar11;
              *(byte **)(param_1 + 0xb10) = pbVar10;
              *(uint *)(param_1 + 0x9d4) = uVar3;
              *(uint *)(param_1 + 0x9cc) = uVar4;
              uVar6 = uVar3 >> 1 & 0xff | uVar6 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar6;
              pbVar11 = pbVar10;
            } while (uVar4 < 0x800001);
          }
          else {
            uVar6 = *(uint *)(param_1 + 0x9c8);
            uVar3 = *(uint *)(param_1 + 0x9d4);
            pbVar12 = *(byte **)(param_1 + 0xb00);
            pbVar10 = *(byte **)(param_1 + 0xb10);
          }
LAB_00105a84:
          uVar4 = uVar4 >> 0x10;
          uVar7 = 0;
          if (uVar4 != 0) {
            uVar7 = uVar6 / uVar4;
          }
          *(uint *)(param_1 + 0x9cc) = uVar4;
          *(uint *)(param_1 + 0x9d0) = uVar4;
          uVar6 = uVar6 - uVar4 * uVar7;
          *(uint *)(param_1 + 0x9c8) = uVar6;
          while( true ) {
            uVar1 = uVar3 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar1;
            if (pbVar10 < pbVar12) {
              uVar3 = uVar1 + *pbVar10;
              *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
              *(uint *)(param_1 + 0x9d4) = uVar3;
              *(uint *)(param_1 + 0x9cc) = uVar4 * 0x100;
              uVar6 = uVar3 >> 1 & 0xff | uVar6 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar6;
            }
            else {
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar6 = (uVar3 & 1) << 7 | uVar6 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar4 * 0x100;
              *(uint *)(param_1 + 0x9c8) = uVar6;
              uVar3 = uVar1;
            }
            if (0x800000 < uVar4 * 0x100) break;
            uVar4 = uVar4 * 0x100;
            pbVar10 = *(byte **)(param_1 + 0xb10);
          }
          uVar4 = (uVar4 << 8) >> (ulong)(uVar2 - 0x10 & 0x1f);
          iVar5 = *(int *)(param_1 + 0x9e0);
          uVar3 = 0;
          if (uVar4 != 0) {
            uVar3 = uVar6 / uVar4;
          }
          *(uint *)(param_1 + 0x9cc) = uVar4;
          *(uint *)(param_1 + 0x9d0) = uVar4;
          uVar7 = uVar7 | uVar3 << 0x10;
          *(uint *)(param_1 + 0x9c8) = uVar6 - uVar4 * uVar3;
          goto LAB_00105514;
        }
        if ((int)uVar2 < 0x18) goto LAB_0010546c;
        printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x208,uVar2);
        iVar13 = -999;
      }
LAB_00105560:
      *(int *)(lVar16 + lVar15 * 4) = iVar13;
      uVar2 = *(uint *)(param_1 + 0x9cc);
      if (uVar2 < 0x800001) {
        uVar4 = *(uint *)(param_1 + 0x9c8);
        uVar3 = *(uint *)(param_1 + 0x9d4);
        do {
          while( true ) {
            pbVar10 = *(byte **)(param_1 + 0xb10);
            uVar6 = uVar3 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar6;
            if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
            uVar2 = uVar2 * 0x100;
            *(undefined4 *)(param_1 + 0xb18) = 1;
            uVar4 = (uVar3 & 1) << 7 | uVar4 << 8;
            *(uint *)(param_1 + 0x9cc) = uVar2;
            *(uint *)(param_1 + 0x9c8) = uVar4;
            uVar3 = uVar6;
            if (0x800000 < uVar2) goto LAB_001055ec;
          }
          uVar2 = uVar2 * 0x100;
          uVar3 = uVar6 + *pbVar10;
          *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
          *(uint *)(param_1 + 0x9d4) = uVar3;
          *(uint *)(param_1 + 0x9cc) = uVar2;
          uVar4 = uVar3 >> 1 & 0xff | uVar4 << 8;
          *(uint *)(param_1 + 0x9c8) = uVar4;
        } while (uVar2 < 0x800001);
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x9c8);
      }
LAB_001055ec:
      uVar2 = uVar2 >> 0x10;
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar4 / uVar2;
      }
      *(uint *)(param_1 + 0x9d0) = uVar2;
      if (uVar3 < 0xffd5) {
        lVar8 = 1;
        puVar9 = &DAT_0010774c;
        if (uVar3 < 0x39e8) {
          iVar13 = 0;
          uVar3 = 0x39e8;
          iVar5 = 0;
        }
        else {
          while( true ) {
            iVar13 = (int)lVar8;
            if ((int)uVar3 < (int)(uint)*puVar9) break;
            lVar8 = lVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          uVar3 = (uint)*(ushort *)(&DAT_00107778 + lVar8 * 2);
          iVar5 = *(ushort *)(&UNK_00107748 + lVar8 * 2) * uVar2;
        }
        *(uint *)(param_1 + 0x9c8) = uVar4 - iVar5;
        *(uint *)(param_1 + 0x9cc) = uVar2 * uVar3;
        if (iVar13 == 0x3f) goto LAB_00105918;
LAB_00105664:
        if (*(int *)(param_1 + 0x9d8) != 0) {
          uVar2 = *(int *)(param_1 + 0x9d8) - 1;
          goto LAB_00105670;
        }
        uVar4 = *(uint *)(param_1 + 0x9cc);
        uVar2 = 0;
        iVar5 = 0;
        iVar14 = 0;
        if (uVar4 < 0x800001) goto LAB_0010569c;
LAB_001059f0:
        uVar6 = *(uint *)(param_1 + 0x9c8);
LAB_0010571c:
        uVar4 = uVar4 >> (ulong)(uVar2 & 0x1f);
        uVar7 = 0;
        if (uVar4 != 0) {
          uVar7 = uVar6 / uVar4;
        }
        *(uint *)(param_1 + 0x9cc) = uVar4;
        *(uint *)(param_1 + 0x9d0) = uVar4;
        *(uint *)(param_1 + 0x9c8) = uVar6 - uVar4 * uVar7;
LAB_00105734:
        uVar7 = (iVar13 << (ulong)(uVar2 & 0x1f)) + uVar7;
        if (iVar5 == 0) {
          uVar2 = (*(int *)(param_1 + 0x9dc) - (*(int *)(param_1 + 0x9dc) + 0x10U >> 5)) +
                  (uVar7 + 1 >> 1);
          *(uint *)(param_1 + 0x9dc) = uVar2;
LAB_001057c0:
          if (uVar2 >> (ulong)(iVar5 + 5U & 0x1f) != 0) {
            *(int *)(param_1 + 0x9d8) = iVar5 + 1;
          }
        }
        else {
          uVar2 = (*(int *)(param_1 + 0x9dc) - (*(int *)(param_1 + 0x9dc) + 0x10U >> 5)) +
                  (uVar7 + 1 >> 1);
          *(uint *)(param_1 + 0x9dc) = uVar2;
          if ((uint)(1 << (ulong)(iVar5 + 4U & 0x1f)) <= uVar2) goto LAB_001057c0;
          *(int *)(param_1 + 0x9d8) = iVar5 + -1;
        }
        iVar13 = ((uVar7 & 1) - 1 ^ uVar7 >> 1) + 1;
      }
      else {
        *(uint *)(param_1 + 0x9cc) = uVar2;
        *(uint *)(param_1 + 0x9c8) = uVar4 - uVar2 * uVar3;
        iVar13 = uVar3 - 0xffc0;
        if (0xffff < uVar3) {
          *(undefined4 *)(param_1 + 0xb18) = 1;
        }
        if (iVar13 != 0x3f) goto LAB_00105664;
LAB_00105918:
        uVar4 = *(uint *)(param_1 + 0x9cc);
        if (uVar4 < 0x800001) {
          uVar3 = *(uint *)(param_1 + 0x9c8);
          uVar2 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              uVar7 = uVar4;
              pbVar10 = *(byte **)(param_1 + 0xb10);
              uVar6 = uVar2 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar6;
              if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
              uVar4 = uVar7 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar3 = (uVar2 & 1) << 7 | uVar3 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar4;
              *(uint *)(param_1 + 0x9c8) = uVar3;
              uVar2 = uVar6;
              if (0x800000 < uVar4) goto LAB_001059a4;
            }
            uVar4 = uVar7 * 0x100;
            uVar2 = uVar6 + *pbVar10;
            *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar2;
            *(uint *)(param_1 + 0x9cc) = uVar4;
            uVar3 = uVar2 >> 1 & 0xff | uVar3 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar3;
          } while (uVar4 < 0x800001);
LAB_001059a4:
          uVar4 = (uVar7 & 0xffffff) * 8;
          iVar13 = 0;
          uVar2 = 0;
          if ((uVar7 & 0xffffff) != 0) {
            uVar2 = uVar3 / uVar4;
          }
          *(uint *)(param_1 + 0x9cc) = uVar4;
          *(uint *)(param_1 + 0x9d0) = uVar4;
          *(uint *)(param_1 + 0x9c8) = uVar3 - uVar4 * uVar2;
        }
        else {
          uVar4 = uVar4 >> 5;
          iVar13 = 0;
          *(uint *)(param_1 + 0x9cc) = uVar4;
          *(uint *)(param_1 + 0x9d0) = uVar4;
          uVar2 = 0;
          if (uVar4 != 0) {
            uVar2 = *(uint *)(param_1 + 0x9c8) / uVar4;
          }
          *(uint *)(param_1 + 0x9c8) = *(uint *)(param_1 + 0x9c8) - uVar4 * uVar2;
        }
LAB_00105670:
        if ((int)uVar2 < 0x11) {
LAB_0010568c:
          uVar4 = *(uint *)(param_1 + 0x9cc);
          iVar5 = *(int *)(param_1 + 0x9d8);
          iVar14 = iVar5;
          if (0x800000 < uVar4) goto LAB_001059f0;
LAB_0010569c:
          uVar6 = *(uint *)(param_1 + 0x9c8);
          uVar3 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              pbVar10 = *(byte **)(param_1 + 0xb10);
              uVar7 = uVar3 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar7;
              iVar5 = iVar14;
              if (pbVar10 < *(byte **)(param_1 + 0xb00)) break;
              uVar4 = uVar4 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar6 = (uVar3 & 1) << 7 | uVar6 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar4;
              *(uint *)(param_1 + 0x9c8) = uVar6;
              uVar3 = uVar7;
              if (0x800000 < uVar4) goto LAB_0010571c;
            }
            uVar4 = uVar4 * 0x100;
            uVar3 = uVar7 + *pbVar10;
            *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar3;
            *(uint *)(param_1 + 0x9cc) = uVar4;
            uVar6 = uVar3 >> 1 & 0xff | uVar6 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar6;
          } while (uVar4 < 0x800001);
          goto LAB_0010571c;
        }
        if (0xf45 < *(int *)(param_1 + 0x34)) {
          if (0x1f < (int)uVar2) {
            printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x210,uVar2);
            iVar13 = -999;
            goto LAB_00105780;
          }
          uVar4 = *(uint *)(param_1 + 0x9cc);
          if (uVar4 < 0x800001) {
            uVar6 = *(uint *)(param_1 + 0x9c8);
            pbVar12 = *(byte **)(param_1 + 0xb00);
            pbVar11 = *(byte **)(param_1 + 0xb10);
            uVar3 = *(uint *)(param_1 + 0x9d4);
            do {
              while( true ) {
                uVar7 = uVar3 * 0x100;
                *(uint *)(param_1 + 0x9d4) = uVar7;
                if (pbVar11 < pbVar12) break;
                uVar4 = uVar4 * 0x100;
                *(undefined4 *)(param_1 + 0xb18) = 1;
                uVar6 = (uVar3 & 1) << 7 | uVar6 << 8;
                *(uint *)(param_1 + 0x9cc) = uVar4;
                *(uint *)(param_1 + 0x9c8) = uVar6;
                pbVar10 = pbVar11;
                uVar3 = uVar7;
                if (0x800000 < uVar4) goto LAB_00105bc4;
              }
              pbVar10 = pbVar11 + 1;
              uVar4 = uVar4 * 0x100;
              uVar3 = uVar7 + *pbVar11;
              *(byte **)(param_1 + 0xb10) = pbVar10;
              *(uint *)(param_1 + 0x9d4) = uVar3;
              *(uint *)(param_1 + 0x9cc) = uVar4;
              uVar6 = uVar3 >> 1 & 0xff | uVar6 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar6;
              pbVar11 = pbVar10;
            } while (uVar4 < 0x800001);
          }
          else {
            uVar6 = *(uint *)(param_1 + 0x9c8);
            uVar3 = *(uint *)(param_1 + 0x9d4);
            pbVar12 = *(byte **)(param_1 + 0xb00);
            pbVar10 = *(byte **)(param_1 + 0xb10);
          }
LAB_00105bc4:
          uVar4 = uVar4 >> 0x10;
          uVar7 = 0;
          if (uVar4 != 0) {
            uVar7 = uVar6 / uVar4;
          }
          *(uint *)(param_1 + 0x9cc) = uVar4;
          *(uint *)(param_1 + 0x9d0) = uVar4;
          uVar6 = uVar6 - uVar4 * uVar7;
          *(uint *)(param_1 + 0x9c8) = uVar6;
          while( true ) {
            uVar1 = uVar3 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar1;
            if (pbVar10 < pbVar12) {
              uVar3 = uVar1 + *pbVar10;
              *(byte **)(param_1 + 0xb10) = pbVar10 + 1;
              *(uint *)(param_1 + 0x9d4) = uVar3;
              *(uint *)(param_1 + 0x9cc) = uVar4 * 0x100;
              uVar6 = uVar3 >> 1 & 0xff | uVar6 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar6;
            }
            else {
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar6 = (uVar3 & 1) << 7 | uVar6 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar4 * 0x100;
              *(uint *)(param_1 + 0x9c8) = uVar6;
              uVar3 = uVar1;
            }
            if (0x800000 < uVar4 * 0x100) break;
            uVar4 = uVar4 * 0x100;
            pbVar10 = *(byte **)(param_1 + 0xb10);
          }
          uVar4 = (uVar4 << 8) >> (ulong)(uVar2 - 0x10 & 0x1f);
          iVar5 = *(int *)(param_1 + 0x9d8);
          uVar3 = 0;
          if (uVar4 != 0) {
            uVar3 = uVar6 / uVar4;
          }
          *(uint *)(param_1 + 0x9cc) = uVar4;
          *(uint *)(param_1 + 0x9d0) = uVar4;
          uVar7 = uVar7 | uVar3 << 0x10;
          *(uint *)(param_1 + 0x9c8) = uVar6 - uVar4 * uVar3;
          goto LAB_00105734;
        }
        if ((int)uVar2 < 0x18) goto LAB_0010568c;
        printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x208,uVar2);
        iVar13 = -999;
      }
LAB_00105780:
      *(int *)(lVar17 + lVar15 * 4) = iVar13;
      lVar15 = lVar15 + 1;
    } while (lVar15 != (ulong)(param_2 - 1) + 1);
  }
  return;
}

