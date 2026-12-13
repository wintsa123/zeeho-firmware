// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015d5b4
// address: 0x15d5b4
// body: available
// range: 0x15d5b4-0x15de83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015d5b4(long param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  undefined2 uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  void *__dest;
  undefined8 *puVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  long *plVar24;
  undefined8 *puVar25;
  uint uVar26;
  ulong uVar27;
  uint *puVar28;
  long *plVar29;
  undefined8 uVar30;
  ushort *puVar31;
  ulong uVar32;
  undefined4 uVar33;
  undefined2 *puVar34;
  int local_50;
  int local_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  ushort local_38;
  ushort local_36;
  ushort local_32;
  ushort local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  undefined2 local_8;
  ushort local_6;
  
  puVar28 = *(uint **)(param_1 + 0x480);
  local_50 = 0;
  uVar2 = *(undefined8 *)(param_1 + 0xb8);
  uVar30 = *(undefined8 *)(param_1 + 0xc0);
  if (puVar28 == (uint *)0x0) {
    local_50 = (**(code **)(param_1 + 0x340))(param_1,0x67766172,uVar30,auStack_48);
    if ((local_50 != 0) &&
       (local_50 = (**(code **)(param_1 + 0x340))(param_1,0x43464632,uVar30,auStack_48),
       local_50 != 0)) {
      return local_50;
    }
    local_50 = (**(code **)(param_1 + 0x340))(param_1,0x66766172,uVar30,auStack_48);
    if (local_50 != 0) {
      return local_50;
    }
    lVar10 = FUN_0012c924(uVar30);
    local_50 = FUN_0012ee9c(uVar30,&DAT_001aeb48,auStack_40);
    uVar7 = local_36;
    if (local_50 != 0) {
      return local_50;
    }
    puVar11 = (uint *)FUN_0012d5f8(uVar2,0x90,&local_50);
    *(uint **)(param_1 + 0x480) = puVar11;
    if (local_50 != 0) {
      return local_50;
    }
    bVar3 = (uint)uVar7 * 4 + 6 == (uint)local_30;
    uVar27 = (ulong)local_36;
    *puVar11 = (uint)local_36;
  }
  else {
    bVar3 = false;
    lVar10 = 0;
    uVar27 = (ulong)*puVar28;
  }
  uVar7 = *(ushort *)(param_1 + 0x1a);
  uVar32 = (ulong)uVar7;
  uVar12 = uVar27 * 2 + 7 & 0xfffffffffffffff8;
  uVar26 = (uint)uVar27;
  uVar13 = (ulong)(uVar26 * uVar7);
  if (puVar28 != (uint *)0x0) goto LAB_0015daa0;
  lVar20 = (ulong)(uVar26 * 5) + uVar27 * 0x30 + uVar32 * 0x10 + 0x20 + uVar12 + uVar13 * 8;
  *(long *)(*(long *)(param_1 + 0x480) + 0x20) = lVar20;
  puVar28 = (uint *)FUN_0012d5f8(uVar2,lVar20,&local_50);
  if (local_50 != 0) {
    return local_50;
  }
  puVar11 = puVar28 + 8;
  *(uint **)(*(long *)(param_1 + 0x480) + 0x18) = puVar28;
  *puVar28 = uVar26;
  puVar28[1] = 0xffffffff;
  plVar18 = (long *)((long)puVar11 + uVar12);
  puVar28[2] = (uint)uVar7;
  plVar29 = plVar18 + uVar27 * 6;
  *(long **)(puVar28 + 4) = plVar18;
  *(long **)(puVar28 + 6) = plVar29;
  plVar24 = plVar29 + uVar32 * 2;
  plVar19 = plVar29;
  while (plVar29 + uVar32 * 2 + 2 != plVar19 + 2) {
    *plVar19 = (long)plVar24;
    plVar24 = plVar24 + uVar27;
    plVar19 = plVar19 + 2;
  }
  plVar29 = plVar29 + uVar13 + uVar32 * 2;
  lVar20 = (long)plVar29 + uVar27 * 5;
  for (; plVar29 != (long *)lVar20; plVar29 = (long *)((long)plVar29 + 5)) {
    *plVar18 = (long)plVar29;
    plVar18 = plVar18 + 6;
  }
  iVar8 = FUN_0012c804(uVar30,(ulong)local_38 + lVar10);
  if (iVar8 != 0) {
    return iVar8;
  }
  plVar29 = *(long **)(puVar28 + 4);
  plVar18 = plVar29 + uVar27 * 6;
  for (; local_50 = 0, plVar29 != plVar18; plVar29 = plVar29 + 6) {
    iVar8 = FUN_0012ee9c(uVar30,&DAT_001aeb6c,&local_28);
    if (iVar8 != 0) {
      return iVar8;
    }
    plVar29[4] = local_28;
    plVar29[1] = local_20;
    plVar29[2] = local_18;
    plVar29[3] = local_10;
    *(uint *)(plVar29 + 5) = (uint)local_6;
    *(char *)*plVar29 = (char)((ulong)local_28 >> 0x18);
    *(char *)(*plVar29 + 1) = (char)((ulong)plVar29[4] >> 0x10);
    *(char *)(*plVar29 + 2) = (char)((ulong)plVar29[4] >> 8);
    *(char *)(*plVar29 + 3) = (char)plVar29[4];
    *(undefined1 *)(*plVar29 + 4) = 0;
    *(undefined2 *)puVar11 = local_8;
    lVar10 = plVar29[2];
    if ((lVar10 < plVar29[1]) || (plVar29[3] < lVar10)) {
      plVar29[1] = lVar10;
      plVar29[3] = lVar10;
    }
    puVar11 = (uint *)((long)puVar11 + 2);
  }
  lVar10 = *(long *)(param_1 + 0x480);
  uVar14 = FUN_0012f138(uVar2,8,0,uVar13,0,&local_50);
  *(undefined8 *)(lVar10 + 0x28) = uVar14;
  if (local_50 != 0) {
    return local_50;
  }
  if ((local_32 != 0) && (*(char *)(*(long *)(param_1 + 0x480) + 0x30) == '\0')) {
    uVar14 = FUN_0012c924(uVar30);
    FUN_0015c008(param_1);
    local_50 = FUN_0012c804(uVar30,uVar14);
    if (local_50 != 0) {
      return local_50;
    }
  }
  uVar1 = 0;
  lVar10 = *(long *)(*(long *)(param_1 + 0x480) + 0x28);
  lVar20 = 6;
  if (!bVar3) {
    lVar20 = 4;
  }
  plVar29 = *(long **)(puVar28 + 6);
  for (; uVar1 < local_32; uVar1 = uVar1 + 1) {
    local_50 = FUN_0012ed34(uVar30,lVar20 + uVar27 * 4);
    if (local_50 != 0) {
      return local_50;
    }
    uVar9 = FUN_0012ca6c(uVar30);
    *(uint *)(plVar29 + 1) = uVar9 & 0xffff;
    FUN_0012ca6c(uVar30);
    lVar21 = *plVar29;
    for (lVar15 = 0; (uint)lVar15 < uVar26; lVar15 = lVar15 + 1) {
      uVar14 = FUN_0012cb14(uVar30);
      *(undefined8 *)(lVar21 + lVar15 * 8) = uVar14;
    }
    if (bVar3) {
      uVar9 = FUN_0012ca6c(uVar30);
      uVar9 = uVar9 & 0xffff;
    }
    else {
      uVar9 = 0xffff;
    }
    *(uint *)((long)plVar29 + 0xc) = uVar9;
    FUN_0015d420(*(undefined8 *)(param_1 + 0x480),uVar27,*plVar29,lVar10);
    lVar10 = lVar10 + uVar27 * 8;
    FUN_0012ee64(uVar30);
    plVar29 = plVar29 + 2;
  }
  if (local_32 != uVar7) {
    lVar10 = *(long *)(param_1 + 0x370);
    cVar4 = (**(code **)(lVar10 + 0xf0))(param_1,0x11,&local_4c,&local_28);
    if (cVar4 == '\0') {
      cVar4 = (**(code **)(lVar10 + 0xf0))(param_1,2,&local_4c,&local_28);
      if (cVar4 == '\0') goto LAB_0015d8a0;
      uVar33 = 2;
    }
    else {
      uVar33 = 0x11;
    }
    cVar4 = (**(code **)(lVar10 + 0xf0))(param_1,6,&local_4c,&local_28);
    if (cVar4 != '\0') {
      lVar10 = *(long *)(puVar28 + 6) + (ulong)local_32 * 0x10;
      lVar20 = *(long *)(*(long *)(puVar28 + 6) + (ulong)local_32 * 0x10);
      *(undefined4 *)(lVar10 + 8) = uVar33;
      *(undefined4 *)(lVar10 + 0xc) = 6;
      lVar15 = *(long *)(puVar28 + 4);
      for (lVar10 = 0; (uint)lVar10 < uVar26; lVar10 = lVar10 + 1) {
        *(undefined8 *)(lVar20 + lVar10 * 8) = *(undefined8 *)(lVar15 + lVar10 * 0x30 + 0x10);
      }
    }
  }
