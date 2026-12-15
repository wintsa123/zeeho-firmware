// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x15 处的操作。
// rea decompile_all
// name: FUN_0020e1f8
// address: 0x20e1f8
// body: available
// range: 0x20e1f8-0x20e6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020e1f8(long *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
LAB_0020e220:
  do {
    if (*(uint *)((long)param_1 + 0xb4) < 0x106) {
      FUN_0020df4c(param_1);
      if (*(uint *)((long)param_1 + 0xb4) < 0x106) {
        if (param_2 == 0) {
          return false;
        }
        if (*(uint *)((long)param_1 + 0xb4) == 0) {
          if ((int)param_1[0x15] != 0) {
            bVar6 = *(byte *)(param_1[0xc] + (ulong)(*(int *)((long)param_1 + 0xac) - 1));
            uVar11 = *(uint *)((long)param_1 + 0x170c);
            *(undefined2 *)(param_1[0x2e2] + (ulong)uVar11 * 2) = 0;
            *(uint *)((long)param_1 + 0x170c) = uVar11 + 1;
            *(byte *)(param_1[0x2e0] + (ulong)uVar11) = bVar6;
            *(short *)((long)param_1 + (ulong)bVar6 * 4 + 0xd4) =
                 *(short *)((long)param_1 + (ulong)bVar6 * 4 + 0xd4) + 1;
            *(undefined4 *)(param_1 + 0x15) = 0;
          }
          uVar12 = *(uint *)((long)param_1 + 0xac);
          uVar11 = uVar12;
          if (2 < uVar12) {
            uVar11 = 2;
          }
          *(uint *)((long)param_1 + 0x172c) = uVar11;
          if (param_2 == 4) {
            uVar13 = param_1[0x13];
            if ((long)uVar13 < 0) {
              lVar14 = 0;
            }
            else {
              lVar14 = param_1[0xc] + (uVar13 & 0xffffffff);
            }
            FUN_00217184(param_1,lVar14,uVar12 - uVar13,1);
            param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
            FUN_0020e158(*param_1);
            return (bool)((*(int *)(*param_1 + 0x20) != 0) + '\x02');
          }
          if (*(int *)((long)param_1 + 0x170c) == 0) {
            return true;
          }
          uVar13 = param_1[0x13];
          if ((long)uVar13 < 0) {
            lVar14 = 0;
          }
          else {
            lVar14 = param_1[0xc] + (uVar13 & 0xffffffff);
          }
          FUN_00217184(param_1,lVar14,uVar12 - uVar13,0);
          param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
          FUN_0020e158(*param_1);
          return *(int *)(*param_1 + 0x20) != 0;
        }
      }
    }
    uVar11 = *(uint *)((long)param_1 + 0xac);
    if (*(uint *)((long)param_1 + 0xb4) < 3) {
      uVar12 = 0;
    }
    else {
      lVar14 = param_1[0xf];
      uVar12 = ((uint)*(byte *)(param_1[0xc] + (ulong)(uVar11 + 2)) ^
               (int)param_1[0x10] << (ulong)(*(uint *)(param_1 + 0x12) & 0x1f)) &
               *(uint *)((long)param_1 + 0x8c);
      *(uint *)(param_1 + 0x10) = uVar12;
      lVar10 = (ulong)uVar12 * 2;
      uVar7 = *(ushort *)(lVar14 + lVar10);
      uVar12 = (uint)uVar7;
      *(ushort *)(param_1[0xe] + (ulong)(uVar11 & *(uint *)(param_1 + 0xb)) * 2) = uVar7;
      *(short *)(lVar14 + lVar10) = (short)uVar11;
    }
    uVar1 = *(uint *)(param_1 + 0x14);
    *(int *)((long)param_1 + 0xa4) = (int)param_1[0x16];
    *(undefined4 *)(param_1 + 0x14) = 2;
    *(uint *)(param_1 + 0x17) = uVar1;
    if (((uVar12 != 0) && (uVar1 < *(uint *)(param_1 + 0x18))) &&
       (uVar11 - uVar12 <= (int)param_1[10] - 0x106U)) {
      uVar11 = FUN_0020dcc0(param_1);
      *(uint *)(param_1 + 0x14) = uVar11;
      if ((uVar11 < 6) &&
         (((int)param_1[0x19] == 1 ||
          ((uVar11 == 3 && (0x1000 < (uint)(*(int *)((long)param_1 + 0xac) - (int)param_1[0x16])))))
         )) {
        *(undefined4 *)(param_1 + 0x14) = 2;
      }
    }
    uVar11 = *(uint *)(param_1 + 0x17);
    iVar2 = *(int *)((long)param_1 + 0xac);
    if ((uVar11 < 3) || (uVar11 < *(uint *)(param_1 + 0x14))) {
      if ((int)param_1[0x15] == 0) {
        *(undefined4 *)(param_1 + 0x15) = 1;
        *(int *)((long)param_1 + 0xac) = iVar2 + 1;
        *(int *)((long)param_1 + 0xb4) = *(int *)((long)param_1 + 0xb4) + -1;
        goto LAB_0020e220;
      }
      bVar6 = *(byte *)(param_1[0xc] + (ulong)(iVar2 - 1));
      uVar11 = *(uint *)((long)param_1 + 0x170c);
      *(undefined2 *)(param_1[0x2e2] + (ulong)uVar11 * 2) = 0;
      *(uint *)((long)param_1 + 0x170c) = uVar11 + 1;
      *(byte *)(param_1[0x2e0] + (ulong)uVar11) = bVar6;
      *(short *)((long)param_1 + (ulong)bVar6 * 4 + 0xd4) =
           *(short *)((long)param_1 + (ulong)bVar6 * 4 + 0xd4) + 1;
      if (*(int *)((long)param_1 + 0x170c) == (int)param_1[0x2e1] + -1) {
        uVar13 = param_1[0x13];
        if ((long)uVar13 < 0) {
          lVar14 = 0;
        }
        else {
          lVar14 = param_1[0xc] + (uVar13 & 0xffffffff);
        }
        FUN_00217184(param_1,lVar14,*(uint *)((long)param_1 + 0xac) - uVar13,0);
        param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
        FUN_0020e158(*param_1);
      }
      *(int *)((long)param_1 + 0xac) = *(int *)((long)param_1 + 0xac) + 1;
      *(int *)((long)param_1 + 0xb4) = *(int *)((long)param_1 + 0xb4) + -1;
    }
    else {
      iVar3 = *(int *)((long)param_1 + 0xb4);
      uVar9 = iVar2 - *(int *)((long)param_1 + 0xa4);
      uVar1 = *(uint *)((long)param_1 + 0x170c);
      uVar12 = (uVar9 & 0xffff) - 2 & 0xffff;
      *(short *)(param_1[0x2e2] + (ulong)uVar1 * 2) = (short)uVar9 + -1;
      *(uint *)((long)param_1 + 0x170c) = uVar1 + 1;
      *(char *)(param_1[0x2e0] + (ulong)uVar1) = (char)(uVar11 - 3);
      *(short *)((long)param_1 + (ulong)(byte)(&DAT_003eb9e4)[(int)(uVar11 - 3 & 0xff)] * 4 + 0x4d8)
           = *(short *)((long)param_1 +
                       (ulong)(byte)(&DAT_003eb9e4)[(int)(uVar11 - 3 & 0xff)] * 4 + 0x4d8) + 1;
      if (0xff < uVar12) {
        uVar12 = (uVar12 >> 7) + 0x100;
      }
      *(short *)((long)param_1 + (long)(int)(uint)(byte)(&DAT_003ebbcc)[(int)uVar12] * 4 + 0x9c8) =
           *(short *)((long)param_1 +
                     (long)(int)(uint)(byte)(&DAT_003ebbcc)[(int)uVar12] * 4 + 0x9c8) + 1;
      lVar14 = param_1[0x2e1];
      iVar4 = *(int *)((long)param_1 + 0x170c);
      *(int *)((long)param_1 + 0xb4) = (*(int *)((long)param_1 + 0xb4) + 1) - (int)param_1[0x17];
      *(int *)(param_1 + 0x17) = (int)param_1[0x17] + -2;
      do {
        iVar5 = *(int *)((long)param_1 + 0xac);
        uVar11 = iVar5 + 1;
        *(uint *)((long)param_1 + 0xac) = uVar11;
        if (uVar11 <= (iVar2 + iVar3) - 3U) {
          lVar15 = param_1[0xf];
          uVar12 = ((uint)*(byte *)(param_1[0xc] + (ulong)(iVar5 + 3)) ^
                   (int)param_1[0x10] << (ulong)(*(uint *)(param_1 + 0x12) & 0x1f)) &
                   *(uint *)((long)param_1 + 0x8c);
          *(uint *)(param_1 + 0x10) = uVar12;
          lVar10 = (ulong)uVar12 * 2;
          *(undefined2 *)(param_1[0xe] + (ulong)(uVar11 & *(uint *)(param_1 + 0xb)) * 2) =
               *(undefined2 *)(lVar15 + lVar10);
          *(short *)(lVar15 + lVar10) = (short)uVar11;
        }
        iVar8 = (int)param_1[0x17] + -1;
        *(int *)(param_1 + 0x17) = iVar8;
      } while (iVar8 != 0);
      *(undefined4 *)(param_1 + 0x14) = 2;
      *(undefined4 *)(param_1 + 0x15) = 0;
      *(uint *)((long)param_1 + 0xac) = iVar5 + 2U;
      if (iVar4 != (int)lVar14 + -1) goto LAB_0020e220;
      uVar13 = param_1[0x13];
      if ((long)uVar13 < 0) {
        lVar14 = 0;
      }
      else {
        lVar14 = param_1[0xc] + (uVar13 & 0xffffffff);
      }
      FUN_00217184(param_1,lVar14,(iVar5 + 2U) - uVar13,0);
      param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
      FUN_0020e158(*param_1);
    }
    if (*(int *)(*param_1 + 0x20) == 0) {
      return false;
    }
  } while( true );
}

