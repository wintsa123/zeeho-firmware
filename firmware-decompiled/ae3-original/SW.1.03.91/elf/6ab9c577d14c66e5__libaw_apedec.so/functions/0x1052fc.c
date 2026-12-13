// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb18 处的操作。
// rea decompile_all
// name: FUN_001052fc
// address: 0x1052fc
// body: available
// range: 0x1052fc-0x1052ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001052fc(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ushort *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  lVar16 = *(long *)(param_1 + 0x998);
  lVar17 = *(long *)(param_1 + 0x9a0);
  if (param_2 != 0) {
    lVar15 = 0;
    do {
      uVar3 = *(uint *)(param_1 + 0x9cc);
      if (uVar3 < 0x800001) {
        uVar6 = *(uint *)(param_1 + 0x9c8);
        uVar5 = *(uint *)(param_1 + 0x9d4);
        do {
          while( true ) {
            pbVar12 = *(byte **)(param_1 + 0xb10);
            uVar8 = uVar5 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar8;
            if (pbVar12 < *(byte **)(param_1 + 0xb00)) break;
            uVar3 = uVar3 * 0x100;
            *(undefined4 *)(param_1 + 0xb18) = 1;
            uVar6 = (uVar5 & 1) << 7 | uVar6 << 8;
            *(uint *)(param_1 + 0x9cc) = uVar3;
            *(uint *)(param_1 + 0x9c8) = uVar6;
            uVar5 = uVar8;
            if (0x800000 < uVar3) goto LAB_001053cc;
          }
          uVar3 = uVar3 * 0x100;
          uVar5 = uVar8 + *pbVar12;
          *(byte **)(param_1 + 0xb10) = pbVar12 + 1;
          *(uint *)(param_1 + 0x9d4) = uVar5;
          *(uint *)(param_1 + 0x9cc) = uVar3;
          uVar6 = uVar5 >> 1 & 0xff | uVar6 << 8;
          *(uint *)(param_1 + 0x9c8) = uVar6;
        } while (uVar3 < 0x800001);
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x9c8);
      }
LAB_001053cc:
      uVar3 = uVar3 >> 0x10;
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = uVar6 / uVar3;
      }
      *(uint *)(param_1 + 0x9d0) = uVar3;
      if (uVar5 < 0xffd5) {
        lVar10 = 1;
        puVar11 = &DAT_0010774c;
        if (uVar5 < 0x39e8) {
          iVar4 = 0;
          uVar5 = 0x39e8;
          iVar7 = 0;
        }
        else {
          while( true ) {
            iVar4 = (int)lVar10;
            if ((int)uVar5 < (int)(uint)*puVar11) break;
            lVar10 = lVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          uVar5 = (uint)*(ushort *)(&DAT_00107778 + lVar10 * 2);
          iVar7 = *(ushort *)(&UNK_00107748 + lVar10 * 2) * uVar3;
        }
        *(uint *)(param_1 + 0x9c8) = uVar6 - iVar7;
        *(uint *)(param_1 + 0x9cc) = uVar3 * uVar5;
        if (iVar4 == 0x3f) goto LAB_00105838;
LAB_00105444:
        if (*(int *)(param_1 + 0x9e0) != 0) {
          uVar3 = *(int *)(param_1 + 0x9e0) - 1;
          goto LAB_00105450;
        }
        uVar6 = *(uint *)(param_1 + 0x9cc);
        uVar3 = 0;
        iVar7 = 0;
        iVar2 = 0;
        if (uVar6 < 0x800001) goto LAB_0010547c;
LAB_001059d8:
        uVar8 = *(uint *)(param_1 + 0x9c8);
LAB_001054fc:
        uVar6 = uVar6 >> (ulong)(uVar3 & 0x1f);
        uVar9 = 0;
        if (uVar6 != 0) {
          uVar9 = uVar8 / uVar6;
        }
        *(uint *)(param_1 + 0x9cc) = uVar6;
        *(uint *)(param_1 + 0x9d0) = uVar6;
        *(uint *)(param_1 + 0x9c8) = uVar8 - uVar6 * uVar9;
LAB_00105514:
        uVar9 = (iVar4 << (ulong)(uVar3 & 0x1f)) + uVar9;
        if (iVar7 == 0) {
          uVar3 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 0x10U >> 5)) +
                  (uVar9 + 1 >> 1);
          *(uint *)(param_1 + 0x9e4) = uVar3;
LAB_001057f0:
          if (uVar3 >> (ulong)(iVar7 + 5U & 0x1f) != 0) {
            *(int *)(param_1 + 0x9e0) = iVar7 + 1;
          }
        }
        else {
          uVar3 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 0x10U >> 5)) +
                  (uVar9 + 1 >> 1);
          *(uint *)(param_1 + 0x9e4) = uVar3;
          if ((uint)(1 << (ulong)(iVar7 + 4U & 0x1f)) <= uVar3) goto LAB_001057f0;
          *(int *)(param_1 + 0x9e0) = iVar7 + -1;
        }
        iVar4 = ((uVar9 & 1) - 1 ^ uVar9 >> 1) + 1;
      }
      else {
        *(uint *)(param_1 + 0x9cc) = uVar3;
        *(uint *)(param_1 + 0x9c8) = uVar6 - uVar3 * uVar5;
        iVar4 = uVar5 - 0xffc0;
        if (0xffff < uVar5) {
          *(undefined4 *)(param_1 + 0xb18) = 1;
        }
        if (iVar4 != 0x3f) goto LAB_00105444;
LAB_00105838:
        uVar6 = *(uint *)(param_1 + 0x9cc);
        if (uVar6 < 0x800001) {
          uVar5 = *(uint *)(param_1 + 0x9c8);
          uVar3 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              uVar9 = uVar6;
              pbVar12 = *(byte **)(param_1 + 0xb10);
              uVar8 = uVar3 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar8;
              if (pbVar12 < *(byte **)(param_1 + 0xb00)) break;
              uVar6 = uVar9 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar5 = (uVar3 & 1) << 7 | uVar5 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar6;
              *(uint *)(param_1 + 0x9c8) = uVar5;
              uVar3 = uVar8;
              if (0x800000 < uVar6) goto LAB_001058c4;
            }
            uVar6 = uVar9 * 0x100;
            uVar3 = uVar8 + *pbVar12;
            *(byte **)(param_1 + 0xb10) = pbVar12 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar3;
            *(uint *)(param_1 + 0x9cc) = uVar6;
            uVar5 = uVar3 >> 1 & 0xff | uVar5 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar5;
          } while (uVar6 < 0x800001);
