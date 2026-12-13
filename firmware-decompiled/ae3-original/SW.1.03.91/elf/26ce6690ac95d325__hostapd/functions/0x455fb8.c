// 功能：功能未能确认；可见将 0x1e 写入 param_1 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00455fb8
// address: 0x455fb8
// body: available
// range: 0x455fb8-0x4561cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00455fb8(long *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  bool bVar11;
  uint uVar12;
  undefined **ppuVar13;
  uint uVar14;
  byte *pbVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  
LAB_00455fc8:
  do {
    uVar4 = *(uint *)(param_1 + 9);
    uVar1 = uVar4 & 0x1f;
    if (-1 < (int)-uVar4) {
      uVar1 = -(-uVar4 & 0x1f);
    }
    uVar12 = *(uint *)((long)param_1 + 0x4c) & 1;
    if (uVar1 == 0x1f) {
      if (uVar12 == 0) {
        return 0xfffffffe;
      }
LAB_00455fec:
      uVar12 = 0;
      uVar14 = 1;
LAB_00455ff4:
      lVar18 = *param_1;
      uVar2 = uVar14 - 1 & (int)param_1[3] - (int)lVar18;
      if (uVar2 != 0) {
        param_1[3] = param_1[3] + (long)(int)(uVar14 - uVar2);
      }
      pbVar15 = (byte *)param_1[3];
      if (uVar1 == 0x1e) {
        if ((byte *)(long)*(int *)((long)param_1 + 0x44) < pbVar15 + ((int)uVar12 - lVar18)) {
          return 0xffffffea;
        }
        plVar19 = (long *)param_1[1];
        bVar6 = *pbVar15;
        bVar7 = pbVar15[1];
        bVar8 = pbVar15[2];
        bVar9 = pbVar15[3];
        param_1[2] = 0;
        if (plVar19 != (long *)0x0) {
          for (lVar17 = 0; (int)lVar17 < (int)plVar19[1]; lVar17 = lVar17 + 1) {
            lVar16 = *plVar19 + lVar17 * 0x18;
            if ((((uint)bVar7 << 8 | (uint)bVar6 << 0x10 | (uint)bVar8) == *(uint *)(lVar16 + 0xc))
               && (*(byte *)(lVar16 + 0x10) == bVar9)) {
              param_1[2] = lVar16;
              break;
            }
          }
        }
        uVar10 = *(ushort *)(pbVar15 + 4);
        param_1[4] = (long)(pbVar15 + (long)(int)uVar12 + (ulong)uVar10);
        if (param_1[2] == 0) {
          uVar12 = uVar12 + uVar10;
        }
      }
      param_1[6] = (long)pbVar15;
      *(uint *)(param_1 + 7) = uVar4;
      *(uint *)((long)param_1 + 0x3c) = uVar12;
      param_1[3] = (long)(pbVar15 + (int)uVar12);
      if ((byte *)(long)*(int *)((long)param_1 + 0x44) < pbVar15 + (int)uVar12 + -lVar18) {
        return 0xffffffea;
      }
      if (uVar1 == 0x1e) {
        *(undefined4 *)(param_1 + 7) = 0x1e;
        bVar11 = param_1[2] == 0;
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 10) = 1;
      }
      else {
        if (uVar1 == 0x1f) {
          uVar5 = *(undefined4 *)param_1[5];
          param_1[5] = (long)((undefined4 *)param_1[5] + 1);
          lVar18 = param_1[10];
          *(undefined4 *)((long)param_1 + 0x4c) = uVar5;
          *(undefined4 *)(param_1 + 10) = 0;
          iVar3 = 0;
          if ((int)lVar18 == 0) {
            iVar3 = uVar4 + 1;
          }
          *(int *)(param_1 + 9) = iVar3;
          goto LAB_00455fc8;
        }
        if (uVar1 == 0x1d) {
          param_1[2] = (long)&PTR_DAT_00488df8;
          *(undefined4 *)(param_1 + 8) = 1;
          *(undefined4 *)(param_1 + 10) = 1;
          goto LAB_00456098;
        }
        bVar11 = true;
      }
    }
    else {
      if (uVar12 != 0) {
        if (uVar1 == 0x1d) goto LAB_00455fec;
        if (uVar1 != 0x1e) {
          ppuVar13 = (undefined **)param_1[2];
          if (ppuVar13 != (undefined **)0x0) {
            if ((int)uVar4 < *(int *)(ppuVar13 + 1)) {
              bVar6 = (*ppuVar13)[(int)uVar4];
              uVar12 = (uint)(bVar6 >> 4);
              uVar14 = bVar6 & 0xf;
              if ((bVar6 & 0xf) != 0) goto LAB_00455ff4;
            }
            else if (ppuVar13 == &PTR_DAT_00488df8) {
              return 0xfffffffe;
            }
          }
          param_1[2] = 0;
          param_1[3] = param_1[4];
          goto LAB_00456098;
        }
        uVar12 = 6;
        uVar14 = 2;
        goto LAB_00455ff4;
      }
LAB_00456098:
      bVar11 = false;
    }
    *(uint *)(param_1 + 9) = uVar4 + 1;
    *(uint *)((long)param_1 + 0x4c) = *(uint *)((long)param_1 + 0x4c) >> 1;
    if (bVar11) {
      return 0;
    }
  } while( true );
}

