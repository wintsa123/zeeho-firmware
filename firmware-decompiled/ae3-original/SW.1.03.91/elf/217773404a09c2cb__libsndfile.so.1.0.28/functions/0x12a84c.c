// 功能：功能未能确认；可见对 __printf_chk 的调用。
// rea decompile_all
// name: FUN_0012a84c
// address: 0x12a84c
// body: available
// range: 0x12a84c-0x12af3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012a84c(ushort *param_1,int param_2,long param_3,undefined8 param_4,uint *param_5)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  int local_60;
  int iStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined1 auStack_28 [40];
  
  uVar11 = *(uint *)(param_1 + 0xd016);
  if ((0x20 < *param_1) || ((0x101110000U >> ((ulong)*param_1 & 0x3f) & 1) == 0)) {
    return 0xffffffce;
  }
  FUN_001269bc(&local_58,param_4,*(undefined4 *)(param_1 + 0xd014));
  if (uVar11 == 2) {
    FUN_00126c00(&local_58,1,3);
    FUN_00126c00(&local_58,0,4);
    if (*(int *)(param_1 + 10) == 0) {
      uVar7 = FUN_0012995c(param_1,&local_58,param_3,2,0,param_2);
    }
    else {
      local_40 = local_58;
      uStack_38 = uStack_50;
      local_30 = local_48;
      uVar3 = *param_1;
      iVar4 = (int)(short)uVar3;
      if (((uVar3 & 0xfffb) == 0x10) || (uVar3 == 0x18)) {
        uVar11 = (uint)(0x17 < iVar4);
      }
      else {
        uVar11 = 2;
        if (iVar4 != 0x20) {
          return 0xffffffce;
        }
      }
      iVar2 = *(int *)(param_1 + 0xd012);
      puVar1 = param_1 + 0xc;
      iVar5 = iVar4 + uVar11 * -8 + 1;
      if (uVar3 == 0x14) {
        FUN_00128804(param_3,2,puVar1,param_1 + 0x200c,param_2,2,0);
      }
      else if ((short)uVar3 < 0x15) {
        if (iVar4 == 0x10) {
          FUN_00128788(param_3,2,puVar1,param_1 + 0x200c,param_2,2,0);
        }
      }
      else if (uVar3 == 0x18) {
        FUN_0012888c(param_3,2,puVar1,param_1 + 0x200c,param_2,2,0,param_1 + 0x800c,uVar11);
      }
      else if (uVar3 == 0x20) {
        FUN_001289a8(param_3,2,puVar1,param_1 + 0x200c,param_2,2,0,param_1 + 0x800c,uVar11);
      }
      FUN_00126c00(&local_58,0,0xc);
      FUN_00126c00(&local_58,uVar11 << 1 | (uint)(param_2 != iVar2) << 3,4);
      if (param_2 != iVar2) {
        FUN_00126c00(&local_58,param_2,0x20);
      }
      FUN_00126c00(&local_58,2,8);
      FUN_00126c00(&local_58,0,8);
      FUN_00126c00(&local_58,9,8);
      FUN_00126c00(&local_58,0x88,8);
      puVar10 = param_1 + 0xc07c;
      do {
        puVar9 = puVar10 + 1;
        FUN_00126c00(&local_58,(long)(short)*puVar10,0x10);
        puVar10 = puVar9;
      } while (puVar9 != param_1 + 0xc084);
      FUN_00126c00(&local_58,9,8);
      FUN_00126c00(&local_58,0x88,8);
      puVar10 = param_1 + 0xc87c;
      do {
        puVar9 = puVar10 + 1;
        FUN_00126c00(&local_58,(long)(short)*puVar10,0x10);
        puVar10 = puVar9;
      } while (puVar9 != param_1 + 0xc884);
      if (uVar11 != 0) {
        puVar10 = param_1 + 0x800c;
        for (uVar6 = 0; uVar6 < (uint)(param_2 << 1); uVar6 = uVar6 + 2) {
          FUN_00126c00(&local_58,(uint)*puVar10 << (ulong)(uVar11 * 8) | (uint)puVar10[1],
                       uVar11 << 4);
          puVar10 = puVar10 + 2;
        }
      }
      FUN_00127c50(puVar1,param_1 + 0x400c,param_2,param_1 + 0xc07c,8,iVar5,9);
      FUN_00126cf8(auStack_28,10,0x28,0xe,param_2,param_2,0xff);
      uVar7 = FUN_001270a4(auStack_28,param_1 + 0x400c,&local_58,param_2,iVar5,&local_60);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      FUN_00127c50(param_1 + 0x200c,param_1 + 0x600c,param_2,param_1 + 0xc87c,8,iVar5,9);
      FUN_00126cf8(auStack_28,10,0x28,0xe,param_2,param_2,0xff);
      uVar7 = FUN_001270a4(auStack_28,param_1 + 0x600c,&local_58,param_2,iVar5,&iStack_5c);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      iVar4 = (uint)(param_2 != iVar2) * 0x20;
      uVar6 = iVar4 + 0x140 + local_60 + iStack_5c;
      if (uVar11 != 0) {
        uVar6 = uVar6 + param_2 * 0x10 * uVar11;
      }
      uVar11 = iVar4 + param_2 * 2 * (int)(short)*param_1 + 0x10;
      if (uVar6 < uVar11) {
        iVar4 = FUN_00126b44(&local_58);
        iVar5 = FUN_00126b44(&local_40);
        if ((uint)(iVar4 - iVar5) < uVar11) goto LAB_0012ae44;
        __printf_chk(1,"compressed frame too big: %u vs. %u\n",iVar4 - iVar5,uVar11);
      }
      local_58 = local_40;
      uStack_50 = uStack_38;
      local_48 = local_30;
      uVar7 = FUN_00129760(param_1,&local_58,param_3,2,param_2);
    }
  }
  else {
    if (uVar11 != 1) {
      cVar17 = '\0';
      cVar16 = '\0';
      uVar6 = 0;
      cVar15 = '\0';
      while (uVar6 < uVar11) {
        uVar8 = ((ulong)*(uint *)(&DAT_00147cd4 + (ulong)(uVar11 - 1) * 4) &
                7L << ((ulong)(uVar6 * 3) & 0x3f)) >> ((ulong)(uVar6 * 3) & 0x3f);
        iVar4 = (int)uVar8;
        FUN_00126c00(&local_58,uVar8 & 0xffffffff,3);
        if (iVar4 == 1) {
          cVar14 = cVar15 + '\x01';
          FUN_00126c00(&local_58,cVar15,4);
          lVar12 = param_3 + 8;
          uVar7 = FUN_0012995c(param_1,&local_58,param_3,uVar11,uVar6,param_2);
          uVar13 = uVar6 + 2;
        }
        else {
          cVar14 = cVar15;
          if (iVar4 == 0) {
            FUN_00126c00(&local_58,cVar16,4);
            uVar13 = uVar6 + 1;
            lVar12 = param_3 + 4;
            uVar7 = FUN_0012a208(param_1,&local_58,param_3,uVar11,uVar6,param_2);
            cVar16 = cVar16 + '\x01';
          }
          else {
            if (iVar4 != 3) {
              __printf_chk(1,"That ain\'t right! (%u)\n",uVar8 & 0xffffffff);
              return 0xffffffce;
            }
            FUN_00126c00(&local_58,cVar17,4);
            lVar12 = param_3 + 4;
            uVar7 = FUN_0012a208(param_1,&local_58,param_3,uVar11,uVar6,param_2);
            uVar13 = uVar6 + 1;
            cVar17 = cVar17 + '\x01';
          }
        }
        param_3 = lVar12;
        uVar6 = uVar13;
        cVar15 = cVar14;
        if ((int)uVar7 != 0) {
          return uVar7;
        }
      }
      goto LAB_0012ae44;
    }
    FUN_00126c00(&local_58,0,3);
    FUN_00126c00(&local_58,0,4);
    uVar7 = FUN_0012a208(param_1,&local_58,param_3,1,0,param_2);
  }
  if ((int)uVar7 != 0) {
    return uVar7;
  }
LAB_0012ae44:
  FUN_00126c00(&local_58,7,3);
  FUN_00126c8c(&local_58,1);
  uVar8 = FUN_00126b44(&local_58);
  uVar6 = (uint)(uVar8 >> 3) & 0x1fffffff;
  *param_5 = uVar6;
  *(uint *)(param_1 + 0xd00c) = *(int *)(param_1 + 0xd00c) + uVar6;
  uVar11 = *(uint *)(param_1 + 0xd010);
  if (*(uint *)(param_1 + 0xd010) < uVar6) {
    uVar11 = uVar6;
  }
  *(uint *)(param_1 + 0xd010) = uVar11;
  return 0;
}

