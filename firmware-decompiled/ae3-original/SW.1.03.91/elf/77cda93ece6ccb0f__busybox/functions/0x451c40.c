// 功能：功能未能确认；函数体调用了 FUN_0048b8c8、FUN_004630b8。
// rea decompile_all
// name: FUN_00451c40
// address: 0x451c40
// body: available
// range: 0x451c40-0x451ca3 inclusive
// range: 0x451ca8-0x451f5b inclusive
// range: 0x451f60-0x452117 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00451c40(undefined8 *param_1,int *param_2,long *param_3,undefined1 *param_4)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  char cVar6;
  undefined1 *puVar7;
  long lVar12;
  byte *pbVar11;
  long lVar10;
  undefined1 *puVar9;
  undefined1 *puVar8;
  undefined4 uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  ulong uVar20;
  long *plVar21;
  ulong uVar22;
  int iVar23;
  long lVar24;
  long *plVar25;
  uint uVar26;
  int iVar27;
  undefined1 auStack_210 [128];
  ulong local_108;
  ulong local_100 [32];
  
  puVar7 = auStack_210 + 0x80;
  plVar25 = (long *)*param_1;
  uVar26 = 0;
  if (*(int *)((long)plVar25 + 0xa4) == 1) {
    uVar26 = (uint)((ulong)param_1[3] >> 0x16) & 1;
  }
  iVar27 = *param_2;
  lVar24 = 0;
  if (0 < iVar27) {
    lVar5 = tpidr_el0;
    plVar1 = (long *)((undefined *)0x70 + lVar5);
    do {
      while( true ) {
        uVar2 = *(uint *)(*param_3 + lVar24 * 4);
        uVar22 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
        plVar21 = (long *)(*plVar25 + uVar22);
        bVar3 = *(byte *)(plVar21 + 1);
        iVar23 = (int)lVar24;
        if (bVar3 != 1) break;
        bVar3 = *(byte *)(*plVar25 + uVar22);
        param_4[bVar3] = 1;
        if (uVar26 != 0) {
          param_4[*(int *)(*plVar1 + (ulong)bVar3 * 4)] = 1;
        }
        if ((((uint)param_1[3] >> 0x16 & 1) != 0) && (1 < *(int *)((long)plVar25 + 0xa4))) {
          lVar16 = -((long)*(int *)((long)plVar25 + 0xa4) + 0x1eU & 0xfffffffffffffff0);
          puVar8 = puVar7 + lVar16;
          puVar9 = puVar7 + lVar16;
          lVar10 = (long)puVar7 + lVar16;
          pbVar11 = puVar7 + lVar16;
          lVar12 = (long)puVar7 + lVar16;
          puVar19 = puVar7 + lVar16 + 1;
          puVar7[lVar16] = *(undefined1 *)(*plVar25 + uVar22);
          if (((ulong)(long)(int)(uVar2 + 1) < (ulong)plVar25[2]) &&
             (puVar17 = (undefined1 *)(*plVar25 + uVar22 + 0x10),
             (*(uint *)(puVar17 + 8) & 0x2000ff) == 0x200001)) {
            lVar14 = uVar22 + 0x20;
            puVar18 = puVar19;
            do {
              puVar19 = puVar18 + 1;
              *puVar18 = *puVar17;
              if ((undefined1 *)plVar25[2] <=
                  puVar19 + (((long)(int)(uVar2 + 1) - 1U) - ((long)puVar7 + lVar16))) break;
              puVar17 = (undefined1 *)(*plVar25 + lVar14);
              lVar14 = lVar14 + 0x10;
              puVar18 = puVar19;
            } while ((*(uint *)(puVar17 + 8) & 0x2000ff) == 0x200001);
          }
          local_100[0] = 0;
          lVar14 = FUN_0048b8c8(&local_108,(long)puVar7 + lVar16,(long)puVar19 - lVar10,local_100);
          puVar7 = puVar7 + lVar16;
          if ((long)puVar19 - lVar10 == lVar14) {
            uVar13 = FUN_004630b8(local_108 & 0xffffffff);
            lVar16 = FUN_0043b438(lVar12,uVar13,local_100);
            puVar7 = puVar8;
            if (lVar16 != -1) {
              param_4[*pbVar11] = 1;
              iVar27 = *param_2;
              puVar7 = puVar9;
              goto LAB_00451ccc;
            }
          }
        }
LAB_00451e00:
        iVar27 = *param_2;
        lVar24 = lVar24 + 1;
        if (iVar27 <= iVar23 + 1) {
          return;
        }
      }
      if (bVar3 == 3) {
        lVar16 = 0;
        puVar19 = param_4;
        while( true ) {
          lVar14 = lVar16 << 5;
          uVar15 = 0;
          uVar20 = *(ulong *)(*plVar21 + lVar16);
          puVar17 = puVar19;
          do {
            uVar4 = uVar15 & 0x3f;
            uVar2 = (int)uVar15 + 1;
            uVar15 = (ulong)uVar2;
            if (((uVar20 >> uVar4 & 1) != 0) && (*puVar17 = 1, uVar26 != 0)) {
              param_4[*(int *)(*plVar1 + lVar14)] = 1;
            }
            puVar17 = puVar17 + 1;
            lVar14 = lVar14 + 4;
          } while (uVar2 != 0x40);
          lVar16 = lVar16 + 8;
          puVar19 = puVar19 + 0x40;
          if (lVar16 == 0x20) break;
          plVar21 = (long *)(*plVar25 + uVar22);
        }
        goto LAB_00451e00;
      }
      if (bVar3 == 6) {
        plVar21 = (long *)*plVar21;
        if ((*(int *)(**(long **)((undefined *)0x30 + lVar5) + 0x40) != 0) &&
           (((int)plVar21[7] != 0 || ((int)plVar21[8] != 0)))) {
          lVar14 = *(long *)(**(long **)((undefined *)0x30 + lVar5) + 0x50);
          lVar16 = 0;
          do {
            if ((*(int *)(lVar14 + lVar16 * 4) < 0) && (param_4[lVar16] = 1, uVar26 != 0)) {
              param_4[*(int *)(*plVar1 + lVar16 * 4)] = 1;
            }
            lVar16 = lVar16 + 1;
          } while (lVar16 != 0x100);
        }
        if ((*(int *)((long)plVar25 + 0xa4) < 2) ||
           ((((*(int *)((long)plVar21 + 0x44) == 0 && ((*(byte *)(plVar21 + 6) & 1) == 0)) &&
             ((int)plVar21[8] == 0)) && (*(int *)((long)plVar21 + 0x3c) == 0)))) {
          if (0 < *(int *)((long)plVar21 + 0x34)) {
            lVar16 = 0;
            iVar27 = 0;
            do {
              local_108 = 0;
              iVar27 = iVar27 + 1;
              lVar14 = FUN_0043b438(local_100,*(undefined4 *)(*plVar21 + lVar16),&local_108);
              if (lVar14 != -1) {
                param_4[local_100[0] & 0xff] = 1;
                if (uVar26 != 0) {
                  param_4[*(int *)(*plVar1 + (local_100[0] & 0xff) * 4)] = 1;
                }
              }
              if ((((uint)param_1[3] >> 0x16 & 1) != 0) && (1 < *(int *)((long)plVar25 + 0xa4))) {
                uVar13 = FUN_004630b8(*(undefined4 *)(*plVar21 + lVar16));
                lVar14 = FUN_0043b438(local_100,uVar13,&local_108);
                if (lVar14 != -1) {
                  param_4[local_100[0] & 0xff] = 1;
                }
              }
              lVar16 = lVar16 + 4;
            } while (iVar27 < *(int *)((long)plVar21 + 0x34));
          }
        }
        else {
          local_108 = local_108 & 0xffffffffffffff00;
          do {
            local_100[0] = 0;
            lVar16 = FUN_0048b8c8(0,&local_108,1,local_100);
            cVar6 = (char)local_108;
            if (lVar16 == -2) {
              param_4[local_108 & 0xff] = 1;
            }
            local_108 = CONCAT71(local_108._1_7_,(char)local_108 + '\x01');
          } while (cVar6 != -1);
        }
        goto LAB_00451e00;
      }
      if ((bVar3 & 0xfd) == 5) {
        FUN_00401980(param_4,1,0x100);
        if (bVar3 != 2) {
          return;
        }
LAB_004520ec:
        *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 1;
        return;
      }
      if (bVar3 == 2) {
        FUN_00401980(param_4,1,0x100);
        goto LAB_004520ec;
      }
LAB_00451ccc:
      lVar24 = lVar24 + 1;
    } while (iVar23 + 1 < iVar27);
  }
  return;
}

