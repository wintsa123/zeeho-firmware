// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_00103664
// address: 0x103664
// body: available
// range: 0x103664-0x103a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00103664(long *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  bool bVar12;
  undefined4 uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  
  do {
    if (*(uint *)((long)param_1 + 0xb4) < 0x106) {
      FUN_00102f04(param_1);
      if (*(uint *)((long)param_1 + 0xb4) < 0x106) {
        if (param_2 == 0) {
          return false;
        }
        if (*(uint *)((long)param_1 + 0xb4) == 0) {
          uVar8 = *(uint *)((long)param_1 + 0xac);
          uVar14 = uVar8;
          if (2 < uVar8) {
            uVar14 = 2;
          }
          *(uint *)((long)param_1 + 0x172c) = uVar14;
          if (param_2 == 4) {
            uVar15 = param_1[0x13];
            if ((long)uVar15 < 0) {
              lVar16 = 0;
            }
            else {
              lVar16 = param_1[0xc] + (uVar15 & 0xffffffff);
            }
            FUN_0010a224(param_1,lVar16,uVar8 - uVar15,1);
            param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
            FUN_00103110(*param_1);
            return (bool)((*(int *)(*param_1 + 0x20) != 0) + '\x02');
          }
          if (*(int *)((long)param_1 + 0x170c) == 0) {
            return true;
          }
          uVar15 = param_1[0x13];
          if ((long)uVar15 < 0) {
            lVar16 = 0;
          }
          else {
            lVar16 = param_1[0xc] + (uVar15 & 0xffffffff);
          }
          FUN_0010a224(param_1,lVar16,uVar8 - uVar15,0);
          param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
          FUN_00103110(*param_1);
          return *(int *)(*param_1 + 0x20) != 0;
        }
      }
    }
    if (2 < *(uint *)((long)param_1 + 0xb4)) {
      uVar8 = *(uint *)((long)param_1 + 0xac);
      lVar16 = param_1[0xf];
      uVar14 = ((uint)*(byte *)(param_1[0xc] + (ulong)(uVar8 + 2)) ^
               (int)param_1[0x10] << (ulong)(*(uint *)(param_1 + 0x12) & 0x1f)) &
               *(uint *)((long)param_1 + 0x8c);
      *(uint *)(param_1 + 0x10) = uVar14;
      lVar4 = (ulong)uVar14 * 2;
      uVar7 = *(ushort *)(lVar16 + lVar4);
      *(ushort *)(param_1[0xe] + (ulong)(uVar8 & *(uint *)(param_1 + 0xb)) * 2) = uVar7;
      *(short *)(lVar16 + lVar4) = (short)uVar8;
      if ((uVar7 != 0) && (uVar8 - uVar7 <= (int)param_1[10] - 0x106U)) {
        uVar13 = FUN_00102c78(param_1);
        *(undefined4 *)(param_1 + 0x14) = uVar13;
      }
    }
    uVar15 = (ulong)*(uint *)((long)param_1 + 0x170c);
    iVar1 = *(uint *)((long)param_1 + 0x170c) + 1;
    lVar16 = param_1[0x2e0];
    if (*(uint *)(param_1 + 0x14) < 3) {
      bVar6 = *(byte *)(param_1[0xc] + (ulong)*(uint *)((long)param_1 + 0xac));
      *(undefined2 *)(param_1[0x2e2] + uVar15 * 2) = 0;
      *(int *)((long)param_1 + 0x170c) = iVar1;
      *(byte *)(lVar16 + uVar15) = bVar6;
      *(short *)((long)param_1 + (ulong)bVar6 * 4 + 0xd4) =
           *(short *)((long)param_1 + (ulong)bVar6 * 4 + 0xd4) + 1;
      bVar12 = (int)param_1[0x2e1] + -1 == *(int *)((long)param_1 + 0x170c);
      *(int *)((long)param_1 + 0xb4) = *(int *)((long)param_1 + 0xb4) + -1;
      *(int *)((long)param_1 + 0xac) = *(int *)((long)param_1 + 0xac) + 1;
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x14) - 3;
      uVar14 = *(uint *)((long)param_1 + 0xac) - (int)param_1[0x16];
      *(short *)(param_1[0x2e2] + uVar15 * 2) = (short)uVar14;
      *(int *)((long)param_1 + 0x170c) = iVar1;
      *(char *)(lVar16 + uVar15) = (char)uVar8;
      uVar14 = (uVar14 & 0xffff) - 1 & 0xffff;
      *(short *)((long)param_1 + (ulong)(byte)(&DAT_0010ff30)[(int)(uVar8 & 0xff)] * 4 + 0x4d8) =
           *(short *)((long)param_1 + (ulong)(byte)(&DAT_0010ff30)[(int)(uVar8 & 0xff)] * 4 + 0x4d8)
           + 1;
      if (0xff < uVar14) {
        uVar14 = (uVar14 >> 7) + 0x100;
      }
      *(short *)((long)param_1 + (long)(int)(uint)(byte)(&DAT_00110118)[(int)uVar14] * 4 + 0x9c8) =
           *(short *)((long)param_1 +
                     (long)(int)(uint)(byte)(&DAT_00110118)[(int)uVar14] * 4 + 0x9c8) + 1;
      bVar12 = (int)param_1[0x2e1] + -1 == *(int *)((long)param_1 + 0x170c);
      uVar14 = *(uint *)(param_1 + 0x14);
      uVar10 = *(int *)((long)param_1 + 0xb4) - uVar14;
      *(uint *)((long)param_1 + 0xb4) = uVar10;
      uVar8 = *(uint *)((long)param_1 + 0x8c);
      uVar3 = *(uint *)(param_1 + 0x12);
      lVar16 = param_1[0xc];
      if ((*(uint *)(param_1 + 0x18) < uVar14) || (uVar10 < 3)) {
        *(undefined4 *)(param_1 + 0x14) = 0;
        uVar14 = uVar14 + *(int *)((long)param_1 + 0xac);
        *(uint *)((long)param_1 + 0xac) = uVar14;
        bVar6 = *(byte *)(lVar16 + (ulong)uVar14);
        *(uint *)(param_1 + 0x10) = (uint)bVar6;
        *(uint *)(param_1 + 0x10) =
             ((uint)*(byte *)(lVar16 + (ulong)(uVar14 + 1)) ^ (uint)bVar6 << (ulong)(uVar3 & 0x1f))
             & uVar8;
      }
      else {
        uVar10 = *(uint *)(param_1 + 0xb);
        lVar4 = param_1[0xe];
        lVar5 = param_1[0xf];
        *(uint *)(param_1 + 0x14) = uVar14 - 1;
        do {
          iVar1 = *(int *)((long)param_1 + 0xac);
          uVar14 = iVar1 + 1;
          *(uint *)((long)param_1 + 0xac) = uVar14;
          uVar2 = ((uint)*(byte *)(lVar16 + (ulong)(iVar1 + 3)) ^
                  (int)param_1[0x10] << (ulong)(uVar3 & 0x1f)) & uVar8;
          *(uint *)(param_1 + 0x10) = uVar2;
          lVar11 = (ulong)uVar2 * 2;
          *(undefined2 *)(lVar4 + (ulong)(uVar14 & uVar10) * 2) = *(undefined2 *)(lVar5 + lVar11);
          *(short *)(lVar5 + lVar11) = (short)uVar14;
          iVar9 = (int)param_1[0x14] + -1;
          *(int *)(param_1 + 0x14) = iVar9;
        } while (iVar9 != 0);
        *(int *)((long)param_1 + 0xac) = iVar1 + 2;
      }
    }
    if (bVar12) {
      uVar15 = param_1[0x13];
      if ((long)uVar15 < 0) {
        lVar16 = 0;
      }
      else {
        lVar16 = param_1[0xc] + (uVar15 & 0xffffffff);
      }
      FUN_0010a224(param_1,lVar16,*(uint *)((long)param_1 + 0xac) - uVar15,0);
      param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
      FUN_00103110(*param_1);
      if (*(int *)(*param_1 + 0x20) == 0) {
        return false;
      }
    }
  } while( true );
}