LAB_0015d8a0:
  lVar10 = *(long *)(param_1 + 0xc0);
  lVar20 = *(long *)(param_1 + 0x480);
  uVar30 = *(undefined8 *)(lVar10 + 0x38);
  local_4c = (**(code **)(param_1 + 0x340))(param_1,0x4d564152,lVar10,&local_28);
  if (local_4c == 0) {
    lVar15 = FUN_0012c924(lVar10);
    sVar5 = FUN_0012cbf4(lVar10,&local_4c);
    if (((local_4c == 0) && (local_4c = FUN_0012c914(lVar10,2), local_4c == 0)) && (sVar5 == 1)) {
      uVar14 = FUN_0012d5f8(uVar30,0x30,&local_4c);
      *(undefined8 *)(lVar20 + 0x60) = uVar14;
      if ((local_4c == 0) && (local_4c = FUN_0012c914(lVar10,4), local_4c == 0)) {
        puVar34 = *(undefined2 **)(lVar20 + 0x60);
        uVar6 = FUN_0012cbf4(lVar10,&local_4c);
        *puVar34 = uVar6;
        if ((local_4c == 0) && (uVar16 = FUN_0012cbf4(lVar10,&local_4c), local_4c == 0)) {
          uVar14 = FUN_0012c924(lVar10);
          local_4c = FUN_0011edec(param_1,lVar15 + (uVar16 & 0xffff),*(long *)(lVar20 + 0x60) + 8);
          if (local_4c == 0) {
            puVar34 = *(undefined2 **)(lVar20 + 0x60);
            uVar30 = FUN_0012f138(uVar30,0x10,0,*puVar34,0,&local_4c);
            *(undefined8 *)(puVar34 + 0x14) = uVar30;
            if (((local_4c == 0) && (local_4c = FUN_0012c804(lVar10,uVar14), local_4c == 0)) &&
               (local_4c = FUN_0012ed34(lVar10,(ulong)**(ushort **)(lVar20 + 0x60) << 3),
               local_4c == 0)) {
              puVar31 = *(ushort **)(lVar20 + 0x60);
              puVar25 = *(undefined8 **)(puVar31 + 0x14);
              puVar17 = puVar25 + (ulong)*puVar31 * 2;
              for (; puVar25 < puVar17; puVar25 = puVar25 + 2) {
                uVar30 = FUN_0012cb14(lVar10);
                *puVar25 = uVar30;
                uVar6 = FUN_0012ca6c(lVar10);
                *(undefined2 *)(puVar25 + 1) = uVar6;
                uVar7 = FUN_0012ca6c(lVar10);
                *(ushort *)((long)puVar25 + 10) = uVar7;
                if ((*(uint *)(puVar31 + 4) <= (uint)*(ushort *)(puVar25 + 1)) ||
                   (*(uint *)(*(long *)(puVar31 + 8) + (ulong)(uint)*(ushort *)(puVar25 + 1) * 0x18)
                    <= (uint)uVar7)) {
                  local_4c = 8;
                  break;
                }
              }
              FUN_0012ee64(lVar10);
              if (local_4c == 0) {
                puVar25 = *(undefined8 **)(*(ushort **)(lVar20 + 0x60) + 0x14);
                puVar17 = puVar25 + (ulong)**(ushort **)(lVar20 + 0x60) * 2;
                for (; puVar25 < puVar17; puVar25 = puVar25 + 2) {
                  puVar34 = (undefined2 *)FUN_00159250(param_1,*puVar25);
                  if (puVar34 != (undefined2 *)0x0) {
                    *(undefined2 *)((long)puVar25 + 0xc) = *puVar34;
                  }
                }
                *(uint *)(param_1 + 0x488) = *(uint *)(param_1 + 0x488) | 0x100;
              }
            }
          }
        }
      }
    }
  }
