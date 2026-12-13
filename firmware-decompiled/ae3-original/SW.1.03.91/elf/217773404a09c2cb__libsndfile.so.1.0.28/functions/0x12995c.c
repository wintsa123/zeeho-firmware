// 功能：功能未能确认；可见对 __printf_chk 的调用。
// rea decompile_all
// name: FUN_0012995c
// address: 0x12995c
// body: available
// range: 0x12995c-0x12a207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012995c(ushort *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,
                ulong param_5,uint param_6)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  ushort *local_b0;
  ushort *local_a8;
  uint local_a0;
  uint local_84;
  ushort local_78;
  int local_60;
  int local_5c;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined1 auStack_28 [40];
  
  local_40 = *param_2;
  uStack_38 = param_2[1];
  local_30 = param_2[2];
  uVar6 = *param_1;
  if ((0x20 < uVar6) || ((0x101110000U >> ((ulong)(uint)uVar6 & 0x3f) & 1) == 0)) {
    return -0x32;
  }
  param_5 = param_5 & 0xffffffff;
  if (uVar6 == 0x20) {
    uVar14 = 2;
  }
  else {
    uVar14 = (uint)(0x17 < (short)uVar6);
  }
  puVar3 = param_1 + 0x200c;
  uVar16 = param_6 >> 3;
  iVar10 = 0;
  iVar11 = (int)(short)uVar6 + uVar14 * -8 + 1;
  uVar13 = *(uint *)(param_1 + 0xd012);
  iVar8 = (int)(short)param_1[param_5 + 1];
  local_84 = 0x80000000;
  do {
    uVar6 = *param_1;
    puVar1 = param_1 + 0xc;
    if (uVar6 == 0x14) {
      FUN_00128804(param_3,param_4,puVar1,puVar3,uVar16,2,iVar10);
    }
    else if ((short)uVar6 < 0x15) {
      if (uVar6 == 0x10) {
        FUN_00128788(param_3,param_4,puVar1,puVar3,uVar16,2,iVar10);
      }
    }
    else if (uVar6 == 0x18) {
      FUN_0012888c(param_3,param_4,puVar1,puVar3,uVar16,2,iVar10,param_1 + 0x800c,uVar14);
    }
    else if (uVar6 == 0x20) {
      FUN_001289a8(param_3,param_4,puVar1,puVar3,uVar16,2,iVar10,param_1 + 0x800c,uVar14);
    }
    FUN_001269bc(auStack_58,param_1 + 0xa00c,*(undefined4 *)(param_1 + 0xd014));
    puVar4 = param_1 + 0x400c;
    FUN_00127c50(puVar1,param_1 + 0x400c,uVar16,param_1 + param_5 * 0x100 + 0xc07c,8,iVar11,9);
    puVar5 = param_1 + 0x600c;
    FUN_00127c50(puVar3,param_1 + 0x600c,uVar16,param_1 + param_5 * 0x100 + 0xc87c,8,iVar11,9);
    FUN_00126cf8(auStack_28,10,0x28,0xe,uVar16,uVar16,0xff);
    iVar9 = FUN_001270a4(auStack_28,param_1 + 0x400c,auStack_58,uVar16,iVar11,&local_60);
    if (iVar9 != 0) {
      return iVar9;
    }
    FUN_00126cf8(auStack_28,10,0x28,0xe,uVar16,uVar16,0xff);
    iVar9 = FUN_001270a4(auStack_28,puVar5,auStack_58,uVar16,iVar11,&local_5c);
    if (iVar9 != 0) {
      return iVar9;
    }
    if ((uint)(local_60 + local_5c) < local_84) {
      local_84 = local_60 + local_5c;
      iVar8 = iVar10;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 5);
  local_78 = (ushort)iVar8;
  param_1[param_5 + 1] = local_78;
  uVar6 = *param_1;
  if (uVar6 == 0x14) {
    FUN_00128804(param_3,param_4,puVar1,puVar3,param_6,2,iVar8);
  }
  else if ((short)uVar6 < 0x15) {
    if (uVar6 == 0x10) {
      FUN_00128788(param_3,param_4,puVar1,puVar3,param_6,2,iVar8);
    }
  }
  else if (uVar6 == 0x18) {
    FUN_0012888c(param_3,param_4,puVar1,puVar3,param_6,2,iVar8,param_1 + 0x800c,uVar14);
  }
  else if (uVar6 == 0x20) {
    FUN_001289a8(param_3,param_4,puVar1,puVar3,param_6,2,iVar8,param_1 + 0x800c,uVar14);
  }
  uVar18 = 4;
  uVar15 = 0x80000000;
  local_a8 = param_1 + param_5 * 0x100 + 0xc03c;
  local_a0 = 0x80000000;
  local_b0 = param_1 + param_5 * 0x100 + 0xc83c;
  uVar7 = 4;
  local_84 = 4;
  do {
    FUN_001269bc(auStack_58,param_1 + 0xa00c,*(undefined4 *)(param_1 + 0xd014));
    iVar10 = 8;
    do {
      FUN_00127c50(puVar1,puVar4,param_6 >> 5,local_a8,uVar18,iVar11,9);
      FUN_00127c50(puVar3,puVar5,param_6 >> 5,local_b0,uVar18,iVar11,9);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    FUN_00126cf8(auStack_28,10,0x28,0xe,uVar16,uVar16,0xff);
    FUN_001270a4(auStack_28,puVar4,auStack_58,uVar16,iVar11,&local_60);
    uVar2 = uVar18 * 0x10 + local_60 * 8;
    if (uVar2 < local_a0) {
      local_a0 = uVar2;
      local_84 = uVar18;
    }
    FUN_00126cf8(auStack_28,10,0x28,0xe,uVar16,uVar16,0xff);
    FUN_001270a4(auStack_28,puVar5,auStack_58,uVar16,iVar11,&local_5c);
    uVar2 = uVar18 * 0x10 + local_5c * 8;
    if (uVar2 < uVar15) {
      uVar15 = uVar2;
      uVar7 = uVar18;
    }
    uVar18 = uVar18 + 4;
    local_a8 = local_a8 + 0x40;
    local_b0 = local_b0 + 0x40;
  } while (uVar18 != 0xc);
  iVar10 = (uint)(uVar13 != param_6) * 0x20;
  uVar16 = iVar10 + 0x40 + local_a0 + uVar15;
  if (uVar14 != 0) {
    uVar16 = uVar16 + param_6 * 0x10 * uVar14;
  }
  uVar18 = iVar10 + (int)(short)*param_1 * param_6 * 2 + 0x10;
  if (uVar16 < uVar18) {
    FUN_00126c00(param_2,0,0xc);
    FUN_00126c00(param_2,uVar14 << 1 | (uint)(uVar13 != param_6) << 3,4);
    if (uVar13 != param_6) {
      FUN_00126c00(param_2,param_6,0x20);
    }
    FUN_00126c00(param_2,2,8);
    lVar17 = 0;
    FUN_00126c00(param_2,iVar8,8);
    FUN_00126c00(param_2,9,8);
    FUN_00126c00(param_2,local_84 | 0x80,8);
    do {
      puVar12 = param_1 + param_5 * 0x100 + (ulong)(local_84 - 1) * 0x10 + 0xc00c + lVar17;
      lVar17 = lVar17 + 1;
      FUN_00126c00(param_2,(long)(short)*puVar12,0x10);
    } while ((uint)lVar17 < local_84);
    FUN_00126c00(param_2,9,8);
    FUN_00126c00(param_2,uVar7 | 0x80,8);
    lVar17 = 0;
    do {
      FUN_00126c00(param_2,(long)(short)(param_1 +
                                        param_5 * 0x100 + (ulong)(uVar7 - 1) * 0x10 + 0xc80c)
                                        [lVar17],0x10);
      lVar17 = lVar17 + 1;
    } while ((uint)lVar17 < uVar7);
    if (uVar14 != 0) {
      puVar12 = param_1 + 0x800c;
      for (uVar13 = 0; uVar13 < param_6 * 2; uVar13 = uVar13 + 2) {
        FUN_00126c00(param_2,(uint)*puVar12 << (ulong)(uVar14 * 8) | (uint)puVar12[1],uVar14 << 4);
        puVar12 = puVar12 + 2;
      }
    }
    FUN_00127c50(puVar1,puVar4,param_6,
                 param_1 + param_5 * 0x100 + (ulong)(local_84 - 1) * 0x10 + 0xc00c,local_84,iVar11,9
                );
    FUN_00126cf8(auStack_28,10,0x28,0xe,param_6,param_6,0xff);
    iVar10 = FUN_001270a4(auStack_28,puVar4,param_2,param_6,iVar11,&local_60);
    if (iVar10 != 0) {
      return iVar10;
    }
    FUN_00127c50(puVar3,puVar5,param_6,
                 param_1 + param_5 * 0x100 + (ulong)(uVar7 - 1) * 0x10 + 0xc80c,uVar7,iVar11,9);
    FUN_00126cf8(auStack_28,10,0x28,0xe,param_6,param_6,0xff);
    iVar11 = FUN_001270a4(auStack_28,puVar5,param_2,param_6,iVar11,&local_5c);
    if (iVar11 != 0) {
      return iVar11;
    }
    iVar11 = FUN_00126b44(param_2);
    iVar10 = FUN_00126b44(&local_40);
    if ((uint)(iVar11 - iVar10) < uVar18) {
      return 0;
    }
    *param_2 = local_40;
    param_2[1] = uStack_38;
    param_2[2] = local_30;
    __printf_chk(1,"compressed frame too big: %u vs. %u \n",iVar11 - iVar10,uVar18);
  }
  iVar11 = FUN_00129760(param_1,param_2,param_3,param_4,param_6);
  return iVar11;
}

