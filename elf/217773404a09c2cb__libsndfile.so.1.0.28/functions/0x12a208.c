// 功能：功能未能确认；可见对 __printf_chk 的调用。
// rea decompile_all
// name: FUN_0012a208
// address: 0x12a208
// body: available
// range: 0x12a208-0x12a843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012a208(ushort *param_1,undefined8 *param_2,long param_3,int param_4,ulong param_5,
                uint param_6)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ushort *puVar10;
  ulong uVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  uint local_98;
  sbyte local_7c;
  int local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [40];
  
  local_58 = *param_2;
  uStack_50 = param_2[1];
  local_48 = param_2[2];
  uVar4 = *param_1;
  if ((uVar4 < 0x21) && ((0x101110000U >> ((ulong)(uint)uVar4 & 0x3f) & 1) != 0)) {
    iVar6 = (int)(short)uVar4;
    if (uVar4 == 0x20) {
      uVar15 = 2;
    }
    else {
      uVar15 = (uint)(0x17 < iVar6);
    }
    iVar7 = uVar15 << 3;
    local_7c = (sbyte)iVar7;
    iVar8 = iVar6 + uVar15 * -8;
    uVar4 = (short)(1L << local_7c) - 1;
    uVar3 = *(uint *)(param_1 + 0xd012);
    if (iVar6 == 0x14) {
      uVar11 = 0;
      for (puVar10 = param_1 + 0xc; puVar10 != param_1 + (ulong)param_6 * 2 + 0xc;
          puVar10 = puVar10 + 2) {
        lVar9 = uVar11 * 4;
        uVar11 = (ulong)(uint)((int)uVar11 + param_4);
        *(int *)puVar10 = *(int *)(param_3 + lVar9) >> 0xc;
      }
    }
    else if (iVar6 < 0x15) {
      if (iVar6 == 0x10) {
        uVar11 = 0;
        for (puVar10 = param_1 + 0xc; param_1 + (ulong)param_6 * 2 + 0xc != puVar10;
            puVar10 = puVar10 + 2) {
          lVar9 = uVar11 * 4;
          uVar11 = (ulong)(uint)((int)uVar11 + param_4);
          *(int *)puVar10 = *(int *)(param_3 + lVar9) >> 0x10;
        }
      }
    }
    else if (iVar6 == 0x18) {
      uVar11 = 0;
      for (lVar9 = 0; (uint)lVar9 < param_6; lVar9 = lVar9 + 1) {
        iVar6 = *(int *)(param_3 + uVar11 * 4);
        uVar11 = (ulong)(uint)((int)uVar11 + param_4);
        param_1[lVar9 + 0x800c] = (ushort)((uint)iVar6 >> 8) & uVar4;
        *(int *)(param_1 + lVar9 * 2 + 0xc) = (iVar6 >> 8) >> iVar7;
      }
    }
    else if (iVar6 == 0x20) {
      uVar11 = 0;
      for (lVar9 = 0; (uint)lVar9 < param_6; lVar9 = lVar9 + 1) {
        iVar6 = *(int *)(param_3 + uVar11 * 4);
        uVar11 = (ulong)(uint)((int)uVar11 + param_4);
        param_1[lVar9 + 0x800c] = (ushort)iVar6 & uVar4;
        *(int *)(param_1 + lVar9 * 2 + 0xc) = iVar6 >> iVar7;
      }
    }
    uVar5 = param_6 >> 3;
    uVar14 = 4;
    puVar10 = param_1 + (param_5 & 0xffffffff) * 0x100 + 0xc03c;
    local_98 = 0x80000000;
    uVar12 = 4;
    puVar2 = param_1 + 0x400c;
    do {
      iVar6 = 7;
      FUN_001269bc(auStack_40,param_1 + 0xa00c,*(undefined4 *)(param_1 + 0xd014));
      puVar13 = param_1 + 0xc;
      do {
        FUN_00127c50(puVar13,puVar2,param_6 >> 5,puVar10,uVar12,iVar8,9);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      FUN_00127c50(puVar13,puVar2,uVar5,puVar10,uVar12,iVar8,9);
      FUN_00126cf8(auStack_28,10,0x28,0xe,uVar5,uVar5,0xff);
      iVar6 = FUN_001270a4(auStack_28,puVar2,auStack_40,uVar5,iVar8,&local_5c);
      if (iVar6 != 0) {
        return iVar6;
      }
      uVar1 = uVar12 * 0x10 + local_5c * 8;
      if (uVar1 < local_98) {
        uVar14 = uVar12;
        local_98 = uVar1;
      }
      uVar12 = uVar12 + 4;
      puVar10 = puVar10 + 0x40;
    } while (uVar12 != 0xc);
    iVar6 = 0x20;
    if (uVar3 != param_6) {
      iVar6 = 0x40;
    }
    local_98 = local_98 + iVar6;
    if (uVar15 != 0) {
      local_98 = local_98 + param_6 * 8 * uVar15;
    }
    uVar12 = (int)(short)*param_1 * param_6 + 0x10 + (uint)(uVar3 != param_6) * 0x20;
    uVar5 = (uint)(uVar3 != param_6) << 3;
    if (local_98 < uVar12) {
      FUN_00126c00(param_2,0,0xc);
      FUN_00126c00(param_2,uVar5 | uVar15 << 1,4);
      if (uVar3 != param_6) {
        FUN_00126c00(param_2,param_6,0x20);
      }
      FUN_00126c00(param_2,0,0x10);
      FUN_00126c00(param_2,9,8);
      FUN_00126c00(param_2,uVar14 | 0x80,8);
      lVar9 = 0;
      do {
        FUN_00126c00(param_2,(long)(short)(param_1 +
                                          (param_5 & 0xffffffff) * 0x100 +
                                          (ulong)(uVar14 - 1) * 0x10 + 0xc00c)[lVar9],0x10);
        lVar9 = lVar9 + 1;
      } while ((uint)lVar9 < uVar14);
      if (uVar15 != 0) {
        for (puVar10 = param_1 + 0x800c; param_1 + (ulong)param_6 + 0x800c != puVar10;
            puVar10 = puVar10 + 1) {
          FUN_00126c00(param_2,*puVar10,iVar7);
        }
      }
      FUN_00127c50(puVar13,puVar2,param_6,
                   param_1 + (param_5 & 0xffffffff) * 0x100 + (ulong)(uVar14 - 1) * 0x10 + 0xc00c,
                   uVar14,iVar8,9);
      FUN_00126d24(auStack_28,param_6,param_6);
      iVar6 = FUN_001270a4(auStack_28,puVar2,param_2,param_6,iVar8,&local_5c);
      iVar7 = FUN_00126b44(param_2);
      iVar8 = FUN_00126b44(&local_58);
      if ((uint)(iVar7 - iVar8) < uVar12) {
        return iVar6;
      }
      *param_2 = local_58;
      param_2[1] = uStack_50;
      param_2[2] = local_48;
      __printf_chk(1,"compressed frame too big: %u vs. %u\n",iVar7 - iVar8,uVar12);
    }
    else {
      iVar6 = 0;
    }
    FUN_00126c00(param_2,0,0xc);
    FUN_00126c00(param_2,uVar5 | 1,4);
    if (uVar3 != param_6) {
      FUN_00126c00(param_2,param_6,0x20);
    }
    uVar4 = *param_1;
    if (uVar4 == 0x14) {
      for (uVar15 = 0; uVar15 < param_6 * param_4; uVar15 = uVar15 + param_4) {
        FUN_00126c00(param_2,*(int *)(param_3 + (ulong)uVar15 * 4) >> 0xc,0x14);
      }
    }
    else if ((short)uVar4 < 0x15) {
      if (uVar4 == 0x10) {
        for (uVar15 = 0; uVar15 < param_6 * param_4; uVar15 = uVar15 + param_4) {
          FUN_00126c00(param_2,*(int *)(param_3 + (ulong)uVar15 * 4) >> 0x10,0x10);
        }
      }
    }
    else if (uVar4 == 0x18) {
      uVar11 = 0;
      for (; puVar13 != param_1 + (ulong)param_6 * 2 + 0xc; puVar13 = puVar13 + 2) {
        lVar9 = uVar11 * 4;
        uVar11 = (ulong)(uint)((int)uVar11 + param_4);
        iVar7 = *(int *)(param_3 + lVar9) >> 8;
        *(int *)puVar13 = iVar7;
        FUN_00126c00(param_2,iVar7,0x18);
      }
    }
    else if (uVar4 == 0x20) {
      for (uVar15 = 0; uVar15 < param_6 * param_4; uVar15 = uVar15 + param_4) {
        FUN_00126c00(param_2,*(undefined4 *)(param_3 + (ulong)uVar15 * 4),0x20);
      }
    }
  }
  else {
    iVar6 = -0x32;
  }
  return iVar6;
}