LAB_001058c4:
          uVar6 = (uVar9 & 0xffffff) * 8;
          iVar4 = 0;
          uVar3 = 0;
          if ((uVar9 & 0xffffff) != 0) {
            uVar3 = uVar5 / uVar6;
          }
          *(uint *)(param_1 + 0x9cc) = uVar6;
          *(uint *)(param_1 + 0x9d0) = uVar6;
          *(uint *)(param_1 + 0x9c8) = uVar5 - uVar6 * uVar3;
        }
        else {
          uVar6 = uVar6 >> 5;
          iVar4 = 0;
          *(uint *)(param_1 + 0x9cc) = uVar6;
          *(uint *)(param_1 + 0x9d0) = uVar6;
          uVar3 = 0;
          if (uVar6 != 0) {
            uVar3 = *(uint *)(param_1 + 0x9c8) / uVar6;
          }
          *(uint *)(param_1 + 0x9c8) = *(uint *)(param_1 + 0x9c8) - uVar6 * uVar3;
        }
LAB_00105450:
        if ((int)uVar3 < 0x11) {
LAB_0010546c:
          uVar6 = *(uint *)(param_1 + 0x9cc);
          iVar7 = *(int *)(param_1 + 0x9e0);
          iVar2 = iVar7;
          if (0x800000 < uVar6) goto LAB_001059d8;
LAB_0010547c:
          iVar7 = iVar2;
          uVar8 = *(uint *)(param_1 + 0x9c8);
          uVar5 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              pbVar12 = *(byte **)(param_1 + 0xb10);
              uVar9 = uVar5 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar9;
              if (pbVar12 < *(byte **)(param_1 + 0xb00)) break;
              uVar6 = uVar6 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar8 = (uVar5 & 1) << 7 | uVar8 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar6;
              *(uint *)(param_1 + 0x9c8) = uVar8;
              uVar5 = uVar9;
              if (0x800000 < uVar6) goto LAB_001054fc;
            }
            uVar6 = uVar6 * 0x100;
            uVar5 = uVar9 + *pbVar12;
            *(byte **)(param_1 + 0xb10) = pbVar12 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar5;
            *(uint *)(param_1 + 0x9cc) = uVar6;
            uVar8 = uVar5 >> 1 & 0xff | uVar8 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar8;
          } while (uVar6 < 0x800001);
          goto LAB_001054fc;
        }
        if (0xf45 < *(int *)(param_1 + 0x34)) {
          if (0x1f < (int)uVar3) {
            printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x210);
            iVar4 = -999;
            goto LAB_00105560;
          }
          uVar6 = *(uint *)(param_1 + 0x9cc);
          if (uVar6 < 0x800001) {
            uVar8 = *(uint *)(param_1 + 0x9c8);
            pbVar14 = *(byte **)(param_1 + 0xb00);
            pbVar13 = *(byte **)(param_1 + 0xb10);
            uVar5 = *(uint *)(param_1 + 0x9d4);
            do {
              while( true ) {
                uVar9 = uVar5 * 0x100;
                *(uint *)(param_1 + 0x9d4) = uVar9;
                if (pbVar13 < pbVar14) break;
                uVar6 = uVar6 * 0x100;
                *(undefined4 *)(param_1 + 0xb18) = 1;
                uVar8 = (uVar5 & 1) << 7 | uVar8 << 8;
                *(uint *)(param_1 + 0x9cc) = uVar6;
                *(uint *)(param_1 + 0x9c8) = uVar8;
                pbVar12 = pbVar13;
                uVar5 = uVar9;
                if (0x800000 < uVar6) goto LAB_00105a84;
              }
              pbVar12 = pbVar13 + 1;
              uVar6 = uVar6 * 0x100;
              uVar5 = uVar9 + *pbVar13;
              *(byte **)(param_1 + 0xb10) = pbVar12;
              *(uint *)(param_1 + 0x9d4) = uVar5;
              *(uint *)(param_1 + 0x9cc) = uVar6;
              uVar8 = uVar5 >> 1 & 0xff | uVar8 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar8;
              pbVar13 = pbVar12;
            } while (uVar6 < 0x800001);
          }
          else {
            uVar8 = *(uint *)(param_1 + 0x9c8);
            uVar5 = *(uint *)(param_1 + 0x9d4);
            pbVar14 = *(byte **)(param_1 + 0xb00);
            pbVar12 = *(byte **)(param_1 + 0xb10);
          }
