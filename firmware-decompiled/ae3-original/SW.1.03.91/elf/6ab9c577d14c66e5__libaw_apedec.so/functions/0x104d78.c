// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb18 处的操作。
// rea decompile_all
// name: FUN_00104d78
// address: 0x104d78
// body: available
// range: 0x104d78-0x104dd3 inclusive
// range: 0x104dd8-0x104e73 inclusive
// range: 0x104e78-0x104f03 inclusive
// range: 0x104f08-0x10507b inclusive
// range: 0x105080-0x10510b inclusive
// range: 0x105110-0x1051db inclusive
// range: 0x1051e0-0x1052fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104d78(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  ushort *puVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  
  lVar16 = *(long *)(param_1 + 0x998);
  if (param_2 != 0) {
    lVar15 = 0;
    do {
      uVar2 = *(uint *)(param_1 + 0x9cc);
      if (uVar2 < 0x800001) {
        uVar11 = *(uint *)(param_1 + 0x9c8);
        uVar9 = *(uint *)(param_1 + 0x9d4);
        do {
          while( true ) {
            pbVar6 = *(byte **)(param_1 + 0xb10);
            uVar13 = uVar9 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar13;
            if (pbVar6 < *(byte **)(param_1 + 0xb00)) break;
            uVar2 = uVar2 * 0x100;
            *(undefined4 *)(param_1 + 0xb18) = 1;
            uVar11 = (uVar9 & 1) << 7 | uVar11 << 8;
            *(uint *)(param_1 + 0x9cc) = uVar2;
            *(uint *)(param_1 + 0x9c8) = uVar11;
            uVar9 = uVar13;
            if (0x800000 < uVar2) goto LAB_00104e44;
          }
          uVar2 = uVar2 * 0x100;
          uVar9 = uVar13 + *pbVar6;
          *(byte **)(param_1 + 0xb10) = pbVar6 + 1;
          *(uint *)(param_1 + 0x9d4) = uVar9;
          *(uint *)(param_1 + 0x9cc) = uVar2;
          uVar11 = uVar9 >> 1 & 0xff | uVar11 << 8;
          *(uint *)(param_1 + 0x9c8) = uVar11;
        } while (uVar2 < 0x800001);
      }
      else {
        uVar11 = *(uint *)(param_1 + 0x9c8);
      }
LAB_00104e44:
      uVar2 = uVar2 >> 0x10;
      uVar9 = 0;
      if (uVar2 != 0) {
        uVar9 = uVar11 / uVar2;
      }
      *(uint *)(param_1 + 0x9d0) = uVar2;
      if (uVar9 < 0xffd5) {
        lVar5 = 1;
        puVar8 = &DAT_0010774c;
        if (uVar9 < 0x39e8) {
          iVar12 = 0;
          uVar9 = 0x39e8;
          iVar3 = 0;
        }
        else {
          while( true ) {
            iVar12 = (int)lVar5;
            if ((int)uVar9 < (int)(uint)*puVar8) break;
            lVar5 = lVar5 + 1;
            puVar8 = puVar8 + 1;
          }
          uVar9 = (uint)*(ushort *)(&DAT_00107778 + lVar5 * 2);
          iVar3 = *(ushort *)(&UNK_00107748 + lVar5 * 2) * uVar2;
        }
        *(uint *)(param_1 + 0x9c8) = uVar11 - iVar3;
        *(uint *)(param_1 + 0x9cc) = uVar2 * uVar9;
        if (iVar12 == 0x3f) goto LAB_00105060;
LAB_00104ebc:
        if (*(int *)(param_1 + 0x9e0) != 0) {
          uVar2 = *(int *)(param_1 + 0x9e0) - 1;
          goto LAB_00104ec8;
        }
        uVar11 = *(uint *)(param_1 + 0x9cc);
        uVar2 = 0;
        iVar3 = 0;
        iVar14 = 0;
        if (uVar11 < 0x800001) goto LAB_00104ef4;
LAB_00105120:
        uVar13 = *(uint *)(param_1 + 0x9c8);
LAB_00104f74:
        uVar11 = uVar11 >> (ulong)(uVar2 & 0x1f);
        uVar4 = 0;
        if (uVar11 != 0) {
          uVar4 = uVar13 / uVar11;
        }
        *(uint *)(param_1 + 0x9cc) = uVar11;
        *(uint *)(param_1 + 0x9d0) = uVar11;
        *(uint *)(param_1 + 0x9c8) = uVar13 - uVar11 * uVar4;
LAB_00104f8c:
        uVar4 = (iVar12 << (ulong)(uVar2 & 0x1f)) + uVar4;
        if (iVar3 == 0) {
          uVar2 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 0x10U >> 5)) +
                  (uVar4 + 1 >> 1);
          *(uint *)(param_1 + 0x9e4) = uVar2;
LAB_00105018:
          if (uVar2 >> (ulong)(iVar3 + 5U & 0x1f) != 0) {
            *(int *)(param_1 + 0x9e0) = iVar3 + 1;
          }
        }
        else {
          uVar2 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 0x10U >> 5)) +
                  (uVar4 + 1 >> 1);
          *(uint *)(param_1 + 0x9e4) = uVar2;
          if ((uint)(1 << (ulong)(iVar3 + 4U & 0x1f)) <= uVar2) goto LAB_00105018;
          *(int *)(param_1 + 0x9e0) = iVar3 + -1;
        }
        iVar12 = ((uVar4 & 1) - 1 ^ uVar4 >> 1) + 1;
      }
      else {
        *(uint *)(param_1 + 0x9cc) = uVar2;
        *(uint *)(param_1 + 0x9c8) = uVar11 - uVar2 * uVar9;
        iVar12 = uVar9 - 0xffc0;
        if (0xffff < uVar9) {
          *(undefined4 *)(param_1 + 0xb18) = 1;
        }
        if (iVar12 != 0x3f) goto LAB_00104ebc;
LAB_00105060:
        uVar11 = *(uint *)(param_1 + 0x9cc);
        if (uVar11 < 0x800001) {
          uVar9 = *(uint *)(param_1 + 0x9c8);
          uVar2 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              uVar4 = uVar11;
              pbVar6 = *(byte **)(param_1 + 0xb10);
              uVar13 = uVar2 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar13;
              if (pbVar6 < *(byte **)(param_1 + 0xb00)) break;
              uVar11 = uVar4 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar9 = (uVar2 & 1) << 7 | uVar9 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar11;
              *(uint *)(param_1 + 0x9c8) = uVar9;
              uVar2 = uVar13;
              if (0x800000 < uVar11) goto LAB_001050ec;
            }
            uVar11 = uVar4 * 0x100;
            uVar2 = uVar13 + *pbVar6;
            *(byte **)(param_1 + 0xb10) = pbVar6 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar2;
            *(uint *)(param_1 + 0x9cc) = uVar11;
            uVar9 = uVar2 >> 1 & 0xff | uVar9 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar9;
          } while (uVar11 < 0x800001);
