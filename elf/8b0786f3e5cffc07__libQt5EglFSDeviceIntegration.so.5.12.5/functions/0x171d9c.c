// 功能：功能未能确认；可见对 memcpy、FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_00171d9c
// address: 0x171d9c
// body: available
// range: 0x171d9c-0x172427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00171d9c(long param_1,uint param_2,void *param_3,char param_4)

{
  long *plVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  ushort *puVar18;
  long lVar19;
  undefined8 uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  int local_38;
  int local_34;
  ulong local_30;
  long local_28;
  ushort local_20;
  ushort local_1e;
  long local_18;
  ushort local_10;
  ushort local_e;
  long local_8;
  
  *(undefined1 *)(param_1 + 0x479) = 0;
  local_38 = 0;
  uVar20 = *(undefined8 *)(param_1 + 0xb8);
  if ((*(long *)(param_1 + 0x480) == 0) && (local_38 = FUN_001714cc(param_1,0), local_38 != 0)) {
    return local_38;
  }
  puVar24 = *(uint **)(param_1 + 0x480);
  lVar7 = 0;
  puVar21 = *(uint **)(puVar24 + 6);
  uVar17 = *puVar21;
  if (param_2 < *puVar21) {
    uVar17 = param_2;
  }
  while ((uint)lVar7 < uVar17) {
    lVar13 = lVar7 * 8;
    lVar7 = lVar7 + 1;
    if (0x20000 < *(long *)((long)param_3 + lVar13) + 0x10000U) {
      return 6;
    }
  }
  if ((*(char *)(param_1 + 0x478) != '\0') || (*(long *)(puVar24 + 0x20) != 0)) goto LAB_00171e08;
  lVar7 = *(long *)(param_1 + 0xc0);
  uVar10 = *(undefined8 *)(lVar7 + 0x38);
  local_34 = (**(code **)(param_1 + 0x340))(param_1,0x67766172,lVar7,&local_30);
  if (local_34 != 0) {
    return local_34;
  }
  lVar13 = FUN_0014083c(lVar7);
  local_34 = FUN_00142db4(lVar7,&DAT_001c679c,&local_28);
  if (local_34 != 0) {
    return local_34;
  }
  if (((local_28 == 0x10000) && ((uint)local_20 == (uint)**(ushort **)(puVar24 + 6))) &&
     ((ulong)local_1e * (ulong)(uint)local_20 <= local_30 >> 1)) {
    lVar19 = 2;
    if ((local_e & 1) != 0) {
      lVar19 = 4;
    }
    if (local_30 < (ulong)local_10 * lVar19) goto LAB_00171f68;
    puVar24[0x1a] = (uint)local_1e;
    puVar24[0x1e] = (uint)local_10;
    *(ulong *)(puVar24 + 0x22) = local_30;
    uVar9 = FUN_00143050(uVar10,8,0,local_10 + 1,0,&local_34);
    *(undefined8 *)(puVar24 + 0x20) = uVar9;
    if (local_34 != 0) {
      return local_34;
    }
    if ((local_e & 1) == 0) {
      iVar5 = FUN_00142c4c(lVar7,(ulong)(puVar24[0x1e] + 1) << 1);
      if (iVar5 != 0) {
        return iVar5;
      }
      local_34 = 0;
      for (uVar22 = 0; uVar22 <= puVar24[0x1e]; uVar22 = uVar22 + 1) {
        uVar4 = FUN_00140984(lVar7);
        *(ulong *)(*(long *)(puVar24 + 0x20) + (ulong)uVar22 * 8) =
             lVar13 + local_8 + (ulong)uVar4 * 2;
      }
    }
    else {
      iVar5 = FUN_00142c4c(lVar7,(ulong)(puVar24[0x1e] + 1) << 2);
      if (iVar5 != 0) {
        return iVar5;
      }
      local_34 = 0;
      for (uVar22 = 0; uVar22 <= puVar24[0x1e]; uVar22 = uVar22 + 1) {
        lVar19 = FUN_00140a2c(lVar7);
        *(long *)(*(long *)(puVar24 + 0x20) + (ulong)uVar22 * 8) = lVar13 + local_8 + lVar19;
      }
    }
    FUN_00142d7c(lVar7);
    if (puVar24[0x1a] != 0) {
      uVar10 = FUN_00143050(uVar10,8,0,(uint)local_20 * puVar24[0x1a],0,&local_34);
      *(undefined8 *)(puVar24 + 0x1c) = uVar10;
      if (local_34 != 0) {
        return local_34;
      }
      local_34 = FUN_0014071c(lVar7,lVar13 + local_18);
      if (local_34 != 0) {
        return local_34;
      }
      iVar5 = FUN_00142c4c(lVar7,(ulong)((uint)local_20 * puVar24[0x1a]) << 1);
      if (iVar5 != 0) {
        return iVar5;
      }
      local_34 = 0;
      for (uVar22 = 0; uVar22 < puVar24[0x1a]; uVar22 = uVar22 + 1) {
        for (uVar23 = 0; uVar23 < local_20; uVar23 = uVar23 + 1) {
          uVar6 = FUN_00140984(lVar7);
          *(long *)(*(long *)(puVar24 + 0x1c) + (ulong)(uVar23 + local_20 * uVar22) * 8) =
               (long)(int)(-(uVar6 >> 0xf & 1) & 0xfffc0000 | (uVar6 & 0xffff) << 2);
        }
      }
      FUN_00142d7c(lVar7);
    }
  }
  else {
LAB_00171f68:
    local_34 = 8;
  }
  local_38 = local_34;
  if (local_34 != 0) {
    return local_34;
  }
LAB_00171e08:
  if (*(long *)(puVar24 + 2) == 0) {
    uVar10 = FUN_00143050(uVar20,8,0,*puVar21,0,&local_38);
    *(undefined8 *)(puVar24 + 2) = uVar10;
    if (local_38 != 0) {
      return local_38;
    }
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  plVar14 = *(long **)(puVar24 + 4);
  uVar22 = *puVar21;
  if (plVar14 == (long *)0x0) {
    uVar10 = FUN_00143050(uVar20,8,0,uVar22,0,&local_38);
    *(undefined8 *)(puVar24 + 4) = uVar10;
    if (local_38 != 0) {
      return local_38;
    }
    iVar5 = 1;
  }
  else {
    plVar8 = plVar14;
    for (lVar7 = 0; uVar23 = (uint)lVar7, uVar23 < uVar17; lVar7 = lVar7 + 1) {
      if (*plVar8 != *(long *)((long)param_3 + lVar7 * 8)) {
        bVar2 = true;
        iVar5 = 2;
        goto LAB_00171e40;
      }
      plVar8 = plVar8 + 1;
    }
    bVar2 = false;
    iVar5 = 0;
LAB_00171e40:
    if ((*(ulong *)(param_1 + 8) & 0x7fff0000) == 0) {
      lVar13 = 0;
      while (uVar23 + (int)lVar13 < uVar22) {
        plVar1 = plVar8 + lVar13;
        lVar13 = lVar13 + 1;
        if (*plVar1 != 0) {
          bVar2 = true;
        }
      }
    }
    else {
      lVar13 = 0;
      while (uVar23 + (int)lVar13 < uVar22) {
        plVar1 = plVar8 + lVar13;
        lVar19 = lVar13 * 8;
        lVar13 = lVar13 + 1;
        if (*plVar1 !=
            *(long *)(*(long *)(puVar24 + 10) +
                      ((ulong)(((uint)(*(ulong *)(param_1 + 8) >> 0x10) & 0xffff) * uVar22) + lVar7)
                      * 8 + lVar19)) {
          bVar2 = true;
        }
      }
    }
    if (!bVar2) {
      return -1;
    }
    lVar13 = 0;
    do {
      if (uVar22 <= uVar23 + (int)lVar13) goto LAB_001721e0;
      lVar13 = lVar13 + 1;
    } while (plVar14[lVar13 + lVar7 + -1] == 0);
    iVar5 = 2;
  }
LAB_001721e0:
  *puVar24 = *puVar21;
  memcpy(*(void **)(puVar24 + 4),param_3,(ulong)uVar17 << 3);
  if (param_4 != '\0') {
    if (bVar3) {
      uVar17 = *puVar24;
    }
    lVar13 = *(long *)(puVar24 + 2);
    lVar19 = *(long *)(puVar24 + 4);
    lVar7 = 0;
    puVar21 = *(uint **)(param_1 + 0x480);
    uVar22 = *puVar21;
    if (uVar17 < *puVar21) {
      uVar22 = uVar17;
    }
    for (; (uint)lVar7 < uVar22; lVar7 = lVar7 + 1) {
      *(undefined8 *)(lVar13 + lVar7 * 8) = *(undefined8 *)(lVar19 + lVar7 * 8);
    }
    for (lVar7 = 0; uVar22 + (int)lVar7 < uVar17; lVar7 = lVar7 + 1) {
      *(undefined8 *)(lVar13 + (ulong)uVar22 * 8 + lVar7 * 8) = 0;
    }
    puVar18 = *(ushort **)(puVar21 + 0xe);
    if (puVar18 != (ushort *)0x0) {
      for (lVar7 = 0; (uint)lVar7 < uVar22; lVar7 = lVar7 + 1) {
        lVar19 = 0x10;
        for (uVar17 = 1; uVar17 < *puVar18; uVar17 = uVar17 + 1) {
          lVar15 = *(long *)(puVar18 + 4);
          lVar12 = *(long *)(lVar13 + lVar7 * 8);
          plVar14 = (long *)(lVar15 + lVar19);
          lVar19 = lVar19 + 0x10;
          lVar11 = plVar14[1];
          if (lVar12 < lVar11) {
            lVar16 = (ulong)(uVar17 - 1) * 0x10;
            lVar19 = *(long *)(lVar15 + lVar16 + 8);
            lVar19 = FT_MulDiv(lVar12 - lVar19,*plVar14 - *(long *)(lVar15 + lVar16),lVar11 - lVar19
                              );
            *(long *)(lVar13 + lVar7 * 8) = *(long *)(*(long *)(puVar18 + 4) + lVar16) + lVar19;
            break;
          }
        }
        puVar18 = puVar18 + 8;
      }
    }
    lVar7 = *(long *)(*(long *)(puVar21 + 6) + 0x10);
    for (lVar19 = 0; (uint)lVar19 < uVar22; lVar19 = lVar19 + 1) {
      lVar11 = *(long *)(lVar13 + lVar19 * 8);
      lVar15 = *(long *)(lVar7 + 0x10);
      if (lVar11 < 0) {
        lVar12 = lVar15 - *(long *)(lVar7 + 8);
LAB_00172304:
        lVar11 = FT_MulFix(lVar11,lVar12);
        *(long *)(lVar13 + lVar19 * 8) = lVar11 + lVar15;
      }
      else {
        if (lVar11 != 0) {
          lVar12 = *(long *)(lVar7 + 0x18) - lVar15;
          goto LAB_00172304;
        }
        *(long *)(lVar13 + lVar19 * 8) = lVar15;
      }
      lVar7 = lVar7 + 0x30;
    }
  }
  *(undefined1 *)(param_1 + 0x479) = 1;
  if (*(long *)(param_1 + 0x440) != 0) {
    if (iVar5 == 1) {
      local_38 = FUN_0016f8b4(param_1,*(undefined8 *)(param_1 + 0xc0));
    }
    else if (iVar5 == 2) {
      FUN_001418d0(uVar20);
      *(undefined8 *)(param_1 + 0x440) = 0;
      local_38 = FUN_0016fe38(param_1,*(undefined8 *)(param_1 + 0xc0));
    }
  }
  FUN_001418d0(uVar20,*(undefined8 *)(param_1 + 0x460));
  *(undefined8 *)(param_1 + 0x460) = 0;
  return local_38;
}