LAB_00105a84:
          uVar6 = uVar6 >> 0x10;
          uVar9 = 0;
          if (uVar6 != 0) {
            uVar9 = uVar8 / uVar6;
          }
          *(uint *)(param_1 + 0x9cc) = uVar6;
          *(uint *)(param_1 + 0x9d0) = uVar6;
          uVar8 = uVar8 - uVar6 * uVar9;
          *(uint *)(param_1 + 0x9c8) = uVar8;
          while( true ) {
            uVar1 = uVar5 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar1;
            if (pbVar12 < pbVar14) {
              uVar5 = uVar1 + *pbVar12;
              *(byte **)(param_1 + 0xb10) = pbVar12 + 1;
              *(uint *)(param_1 + 0x9d4) = uVar5;
              *(uint *)(param_1 + 0x9cc) = uVar6 * 0x100;
              uVar8 = uVar5 >> 1 & 0xff | uVar8 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar8;
            }
            else {
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar8 = (uVar5 & 1) << 7 | uVar8 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar6 * 0x100;
              *(uint *)(param_1 + 0x9c8) = uVar8;
              uVar5 = uVar1;
            }
            if (0x800000 < uVar6 * 0x100) break;
            uVar6 = uVar6 * 0x100;
            pbVar12 = *(byte **)(param_1 + 0xb10);
          }
          uVar6 = (uVar6 << 8) >> (ulong)(uVar3 - 0x10 & 0x1f);
          iVar7 = *(int *)(param_1 + 0x9e0);
          uVar5 = 0;
          if (uVar6 != 0) {
            uVar5 = uVar8 / uVar6;
          }
          *(uint *)(param_1 + 0x9cc) = uVar6;
          *(uint *)(param_1 + 0x9d0) = uVar6;
          uVar9 = uVar9 | uVar5 << 0x10;
          *(uint *)(param_1 + 0x9c8) = uVar8 - uVar6 * uVar5;
          goto LAB_00105514;
        }
        if ((int)uVar3 < 0x18) goto LAB_0010546c;
        printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x208);
        iVar4 = -999;
      }