LAB_001050ec:
          uVar11 = (uVar4 & 0xffffff) * 8;
          iVar12 = 0;
          uVar2 = 0;
          if ((uVar4 & 0xffffff) != 0) {
            uVar2 = uVar9 / uVar11;
          }
          *(uint *)(param_1 + 0x9cc) = uVar11;
          *(uint *)(param_1 + 0x9d0) = uVar11;
          *(uint *)(param_1 + 0x9c8) = uVar9 - uVar11 * uVar2;
        }
        else {
          uVar11 = uVar11 >> 5;
          iVar12 = 0;
          *(uint *)(param_1 + 0x9cc) = uVar11;
          *(uint *)(param_1 + 0x9d0) = uVar11;
          uVar2 = 0;
          if (uVar11 != 0) {
            uVar2 = *(uint *)(param_1 + 0x9c8) / uVar11;
          }
          *(uint *)(param_1 + 0x9c8) = *(uint *)(param_1 + 0x9c8) - uVar11 * uVar2;
        }
LAB_00104ec8:
        if ((int)uVar2 < 0x11) {
LAB_00104ee4:
          uVar11 = *(uint *)(param_1 + 0x9cc);
          iVar3 = *(int *)(param_1 + 0x9e0);
          iVar14 = iVar3;
          if (0x800000 < uVar11) goto LAB_00105120;
LAB_00104ef4:
          uVar13 = *(uint *)(param_1 + 0x9c8);
          uVar9 = *(uint *)(param_1 + 0x9d4);
          do {
            while( true ) {
              pbVar6 = *(byte **)(param_1 + 0xb10);
              uVar4 = uVar9 * 0x100;
              *(uint *)(param_1 + 0x9d4) = uVar4;
              iVar3 = iVar14;
              if (pbVar6 < *(byte **)(param_1 + 0xb00)) break;
              uVar11 = uVar11 * 0x100;
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar13 = (uVar9 & 1) << 7 | uVar13 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar11;
              *(uint *)(param_1 + 0x9c8) = uVar13;
              uVar9 = uVar4;
              if (0x800000 < uVar11) goto LAB_00104f74;
            }
            uVar11 = uVar11 * 0x100;
            uVar9 = uVar4 + *pbVar6;
            *(byte **)(param_1 + 0xb10) = pbVar6 + 1;
            *(uint *)(param_1 + 0x9d4) = uVar9;
            *(uint *)(param_1 + 0x9cc) = uVar11;
            uVar13 = uVar9 >> 1 & 0xff | uVar13 << 8;
            *(uint *)(param_1 + 0x9c8) = uVar13;
          } while (uVar11 < 0x800001);
          goto LAB_00104f74;
        }
        if (0xf45 < *(int *)(param_1 + 0x34)) {
          if (0x1f < (int)uVar2) {
            printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x210,uVar2);
            iVar12 = -999;
            goto LAB_00104fd8;
          }
          uVar11 = *(uint *)(param_1 + 0x9cc);
          if (uVar11 < 0x800001) {
            uVar13 = *(uint *)(param_1 + 0x9c8);
            pbVar10 = *(byte **)(param_1 + 0xb00);
            pbVar7 = *(byte **)(param_1 + 0xb10);
            uVar9 = *(uint *)(param_1 + 0x9d4);
            do {
              while( true ) {
                uVar4 = uVar9 * 0x100;
                *(uint *)(param_1 + 0x9d4) = uVar4;
                if (pbVar7 < pbVar10) break;
                uVar11 = uVar11 * 0x100;
                *(undefined4 *)(param_1 + 0xb18) = 1;
                uVar13 = (uVar9 & 1) << 7 | uVar13 << 8;
                *(uint *)(param_1 + 0x9cc) = uVar11;
                *(uint *)(param_1 + 0x9c8) = uVar13;
                pbVar6 = pbVar7;
                uVar9 = uVar4;
                if (0x800000 < uVar11) goto LAB_001051b4;
              }
              pbVar6 = pbVar7 + 1;
              uVar11 = uVar11 * 0x100;
              uVar9 = uVar4 + *pbVar7;
              *(byte **)(param_1 + 0xb10) = pbVar6;
              *(uint *)(param_1 + 0x9d4) = uVar9;
              *(uint *)(param_1 + 0x9cc) = uVar11;
              uVar13 = uVar9 >> 1 & 0xff | uVar13 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar13;
              pbVar7 = pbVar6;
            } while (uVar11 < 0x800001);
          }
          else {
            uVar13 = *(uint *)(param_1 + 0x9c8);
            uVar9 = *(uint *)(param_1 + 0x9d4);
            pbVar10 = *(byte **)(param_1 + 0xb00);
            pbVar6 = *(byte **)(param_1 + 0xb10);
          }
