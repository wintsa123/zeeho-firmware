// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001396e4
// address: 0x1396e4
// body: available
// range: 0x1396e4-0x139b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001396e4(undefined8 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint local_10 [4];
  
  uVar5 = *param_2;
  lVar11 = *(long *)(param_2 + 10);
  lVar7 = 0;
  do {
    if (uVar5 <= (uint)lVar7) {
      **(undefined1 **)(param_2 + 0xc) = (char)local_10[0];
      uVar4 = (undefined1)(local_10[2] >> 8);
      if (uVar5 == 1) {
        uVar9 = 7;
        *(char *)(*(long *)(param_2 + 0xc) + 1) = (char)local_10[2];
        lVar7 = 4;
        uVar5 = 2;
        uVar12 = 0;
        *(undefined1 *)(*(long *)(param_2 + 0xc) + 2) = uVar4;
        *(char *)(*(long *)(param_2 + 0xc) + 3) = (char)*(undefined2 *)(*(long *)(param_2 + 10) + 2)
        ;
        *(undefined1 *)(*(long *)(param_2 + 0xc) + 4) = *(undefined1 *)(*(long *)(param_2 + 10) + 3)
        ;
        *(char *)(*(long *)(param_2 + 0xc) + 5) = (char)**(undefined2 **)(param_2 + 10);
        *(undefined1 *)(*(long *)(param_2 + 0xc) + 6) = *(undefined1 *)(*(long *)(param_2 + 10) + 1)
        ;
        bVar3 = false;
        uVar15 = local_10[2];
        while ((int)uVar5 < (int)param_2[2]) {
          lVar11 = *(long *)(param_2 + 10) + lVar7;
          iVar10 = (int)*(short *)(lVar11 + -4) * (&DAT_0014b86c)[(int)local_10[0]] +
                   (int)*(short *)(lVar11 + -2) * (&DAT_0014b850)[(int)local_10[0]] >> 8;
          uVar6 = 0;
          if (uVar15 != 0) {
            uVar6 = (*(short *)(*(long *)(param_2 + 10) + lVar7) - iVar10) / (int)uVar15;
          }
          uVar14 = uVar6;
          if (7 < (int)uVar6) {
            uVar14 = 7;
          }
          if ((int)uVar14 < -8) {
            uVar14 = 0xfffffff8;
          }
          iVar10 = iVar10 + uVar14 * uVar15;
          if (iVar10 < -0x8000) {
            iVar10 = -0x8000;
          }
          if (0x7fff < iVar10) {
            iVar10 = 0x7fff;
          }
          if ((int)uVar6 < 0) {
            uVar14 = uVar14 + 0x10;
          }
          uVar6 = uVar14 | uVar12 << 4;
          uVar12 = uVar6 & 0xff;
          if ((uVar5 & 1) != 0) {
            *(char *)(*(long *)(param_2 + 0xc) + uVar9) = (char)uVar6;
            uVar9 = (ulong)((int)uVar9 + 1);
            uVar12 = 0;
          }
          uVar5 = uVar5 + 1;
          uVar15 = (int)(uVar15 * *(int *)(&DAT_0014b888 + (long)(int)uVar14 * 4)) >> 8;
          *(short *)(*(long *)(param_2 + 10) + lVar7) = (short)iVar10;
          lVar7 = lVar7 + 2;
          if ((int)uVar15 < 0x10) {
            uVar15 = 0x10;
          }
          bVar3 = true;
        }
        if (bVar3) {
          local_10[2] = uVar15;
        }
      }
      else {
        *(char *)(*(long *)(param_2 + 0xc) + 1) = (char)local_10[1];
        lVar7 = 8;
        uVar5 = 4;
        uVar12 = 0;
        uVar9 = 0xe;
        *(char *)(*(long *)(param_2 + 0xc) + 2) = (char)local_10[2];
        *(undefined1 *)(*(long *)(param_2 + 0xc) + 3) = uVar4;
        *(char *)(*(long *)(param_2 + 0xc) + 4) = (char)local_10[3];
        *(char *)(*(long *)(param_2 + 0xc) + 5) = (char)(local_10[3] >> 8);
        *(char *)(*(long *)(param_2 + 0xc) + 6) = (char)*(undefined2 *)(*(long *)(param_2 + 10) + 4)
        ;
        *(undefined1 *)(*(long *)(param_2 + 0xc) + 7) = *(undefined1 *)(*(long *)(param_2 + 10) + 5)
        ;
        *(char *)(*(long *)(param_2 + 0xc) + 8) = (char)*(undefined2 *)(*(long *)(param_2 + 10) + 6)
        ;
        *(undefined1 *)(*(long *)(param_2 + 0xc) + 9) = *(undefined1 *)(*(long *)(param_2 + 10) + 7)
        ;
        *(char *)(*(long *)(param_2 + 0xc) + 10) = (char)**(undefined2 **)(param_2 + 10);
        *(undefined1 *)(*(long *)(param_2 + 0xc) + 0xb) =
             *(undefined1 *)(*(long *)(param_2 + 10) + 1);
        *(char *)(*(long *)(param_2 + 0xc) + 0xc) =
             (char)*(undefined2 *)(*(long *)(param_2 + 10) + 2);
        *(undefined1 *)(*(long *)(param_2 + 0xc) + 0xd) =
             *(undefined1 *)(*(long *)(param_2 + 10) + 3);
        while ((int)uVar5 < (int)(param_2[2] * 2)) {
          lVar13 = (long)(int)(uVar5 & 1);
          lVar11 = *(long *)(param_2 + 10) + lVar7;
          uVar15 = local_10[lVar13 + 2];
          iVar10 = (int)*(short *)(lVar11 + -8) * (&DAT_0014b86c)[(int)local_10[lVar13]] +
                   (int)*(short *)(lVar11 + -4) * (&DAT_0014b850)[(int)local_10[lVar13]] >> 8;
          uVar6 = 0;
          if (uVar15 != 0) {
            uVar6 = (*(short *)(*(long *)(param_2 + 10) + lVar7) - iVar10) / (int)uVar15;
          }
          uVar14 = uVar6;
          if (7 < (int)uVar6) {
            uVar14 = 7;
          }
          if ((int)uVar14 < -8) {
            uVar14 = 0xfffffff8;
          }
          iVar10 = iVar10 + uVar15 * uVar14;
          if (iVar10 < -0x8000) {
            iVar10 = -0x8000;
          }
          if (0x7fff < iVar10) {
            iVar10 = 0x7fff;
          }
          if ((int)uVar6 < 0) {
            uVar14 = uVar14 + 0x10;
          }
          uVar6 = uVar14 | uVar12 << 4;
          uVar12 = uVar6 & 0xff;
          if ((uVar5 & 1) != 0) {
            *(char *)(*(long *)(param_2 + 0xc) + uVar9) = (char)uVar6;
            uVar9 = (ulong)((int)uVar9 + 1);
            uVar12 = 0;
          }
          uVar5 = uVar5 + 1;
          uVar15 = (int)(uVar15 * *(int *)(&DAT_0014b888 + (long)(int)uVar14 * 4)) >> 8;
          uVar6 = 0x10;
          if (0xf < (int)uVar15) {
            uVar6 = uVar15;
          }
          local_10[lVar13 + 2] = uVar6;
          *(short *)(*(long *)(param_2 + 10) + lVar7) = (short)iVar10;
          lVar7 = lVar7 + 2;
        }
      }
      uVar5 = FUN_0012e990(*(undefined8 *)(param_2 + 0xc),1,(long)(int)param_2[1],param_1);
      if (param_2[1] != uVar5) {
        FUN_0012b2d0(param_1,"*** Warning : short write (%d != %d).\n",uVar5);
      }
      memset(*(void **)(param_2 + 10),0,(long)(int)param_2[2] << 1);
      param_2[5] = param_2[5] + 1;
      param_2[8] = 0;
      param_2[9] = 0;
      return 1;
    }
    lVar13 = 0;
    uVar12 = 0;
    uVar15 = 0;
    do {
      uVar14 = (uint)lVar13;
      iVar10 = 3;
      uVar6 = 0;
      uVar8 = uVar5;
      do {
        iVar2 = (int)*(short *)(lVar11 + (ulong)(uVar5 + uVar8) * 2) -
                ((int)*(short *)(lVar11 + (ulong)uVar8 * 2) * (&DAT_0014b850)[lVar13] +
                 (int)*(short *)(lVar11 + (ulong)(uVar8 - uVar5) * 2) * (&DAT_0014b86c)[lVar13] >> 8
                );
        iVar1 = -iVar2;
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        iVar10 = iVar10 + -1;
        uVar6 = uVar6 + iVar1;
        uVar8 = uVar5 + uVar8;
      } while (iVar10 != 0);
      uVar6 = uVar6 / 0xc;
      if (uVar14 == 0 || uVar6 < uVar15) {
        uVar12 = uVar14;
        uVar15 = uVar6;
      }
      if (uVar6 == 0) {
        uVar15 = 0x10;
        goto LAB_001398d8;
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != 7);
    if (uVar15 < 0x10) {
      uVar15 = 0x10;
    }
    uVar14 = uVar12;
LAB_001398d8:
    local_10[lVar7] = uVar14;
    local_10[lVar7 + 2] = uVar15;
    lVar7 = lVar7 + 1;
  } while( true );
}