LAB_00105560:
      *(int *)(lVar16 + lVar15 * 4) = iVar4;
      uVar3 = *(uint *)(param_1 + 0x9cc);
      if (uVar3 < 0x800001) {
        uVar6 = *(uint *)(param_1 + 0x9c8);
        uVar5 = *(uint *)(param_1 + 0x9d4);
        do {
          while( true ) {
            pbVar12 = *(byte **)(param_1 + 0xb10);
            uVar8 = uVar5 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar8;
            if (pbVar12 < *(byte **)(param_1 + 0xb00)) break;
            uVar3 = uVar3 * 0x100;
            *(undefined4 *)(param_1 + 0xb18) = 1;
            uVar6 = (uVar5 & 1) << 7 | uVar6 << 8;
            *(uint *)(param_1 + 0x9cc) = uVar3;
            *(uint *)(param_1 + 0x9c8) = uVar6;
            uVar5 = uVar8;
            if (0x800000 < uVar3) goto LAB_001055ec;
          }
          uVar3 = uVar3 * 0x100;
          uVar5 = uVar8 + *pbVar12;
          *(byte **)(param_1 + 0xb10) = pbVar12 + 1;
          *(uint *)(param_1 + 0x9d4) = uVar5;
          *(uint *)(param_1 + 0x9cc) = uVar3;
          uVar6 = uVar5 >> 1 & 0xff | uVar6 << 8;
          *(uint *)(param_1 + 0x9c8) = uVar6;
        } while (uVar3 < 0x800001);
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x9c8);
      }