LAB_001051b4:
          uVar11 = uVar11 >> 0x10;
          uVar4 = 0;
          if (uVar11 != 0) {
            uVar4 = uVar13 / uVar11;
          }
          *(uint *)(param_1 + 0x9cc) = uVar11;
          *(uint *)(param_1 + 0x9d0) = uVar11;
          uVar13 = uVar13 - uVar11 * uVar4;
          *(uint *)(param_1 + 0x9c8) = uVar13;
          while( true ) {
            uVar1 = uVar9 * 0x100;
            *(uint *)(param_1 + 0x9d4) = uVar1;
            if (pbVar6 < pbVar10) {
              uVar9 = uVar1 + *pbVar6;
              *(byte **)(param_1 + 0xb10) = pbVar6 + 1;
              *(uint *)(param_1 + 0x9d4) = uVar9;
              *(uint *)(param_1 + 0x9cc) = uVar11 * 0x100;
              uVar13 = uVar9 >> 1 & 0xff | uVar13 << 8;
              *(uint *)(param_1 + 0x9c8) = uVar13;
            }
            else {
              *(undefined4 *)(param_1 + 0xb18) = 1;
              uVar13 = (uVar9 & 1) << 7 | uVar13 << 8;
              *(uint *)(param_1 + 0x9cc) = uVar11 * 0x100;
              *(uint *)(param_1 + 0x9c8) = uVar13;
              uVar9 = uVar1;
            }
            if (0x800000 < uVar11 * 0x100) break;
            uVar11 = uVar11 * 0x100;
            pbVar6 = *(byte **)(param_1 + 0xb10);
          }
          uVar11 = (uVar11 << 8) >> (ulong)(uVar2 - 0x10 & 0x1f);
          iVar3 = *(int *)(param_1 + 0x9e0);
          uVar9 = 0;
          if (uVar11 != 0) {
            uVar9 = uVar13 / uVar11;
          }
          *(uint *)(param_1 + 0x9cc) = uVar11;
          *(uint *)(param_1 + 0x9d0) = uVar11;
          uVar4 = uVar4 | uVar9 << 0x10;
          *(uint *)(param_1 + 0x9c8) = uVar13 - uVar11 * uVar9;
          goto LAB_00104f8c;
        }
        if ((int)uVar2 < 0x18) goto LAB_00104ee4;
        printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x208,uVar2);
        iVar12 = -999;
      }
LAB_00104fd8:
      *(int *)(lVar16 + lVar15 * 4) = iVar12;
      lVar15 = lVar15 + 1;
    } while (lVar15 != (ulong)(param_2 - 1) + 1);
  }
  return;
}