LAB_0015daa0:
  if ((param_2 != (undefined8 *)0x0) &&
     (__dest = (void *)FUN_0012d5f8(uVar2,*(undefined8 *)(*(long *)(param_1 + 0x480) + 0x20),
                                    &local_50), local_50 == 0)) {
    memcpy(__dest,*(void **)(*(long *)(param_1 + 0x480) + 0x18),
           *(size_t *)(*(long *)(param_1 + 0x480) + 0x20));
    uVar26 = *(uint *)((long)__dest + 8);
    puVar17 = (undefined8 *)((long)__dest + uVar12 + 0x20);
    puVar25 = puVar17 + uVar27 * 6;
    *(undefined8 **)((long)__dest + 0x10) = puVar17;
    *(undefined8 **)((long)__dest + 0x18) = puVar25;
    puVar23 = puVar25 + uVar32 * 2;
    puVar22 = puVar25;
    while (puVar22 + 2 != puVar25 + (ulong)uVar26 * 2 + 2) {
      *puVar22 = puVar23;
      puVar23 = puVar23 + uVar27;
      puVar22 = puVar22 + 2;
    }
    puVar25 = puVar25 + uVar13 + uVar32 * 2;
    puVar23 = puVar17 + uVar27 * 6;
    for (; puVar17 != puVar23; puVar17 = puVar17 + 6) {
      lVar10 = puVar17[4];
      *puVar17 = puVar25;
      if (lVar10 == 0x77676874) {
        *puVar17 = "Weight";
      }
      else if (lVar10 == 0x77647468) {
        *puVar17 = "Width";
      }
      else if (lVar10 == 0x6f70737a) {
        *puVar17 = "OpticalSize";
      }
      else if (lVar10 == 0x736c6e74) {
        *puVar17 = "Slant";
      }
      puVar25 = (undefined8 *)((long)puVar25 + 5);
    }
    *param_2 = __dest;
  }
  return local_50;
}