LAB_001055ec:
      uVar3 = uVar3 >> 0x10;
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = uVar6 / uVar3;
      }
      *(uint *)(param_1 + 0x9d0) = uVar3;
      if (uVar5 < 0xffd5) {
        lVar10 = 1;
        puVar11 = &DAT_0010774c;
        if (uVar5 < 0x39e8) {
          iVar4 = 0;
          uVar5 = 0x39e8;
          iVar7 = 0;
        }
        else {
          while( true ) {
            iVar4 = (int)lVar10;
            if ((int)uVar5 < (int)(uint)*puVar11) break;
            lVar10 = lVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          uVar5 = (uint)*(ushort *)(&DAT_00107778 + lVar10 * 2);
          iVar7 = *(ushort *)(&UNK_00107748 + lVar10 * 2) * uVar3;
        }
        *(uint *)(param_1 + 0x9c8) = uVar6 - iVar7;
        *(uint *)(param_1 + 0x9cc) = uVar3 * uVar5;
        if (iVar4 == 0x3f) goto LAB_00105918;
LAB_00105664:
        if (*(int *)(param_1 + 0x9d8) != 0) {
          uVar3 = *(int *)(param_1 + 0x9d8) - 1;
          goto LAB_00105670;
        }
        uVar6 = *(uint *)(param_1 + 0x9cc);
        uVar3 = 0;
        iVar7 = 0;
        iVar2 = 0;
        if (uVar6 < 0x800001) goto LAB_0010569c;
LAB_001059f0:
        uVar8 = *(uint *)(param_1 + 0x9c8);
LAB_0010571c:
        uVar6 = uVar6 >> (ulong)(uVar3 & 0x1f);
        uVar9 = 0;
        if (uVar6 != 0) {
          uVar9 = uVar8 / uVar6;
        }
        *(uint *)(param_1 + 0x9cc) = uVar6;
        *(uint *)(param_1 + 0x9d0) = uVar6;
        *(uint *)(param_1 + 0x9c8) = uVar8 - uVar6 * uVar9;
LAB_00105734:
        uVar9 = (iVar4 << (ulong)(uVar3 & 0x1f)) + uVar9;
        if (iVar7 == 0) {
          uVar3 = (*(int *)(param_1 + 0x9dc) - (*(int *)(param_1 + 0x9dc) + 0x10U >> 5)) +
                  (uVar9 + 1 >> 1);
          *(uint *)(param_1 + 0x9dc) = uVar3;
LAB_001057c0:
          if (uVar3 >> (ulong)(iVar7 + 5U & 0x1f) != 0) {
            *(int *)(param_1 + 0x9d8) = iVar7 + 1;
          }
        }
        else {
          uVar3 = (*(int *)(param_1 + 0x9dc) - (*(int *)(param_1 + 0x9dc) + 0x10U >> 5)) +
                  (uVar9 + 1 >> 1);
          *(uint *)(param_1 + 0x9dc) = uVar3;
          if ((uint)(1 << (ulong)(iVar7 + 4U & 0x1f)) <= uVar3) goto LAB_001057c0;
          *(int *)(param_1 + 0x9d8) = iVar7 + -1;
        }
        iVar4 = ((uVar9 & 1) - 1 ^ uVar9 >> 1) + 1;
      }
      else {
        *(uint *)(param_1 + 0x9cc) = uVar3;
        *(uint *)(param_1 + 0x9c8) = uVar6 - uVar3 * uVar5;
        iVar4 = uVar5 - 0xffc0;
        if (0xffff < uVar5) {
          *(undefined4 *)(param_1 + 0xb18) = 1;
        }
        if (iVar4 != 0x3f) goto LAB_00105664;
LAB_00105918:
        uVar6 = *(uint *)(param_1 + 0x9cc);
        if (uVar6 < 0x800001) {
          uVar5 = *(uint *)(param_1 + 0x9c8);
          uVar3 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              uVar9 = uVar6;
              pbVar12 = *(byte **)(param_1 + 0xb10);
              uVar8 = uVar3 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar8;
              if (pbVar12 < *(byte **)(param_1 + 0xb00)) break;
              uVar6 = uVar9 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar5 = (uVar3 & 1) << 7 | uVar5 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar6;
              *(uint *)(param_1 + 0x9c8) = uVar5;
              uVar3 = uVar8;
              if (0x800000 < uVar6) goto LAB_001059a4;
            }
            uVar6 = uVar9 * 0x100;
            uVar3 = uVar8 + *pbVar12;
            *(byte **)(param_1 + 0xb10) = pbVar12 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar3;
            *(uint *)(param_1 + 0x9cc) = uVar6;
            uVar5 = uVar3 >> 1 & 0xff | uVar5 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar5;
          } while (uVar6 < 0x800001);
LAB_001059a4:
          uVar6 = (uVar9 & 0xffffff) * 8;
          iVar4 = 0;
          uVar3 = 0;
          if ((uVar9 & 0xffffff) != 0) {
            uVar3 = uVar5 / uVar6;
          }
          *(uint *)(param_1 + 0x9cc) = uVar6;
          *(uint *)(param_1 + 0x9d0) = uVar6;
          *(uint *)(param_1 + 0x9c8) = uVar5 - uVar6 * uVar3;
        }
        else {
          uVar6 = uVar6 >> 5;
          iVar4 = 0;
          *(uint *)(param_1 + 0x9cc) = uVar6;
          *(uint *)(param_1 + 0x9d0) = uVar6;
          uVar3 = 0;
          if (uVar6 != 0) {
            uVar3 = *(uint *)(param_1 + 0x9c8) / uVar6;
          }
          *(uint *)(param_1 + 0x9c8) = *(uint *)(param_1 + 0x9c8) - uVar6 * uVar3;
        }
