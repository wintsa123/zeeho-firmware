// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00110fa0
// address: 0x110fa0
// body: available
// range: 0x110fa0-0x111277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00110fa0(int *param_1,long param_2,byte *param_3,long *param_4,ulong param_5,long param_6)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  int *piVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  
  lVar8 = 4 - param_5;
  if (3 < param_5) {
    lVar8 = 0;
  }
  piVar1 = (int *)((long)param_1 + param_2 + -0x14);
  piVar9 = (int *)((long)param_1 + lVar8);
  pbVar6 = param_3;
  piVar14 = param_1;
  do {
    piVar9 = (int *)((long)piVar9 + ((long)piVar9 - (long)piVar14 >> 5) + 1);
    while( true ) {
      puVar13 = (undefined8 *)((long)piVar14 - param_5);
      if (piVar1 <= piVar9) {
        *param_4 = (long)pbVar6 - (long)param_3;
        return (long)param_1 + (param_2 - (long)puVar13);
      }
      iVar2 = *piVar9;
      lVar8 = (ulong)((uint)(iVar2 * 0x1824429d) >> 0x12) * 2;
      uVar17 = (ulong)*(ushort *)(param_6 + lVar8);
      *(short *)(param_6 + lVar8) = (short)piVar9 - (short)param_1;
      lVar8 = (long)param_1 + uVar17;
      if (*(int *)((long)param_1 + uVar17) != iVar2) break;
      uVar17 = (long)piVar9 - (long)puVar13;
      if (uVar17 != 0) {
        bVar4 = (byte)uVar17;
        if (uVar17 < 4) {
          pbVar6[-2] = pbVar6[-2] | bVar4;
          *(undefined4 *)pbVar6 = *(undefined4 *)puVar13;
        }
        else {
          if (0x10 < uVar17) {
            pbVar7 = pbVar6 + 1;
            if (uVar17 < 0x13) {
              *pbVar6 = bVar4 - 3;
            }
            else {
              *pbVar6 = 0;
              pbVar6 = pbVar7;
              for (uVar10 = uVar17 - 0x12; pbVar7 = pbVar6 + 1, 0xff < uVar10;
                  uVar10 = uVar10 - 0xff) {
                *pbVar6 = 0;
                pbVar6 = pbVar7;
              }
              *pbVar6 = (byte)uVar10;
            }
            uVar10 = uVar17 - 0x10 >> 4;
            pbVar6 = pbVar7;
            puVar15 = puVar13;
            do {
              pbVar12 = pbVar6 + 0x10;
              *(undefined8 *)pbVar6 = *puVar15;
              *(undefined8 *)(pbVar6 + 8) = puVar15[1];
              pbVar6 = pbVar12;
              puVar15 = puVar15 + 2;
            } while (pbVar7 + uVar10 * 0x10 + 0x10 != pbVar12);
            lVar5 = uVar17 + uVar10 * -0x10;
            lVar16 = (uVar10 + 1) * 0x10;
            pbVar6 = pbVar7 + lVar16;
            if (lVar5 != 0x10) {
              lVar11 = 0;
              do {
                pbVar6[lVar11] = *(byte *)((long)puVar13 + lVar11 + lVar16);
                lVar11 = lVar11 + 1;
              } while (lVar11 != lVar5 + -0x10);
              pbVar6 = pbVar6 + lVar11;
            }
            goto LAB_00111048;
          }
          *pbVar6 = bVar4 - 3;
          uVar17 = uVar17 + 1;
          *(undefined8 *)(pbVar6 + 1) = *puVar13;
          *(undefined8 *)(pbVar6 + 9) = puVar13[1];
        }
        pbVar6 = pbVar6 + uVar17;
      }
LAB_00111048:
      uVar17 = 4;
      uVar10 = *(ulong *)(piVar9 + 1) ^ *(ulong *)(lVar8 + 4);
      if (*(ulong *)(piVar9 + 1) == *(ulong *)(lVar8 + 4)) {
        do {
          uVar17 = uVar17 + 8;
          if (piVar1 <= (int *)((long)piVar9 + uVar17)) goto LAB_00111090;
        } while (*(ulong *)((long)piVar9 + uVar17) == *(ulong *)(lVar8 + uVar17));
        uVar10 = *(ulong *)((long)piVar9 + uVar17) ^ *(ulong *)(lVar8 + uVar17);
      }
      uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar17 = uVar17 + ((ulong)LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) >> 3);
LAB_00111090:
      uVar10 = (long)piVar9 - lVar8;
      piVar9 = (int *)((long)piVar9 + uVar17);
      cVar3 = (char)uVar17;
      if (uVar10 < 0x401 && uVar17 < 0xf) {
        *pbVar6 = (byte)(((uint)(uVar10 - 1) & 3) << 2) | (cVar3 + '\x01') * '\x10';
        pbVar6[1] = (byte)(uVar10 - 1 >> 2);
        pbVar7 = pbVar6;
      }
      else {
        pbVar7 = pbVar6 + 1;
        pbVar12 = pbVar7;
        if (uVar10 < 0x4001) {
          uVar10 = uVar10 - 1;
          if (uVar17 < 0x22) {
            bVar4 = cVar3 - 2U | 0x20;
            goto LAB_001111d4;
          }
          *pbVar6 = 0x20;
          for (uVar17 = uVar17 - 0x21; pbVar7 = pbVar12 + 1, 0xff < uVar17; uVar17 = uVar17 - 0xff)
          {
            *pbVar12 = 0;
            pbVar12 = pbVar7;
          }
LAB_00111204:
          *pbVar12 = (byte)uVar17;
        }
        else {
          uVar10 = uVar10 - 0x4000;
          bVar4 = (byte)(uVar10 >> 0xb) & 8 | 0x10;
          if (9 < uVar17) {
            *pbVar6 = bVar4;
            for (uVar17 = uVar17 - 9; pbVar7 = pbVar12 + 1, 0xff < uVar17; uVar17 = uVar17 - 0xff) {
              *pbVar12 = 0;
              pbVar12 = pbVar7;
            }
            goto LAB_00111204;
          }
          bVar4 = bVar4 | cVar3 - 2U;
LAB_001111d4:
          *pbVar6 = bVar4;
        }
        *pbVar7 = (byte)(((uint)uVar10 & 0x3f) << 2);
        pbVar7[1] = (byte)(uVar10 >> 6);
      }
      pbVar6 = pbVar7 + 2;
      param_5 = 0;
      piVar14 = piVar9;
    }
  } while( true );
}

