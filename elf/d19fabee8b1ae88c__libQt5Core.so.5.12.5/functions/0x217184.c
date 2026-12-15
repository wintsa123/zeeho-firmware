// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00217184
// address: 0x217184
// body: available
// range: 0x217184-0x21770b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x217308 to 0x216e34 FUN_00216e34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217184(long *param_1,long param_2,long param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined *puVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  
  if (*(int *)((long)param_1 + 0xc4) < 1) {
    uVar10 = param_3 + 5;
    iVar14 = 0;
    uVar15 = uVar10;
  }
  else {
    if (*(int *)(*param_1 + 0x58) == 2) {
      uVar10 = 0xf3ffc07f;
      lVar8 = 0;
      do {
        if (((uVar10 & 1) != 0) && (*(short *)((long)param_1 + lVar8 + 0xd4) != 0))
        goto LAB_0021721c;
        lVar8 = lVar8 + 4;
        uVar10 = uVar10 >> 1;
      } while (lVar8 != 0x80);
      if (((param_1[0x1f] & 0xffff0000ffffU) == 0) && ((short)param_1[0x21] == 0)) {
        lVar8 = 0;
        do {
          if (*(short *)((long)param_1 + lVar8 + 0x154) != 0) goto LAB_0021730c;
          lVar8 = lVar8 + 4;
        } while (lVar8 != 0x380);
LAB_0021721c:
        uVar7 = 0;
      }
      else {
LAB_0021730c:
        uVar7 = 1;
      }
      *(undefined4 *)(*param_1 + 0x58) = uVar7;
    }
    FUN_002169a4(param_1,param_1 + 0x16b);
    FUN_002169a4(param_1,param_1 + 0x16e);
    uVar9 = FUN_00215fbc(param_1,(long)param_1 + 0xd4,(int)param_1[0x16c]);
    uVar9 = FUN_00215fbc(uVar9,param_1 + 0x139,(int)param_1[0x16f]);
    FUN_002169a4(uVar9,param_1 + 0x171);
    lVar8 = 0x12;
    do {
      if (*(short *)((long)param_1 + (ulong)(byte)(&DAT_003ebebc)[lVar8] * 4 + 0xabe) != 0) break;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 2);
    iVar14 = (int)lVar8;
    lVar8 = ((long)iVar14 + 1) * 3 + param_1[0x2e3] + 0xe;
    param_1[0x2e3] = lVar8;
    uVar15 = param_1[0x2e4] + 10U >> 3;
    uVar10 = lVar8 + 10U >> 3;
    if (uVar15 < uVar10) {
      uVar10 = uVar15;
    }
  }
  if ((uVar10 < param_3 + 4U) || (param_2 == 0)) {
    uVar5 = *(ushort *)(param_1 + 0x2e6);
    uVar2 = *(uint *)((long)param_1 + 0x1734);
    if (((int)param_1[0x19] == 4) || (uVar10 == uVar15)) {
      if ((int)uVar2 < 0xe) {
        *(ushort *)(param_1 + 0x2e6) =
             uVar5 | (ushort)((param_4 + 2U & 0xffff) << (ulong)(uVar2 & 0x1f));
        *(uint *)((long)param_1 + 0x1734) = uVar2 + 3;
      }
      else {
        uVar1 = param_4 + 2U & 0xffff;
        uVar5 = uVar5 | (ushort)(uVar1 << (ulong)(uVar2 & 0x1f));
        lVar8 = param_1[5];
        *(ushort *)(param_1 + 0x2e6) = uVar5;
        param_1[5] = lVar8 + 1;
        *(char *)(param_1[2] + lVar8) = (char)uVar5;
        lVar8 = param_1[5];
        param_1[5] = lVar8 + 1;
        *(char *)(param_1[2] + lVar8) = (char)((ulong)param_1[0x2e6] >> 8);
        iVar14 = *(int *)((long)param_1 + 0x1734);
        *(int *)((long)param_1 + 0x1734) = iVar14 + -0xd;
        *(short *)(param_1 + 0x2e6) = (short)((int)uVar1 >> (0x10U - iVar14 & 0x1f));
      }
      plVar12 = (long *)&DAT_003ebed0;
      puVar11 = &DAT_003ebf48;
    }
    else {
      if ((int)uVar2 < 0xe) {
        *(ushort *)(param_1 + 0x2e6) =
             uVar5 | (ushort)((param_4 + 4U & 0xffff) << (ulong)(uVar2 & 0x1f));
        *(uint *)((long)param_1 + 0x1734) = uVar2 + 3;
      }
      else {
        uVar1 = param_4 + 4U & 0xffff;
        uVar5 = uVar5 | (ushort)(uVar1 << (ulong)(uVar2 & 0x1f));
        lVar8 = param_1[5];
        *(ushort *)(param_1 + 0x2e6) = uVar5;
        param_1[5] = lVar8 + 1;
        *(char *)(param_1[2] + lVar8) = (char)uVar5;
        lVar8 = param_1[5];
        param_1[5] = lVar8 + 1;
        *(char *)(param_1[2] + lVar8) = (char)((ulong)param_1[0x2e6] >> 8);
        iVar3 = *(int *)((long)param_1 + 0x1734);
        *(int *)((long)param_1 + 0x1734) = iVar3 + -0xd;
        *(short *)(param_1 + 0x2e6) = (short)((int)uVar1 >> (0x10U - iVar3 & 0x1f));
      }
      uVar1 = *(uint *)((long)param_1 + 0x1734);
      uVar2 = (int)param_1[0x16c] - 0x100;
      uVar4 = *(uint *)(param_1 + 0x16f);
      if ((int)uVar1 < 0xc) {
        *(ushort *)(param_1 + 0x2e6) =
             *(ushort *)(param_1 + 0x2e6) | (ushort)((uVar2 & 0xffff) << (ulong)(uVar1 & 0x1f));
        *(uint *)((long)param_1 + 0x1734) = uVar1 + 5;
      }
      else {
        uVar2 = uVar2 & 0xffff;
        uVar5 = *(ushort *)(param_1 + 0x2e6) | (ushort)(uVar2 << (ulong)(uVar1 & 0x1f));
        lVar8 = param_1[5];
        *(ushort *)(param_1 + 0x2e6) = uVar5;
        param_1[5] = lVar8 + 1;
        *(char *)(param_1[2] + lVar8) = (char)uVar5;
        lVar8 = param_1[5];
        param_1[5] = lVar8 + 1;
        *(char *)(param_1[2] + lVar8) = (char)((ulong)param_1[0x2e6] >> 8);
        iVar3 = *(int *)((long)param_1 + 0x1734);
        *(int *)((long)param_1 + 0x1734) = iVar3 + -0xb;
        *(short *)(param_1 + 0x2e6) = (short)((int)uVar2 >> (0x10U - iVar3 & 0x1f));
      }
      uVar2 = *(uint *)((long)param_1 + 0x1734);
      if ((int)uVar2 < 0xc) {
        *(ushort *)(param_1 + 0x2e6) =
             *(ushort *)(param_1 + 0x2e6) | (ushort)((uVar4 & 0xffff) << (ulong)(uVar2 & 0x1f));
        *(uint *)((long)param_1 + 0x1734) = uVar2 + 5;
      }
      else {
        uVar5 = *(ushort *)(param_1 + 0x2e6) | (ushort)((uVar4 & 0xffff) << (ulong)(uVar2 & 0x1f));
        lVar8 = param_1[5];
        *(ushort *)(param_1 + 0x2e6) = uVar5;
        param_1[5] = lVar8 + 1;
        *(char *)(param_1[2] + lVar8) = (char)uVar5;
        lVar8 = param_1[5];
        param_1[5] = lVar8 + 1;
        *(char *)(param_1[2] + lVar8) = (char)((ulong)param_1[0x2e6] >> 8);
        iVar3 = *(int *)((long)param_1 + 0x1734);
        *(int *)((long)param_1 + 0x1734) = iVar3 + -0xb;
        *(short *)(param_1 + 0x2e6) = (short)((int)(uVar4 & 0xffff) >> (0x10U - iVar3 & 0x1f));
      }
      uVar2 = *(uint *)((long)param_1 + 0x1734);
      if ((int)uVar2 < 0xd) {
        *(ushort *)(param_1 + 0x2e6) =
             *(ushort *)(param_1 + 0x2e6) |
             (ushort)((iVar14 - 3U & 0xffff) << (ulong)(uVar2 & 0x1f));
        *(uint *)((long)param_1 + 0x1734) = uVar2 + 4;
      }
      else {
        uVar1 = iVar14 - 3U & 0xffff;
        uVar5 = *(ushort *)(param_1 + 0x2e6) | (ushort)(uVar1 << (ulong)(uVar2 & 0x1f));
        lVar8 = param_1[5];
        *(ushort *)(param_1 + 0x2e6) = uVar5;
        param_1[5] = lVar8 + 1;
        *(char *)(param_1[2] + lVar8) = (char)uVar5;
        lVar8 = param_1[5];
        param_1[5] = lVar8 + 1;
        *(char *)(param_1[2] + lVar8) = (char)((ulong)param_1[0x2e6] >> 8);
        iVar3 = *(int *)((long)param_1 + 0x1734);
        *(int *)((long)param_1 + 0x1734) = iVar3 + -0xc;
        *(short *)(param_1 + 0x2e6) = (short)((int)uVar1 >> (0x10U - iVar3 & 0x1f));
      }
      lVar8 = 0;
      do {
        uVar2 = *(uint *)((long)param_1 + 0x1734);
        uVar5 = *(ushort *)((long)param_1 + (ulong)(byte)(&DAT_003ebebc)[lVar8] * 4 + 0xabe);
        uVar6 = uVar5 << (ulong)(uVar2 & 0x1f) | *(ushort *)(param_1 + 0x2e6);
        *(ushort *)(param_1 + 0x2e6) = uVar6;
        if ((int)uVar2 < 0xe) {
          *(uint *)((long)param_1 + 0x1734) = uVar2 + 3;
        }
        else {
          lVar13 = param_1[5];
          param_1[5] = lVar13 + 1;
          *(char *)(param_1[2] + lVar13) = (char)uVar6;
          lVar13 = param_1[5];
          param_1[5] = lVar13 + 1;
          *(char *)(param_1[2] + lVar13) = (char)((ulong)param_1[0x2e6] >> 8);
          iVar3 = *(int *)((long)param_1 + 0x1734);
          *(int *)((long)param_1 + 0x1734) = iVar3 + -0xd;
          *(short *)(param_1 + 0x2e6) = (short)((int)(uint)uVar5 >> (0x10U - iVar3 & 0x1f));
        }
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < iVar14 + 1);
      puVar11 = (undefined *)((long)param_1 + 0xd4);
      FUN_002160cc(param_1,puVar11);
      plVar12 = param_1 + 0x139;
      FUN_002160cc(param_1,plVar12,uVar4);
    }
    FUN_002165cc(param_1,puVar11,plVar12);
  }
  else {
    FUN_00216f6c(param_1,param_2,param_3,param_4);
  }
  FUN_00215e78(param_1);
  if (param_4 == 0) {
    return;
  }
  FUN_00216e34();
  return;
}