LAB_00105670:
        if ((int)uVar3 < 0x11) {
LAB_0010568c:
          uVar6 = *(uint *)(param_1 + 0x9cc);
          iVar7 = *(int *)(param_1 + 0x9d8);
          iVar2 = iVar7;
          if (0x800000 < uVar6) goto LAB_001059f0;
LAB_0010569c:
          iVar7 = iVar2;
          uVar8 = *(uint *)(param_1 + 0x9c8);
          uVar5 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              pbVar12 = *(byte **)(param_1 + 0xb10);
              uVar9 = uVar5 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar9;
              if (pbVar12 < *(byte **)(param_1 + 0xb00)) break;
              uVar6 = uVar6 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar8 = (uVar5 & 1) << 7 | uVar8 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar6;
              *(uint *)(param_1 + 0x9c8) = uVar8;
              uVar5 = uVar9;
              if (0x800000 < uVar6) goto LAB_0010571c;
            }
            uVar6 = uVar6 * 0x100;
            uVar5 = uVar9 + *pbVar12;
            *(byte **)(param_1 + 0xb10) = pbVar12 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar5;
            *(uint *)(param_1 + 0x9cc) = uVar6;
            uVar8 = uVar5 >> 1 & 0xff | uVar8 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar8;
          } while (uVar6 < 0x800001);
          goto LAB_0010571c;
        }
        if (0xf45 < *(int *)(param_1 + 0x34)) {
          if (0x1f < (int)uVar3) {
            printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x210);
            iVar4 = -999;
            goto LAB_00105780;
          }
          uVar6 = *(uint *)(param_1 + 0x9cc);
          if (uVar6 < 0x800001) {
            uVar8 = *(uint *)(param_1 + 0x9c8);
            pbVar14 = *(byte **)(param_1 + 0xb00);
            pbVar13 = *(byte **)(param_1 + 0xb10);
            uVar5 = *(uint *)(param_1 + 0x9d4);
            do {
              while( true ) {
                uVar9 = uVar5 * 0x100;
                *(uint *)(param_1 + 0x9d4) = uVar9;
                if (pbVar13 < pbVar14) break;
                uVar6 = uVar6 * 0x100;
                *(undefined4 *)(param_1 + 0xb18) = 1;
                uVar8 = (uVar5 & 1) << 7 | uVar8 << 8;
                *(uint *)(param_1 + 0x9cc) = uVar6;
                *(uint *)(param_1 + 0x9c8) = uVar8;
                pbVar12 = pbVar13;
                uVar5 = uVar9;
                if (0x800000 < uVar6) goto LAB_00105bc4;
              }
              pbVar12 = pbVar13 + 1;
              uVar6 = uVar6 * 0x100;
              uVar5 = uVar9 + *pbVar13;
              *(byte **)(param_1 + 0xb10) = pbVar12;
              *(uint *)(param_1 + 0x9d4) = uVar5;
              *(uint *)(param_1 + 0x9cc) = uVar6;
              uVar8 = uVar5 >> 1 & 0xff | uVar8 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar8;
              pbVar13 = pbVar12;
            } while (uVar6 < 0x800001);
          }
          else {
            uVar8 = *(uint *)(param_1 + 0x9c8);
            uVar5 = *(uint *)(param_1 + 0x9d4);
            pbVar14 = *(byte **)(param_1 + 0xb00);
            pbVar12 = *(byte **)(param_1 + 0xb10);
          }
LAB_00105bc4:
          uVar6 = uVar6 >> 0x10;
          uVar9 = 0;
          if (uVar6 != 0) {
            uVar9 = uVar8 / uVar6;
          }
          *(uint *)(param_1 + 0x9cc) = uVar6;
          *(uint *)(param_1 + 0x9d0) = uVar6;
          uVar8 = uVar8 - uVar6 * uVar9;
          *(uint *)(param_1 + 0x9c8) = uVar8;
          while( true ) {
            uVar1 = uVar5 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar1;
            if (pbVar12 < pbVar14) {
              uVar5 = uVar1 + *pbVar12;
              *(byte **)(param_1 + 0xb10) = pbVar12 + 1;
              *(uint *)(param_1 + 0x9d4) = uVar5;
              *(uint *)(param_1 + 0x9cc) = uVar6 * 0x100;
              uVar8 = uVar5 >> 1 & 0xff | uVar8 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar8;
            }
            else {
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar8 = (uVar5 & 1) << 7 | uVar8 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar6 * 0x100;
              *(uint *)(param_1 + 0x9c8) = uVar8;
              uVar5 = uVar1;
            }
            if (0x800000 < uVar6 * 0x100) break;
            uVar6 = uVar6 * 0x100;
            pbVar12 = *(byte **)(param_1 + 0xb10);
          }
          uVar6 = (uVar6 << 8) >> (ulong)(uVar3 - 0x10 & 0x1f);
          iVar7 = *(int *)(param_1 + 0x9d8);
          uVar5 = 0;
          if (uVar6 != 0) {
            uVar5 = uVar8 / uVar6;
          }
          *(uint *)(param_1 + 0x9cc) = uVar6;
          *(uint *)(param_1 + 0x9d0) = uVar6;
          uVar9 = uVar9 | uVar5 << 0x10;
          *(uint *)(param_1 + 0x9c8) = uVar8 - uVar6 * uVar5;
          goto LAB_00105734;
        }
        if ((int)uVar3 < 0x18) goto LAB_0010568c;
        printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x208);
        iVar4 = -999;
      }
LAB_00105780:
      *(int *)(lVar17 + lVar15 * 4) = iVar4;
      lVar15 = lVar15 + 1;
    } while (lVar15 != (ulong)(param_2 - 1) + 1);
  }
  return;
}

