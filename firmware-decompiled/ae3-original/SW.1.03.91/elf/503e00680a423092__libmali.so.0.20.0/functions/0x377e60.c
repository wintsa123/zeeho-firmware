// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_00377e60
// address: 0x377e60
// body: available
// range: 0x377e60-0x3785e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00377e60(long *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  uint uVar14;
  undefined8 uVar15;
  long lVar16;
  char cVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  bool bVar21;
  uint *puVar22;
  uint local_8c;
  uint local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  uint local_60 [2];
  long local_58;
  uint local_50 [2];
  long local_48 [9];
  
  lVar7 = param_1[1];
  if (lVar7 == 0) {
    lVar11 = param_1[2];
    uVar19 = 0;
    if (lVar11 != 0) goto LAB_00377ea0;
LAB_00378548:
    lVar12 = param_1[3];
    if (lVar12 != 0) goto LAB_00377ee0;
LAB_00378554:
    lVar11 = param_1[4];
    if (lVar11 != 0) goto LAB_00377f20;
LAB_00378560:
    lVar11 = lVar7;
    lVar7 = param_1[5];
    if (lVar7 != 0) goto LAB_00377f60;
LAB_0037856c:
    lVar12 = param_1[6];
    if (lVar12 != 0) goto LAB_00377fa0;
LAB_00378578:
    uVar18 = (uint)uVar19;
    local_88 = uVar18 - 1;
  }
  else {
    uVar19 = 1;
    lVar11 = param_1[2];
    local_60[0] = 0;
    local_58 = *(long *)(lVar7 + 0x10);
    local_60[1] = 0;
    if (lVar11 == 0) goto LAB_00378548;
LAB_00377ea0:
    if (lVar11 != lVar7) {
      uVar15 = *(undefined8 *)(lVar11 + 0x10);
      local_60[uVar19 * 4] = 1;
      *(undefined8 *)(local_60 + uVar19 * 4 + 2) = uVar15;
      uVar19 = (ulong)((int)uVar19 + 1);
    }
    local_60[(ulong)((int)uVar19 - 1) * 4 + 1] = 1;
    lVar12 = param_1[3];
    lVar7 = lVar11;
    if (lVar12 == 0) goto LAB_00378554;
LAB_00377ee0:
    if (lVar12 != lVar7) {
      uVar15 = *(undefined8 *)(lVar12 + 0x10);
      local_60[uVar19 * 4] = 2;
      *(undefined8 *)(local_60 + uVar19 * 4 + 2) = uVar15;
      uVar19 = (ulong)((int)uVar19 + 1);
    }
    local_60[(ulong)((int)uVar19 - 1) * 4 + 1] = 2;
    lVar11 = param_1[4];
    lVar7 = lVar12;
    if (lVar11 == 0) goto LAB_00378560;
LAB_00377f20:
    if (lVar11 != lVar7) {
      uVar15 = *(undefined8 *)(lVar11 + 0x10);
      local_60[uVar19 * 4] = 3;
      *(undefined8 *)(local_60 + uVar19 * 4 + 2) = uVar15;
      uVar19 = (ulong)((int)uVar19 + 1);
    }
    local_60[(ulong)((int)uVar19 - 1) * 4 + 1] = 3;
    lVar7 = param_1[5];
    if (lVar7 == 0) goto LAB_0037856c;
LAB_00377f60:
    if (lVar7 != lVar11) {
      uVar15 = *(undefined8 *)(lVar7 + 0x10);
      local_60[uVar19 * 4] = 4;
      *(undefined8 *)(local_60 + uVar19 * 4 + 2) = uVar15;
      uVar19 = (ulong)((int)uVar19 + 1);
    }
    lVar12 = param_1[6];
    local_60[(ulong)((int)uVar19 - 1) * 4 + 1] = 4;
    lVar11 = lVar7;
    if (lVar12 == 0) goto LAB_00378578;
LAB_00377fa0:
    uVar20 = uVar19;
    if (lVar12 != lVar11) {
      uVar15 = *(undefined8 *)(lVar12 + 0x10);
      uVar20 = (ulong)((int)uVar19 + 1);
      local_60[uVar19 * 4] = 5;
      *(undefined8 *)(local_60 + uVar19 * 4 + 2) = uVar15;
    }
    uVar18 = (uint)uVar20;
    local_88 = uVar18 - 1;
    local_60[(ulong)local_88 * 4 + 1] = 5;
  }
  uVar14 = local_60[0];
  if (1 < uVar18) {
    lVar11 = *param_1;
    puVar22 = local_50;
    local_8c = 1;
    lVar7 = *(long *)(local_58 + 1000);
    while( true ) {
      uVar3 = puVar22[-3];
      lVar12 = *(long *)(*(long *)(puVar22 + 2) + 1000);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uVar1 = *puVar22;
      uVar2 = *(undefined4 *)(*(long *)(puVar22 + -2) + 0x424);
      if (*(char *)(*(long *)(puVar22 + -2) + 0x42c) != '\0') {
        uVar2 = 1;
      }
      iVar6 = FUN_0038bfc0(lVar11,&local_80,(ulong)uVar3,(ulong)uVar1,lVar7 + 0x1e0,lVar12 + 0x1a0,
                           uVar2,*(undefined4 *)(*(long *)(puVar22 + 2) + 0x10));
      if (iVar6 != 0) goto LAB_0037812c;
      puVar8 = (undefined8 *)FUN_003a45c0(lVar11 + 0x84f90,0x18);
      puVar9 = (undefined8 *)FUN_003a45c0(lVar11 + 0x84f90,0x18);
      if ((puVar9 == (undefined8 *)0x0) || (puVar8 == (undefined8 *)0x0)) break;
      puVar8[2] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      puVar9[1] = 0;
      param_1[(ulong)uVar1 + 0x10] = (long)puVar8;
      param_1[(ulong)uVar3 + 10] = (long)puVar9;
      if (uVar1 == 5) {
        plVar13 = param_1 + 0x22;
        *(undefined1 *)((long)param_1 + 0x124) = 1;
        lVar7 = lVar7 + 600;
      }
      else {
        lVar7 = 0;
        plVar13 = (long *)0x0;
      }
      local_8c = local_8c + 1;
      iVar6 = FUN_0038ae40(lVar11,puVar9,puVar8,plVar13,&local_80,lVar7,0);
      FUN_0038c4c0(&local_80);
      if (local_8c == uVar18) {
        if (iVar6 != 0) {
          return iVar6;
        }
        goto LAB_0037816c;
      }
      puVar22 = puVar22 + 4;
      lVar7 = lVar12;
      if (iVar6 != 0) {
        return iVar6;
      }
    }
    iVar6 = 2;
    FUN_003a4640(puVar8);
    FUN_003a4640(puVar9);
    goto LAB_0037812c;
  }
LAB_0037816c:
  if (uVar14 == 0) {
LAB_00378458:
    cVar17 = *(char *)((long)param_1 + 0x124);
  }
  else {
    uVar19 = (ulong)local_88;
    uVar1 = local_60[uVar19 * 4 + 1];
    if (uVar1 != 5) {
      lVar7 = *(long *)(local_60 + uVar19 * 4 + 2);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      iVar6 = FUN_0038bfc0(*param_1,&local_80,uVar1,6,lVar7 + 0x58,0,*(undefined4 *)(lVar7 + 0x424),
                           *(undefined4 *)(lVar7 + 0x10));
      if (iVar6 != 0) {
LAB_0037812c:
        FUN_0038c4c0(&local_80);
        return iVar6;
      }
      puVar8 = (undefined8 *)FUN_003a45c0(*param_1 + 0x84f90,0x18);
      if (puVar8 == (undefined8 *)0x0) {
        iVar6 = 2;
        goto LAB_0037812c;
      }
      puVar8[2] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      param_1[(ulong)uVar1 + 10] = (long)puVar8;
      *(undefined1 *)((long)param_1 + 0x124) = 1;
      iVar6 = FUN_0038ae40(*param_1,puVar8,0,param_1 + 0x22,&local_80,*(long *)(lVar7 + 1000) + 600,
                           0);
      FUN_0038c4c0(&local_80);
      if (iVar6 != 0) {
        return iVar6;
      }
    }
    if (uVar14 == 5) goto LAB_00378458;
    cVar17 = *(char *)((long)param_1 + 0x124);
    if (cVar17 == '\0') {
      cVar17 = '\x01';
      *(undefined1 *)((long)param_1 + 0x124) = 1;
      lVar7 = *(long *)(local_60 + uVar19 * 4 + 2);
      param_1[0x22] = *(long *)(lVar7 + 0x418);
      *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(lVar7 + 0x420);
    }
  }
  if (uVar18 != 0) {
    plVar13 = &local_58;
    do {
      lVar7 = *plVar13;
      bVar4 = *(byte *)(lVar7 + 0x14) | 0x40;
      uVar18 = -(uint)bVar4 & (uint)bVar4;
      if ((uVar18 != 0) && (uVar18 = 0x1f - (int)LZCOUNT(uVar18), uVar18 < 6)) {
        uVar14 = *(uint *)((long)param_1 + 0x11c);
        do {
          lVar11 = *(long *)(lVar7 + (ulong)uVar18 * 8 + 0x18);
          uVar14 = uVar14 | *(uint *)(lVar11 + 0x30);
          *(uint *)((long)param_1 + 0x11c) = uVar14;
          if (uVar18 == 5) {
            plVar10 = param_1 + 5;
            lVar12 = lVar11 + 0x50;
            lVar11 = 0;
            if (param_1[0x15] != 0) goto LAB_003782f0;
LAB_003784ac:
            lVar16 = plVar10[10];
            plVar10[0x16] = lVar12;
          }
          else {
            plVar10 = param_1 + uVar18;
            lVar12 = lVar11 + 0x38;
            lVar11 = lVar11 + 0x50;
            if (plVar10[0x10] == 0) goto LAB_003784ac;
LAB_003782f0:
            lVar16 = plVar10[10];
          }
          if (lVar16 == 0) {
            plVar10[0x1c] = lVar11;
          }
          uVar18 = (uint)bVar4 & ((uint)bVar4 - (1 << (ulong)(uVar18 + 1 & 0x1f)) ^ 0xffffffff);
        } while ((uVar18 != 0) && (uVar18 = 0x1f - (int)LZCOUNT(uVar18), uVar18 < 6));
      }
      plVar13 = plVar13 + 2;
    } while (plVar13 != local_48 + (ulong)local_88 * 2);
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((cVar17 == '\0') || ((int)param_1[0x23] == -1)) {
    bVar4 = *(byte *)(param_1 + 7) >> 1;
    uVar18 = bVar4 & 1;
    if ((bVar4 & 1) == 0) {
      if ((*(byte *)(param_1 + 7) >> 3 & 1) == 0) {
        return 0;
      }
      goto LAB_003783e8;
    }
    uVar18 = 0;
    bVar21 = false;
LAB_00378344:
    if (param_1[2] == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x3784f8);
      (*pcVar5)();
    }
    uVar15 = *(undefined8 *)(*(long *)(param_1[2] + 0x10) + 0x20);
    local_80 = 0x1ffffff00000100;
    lVar7 = FUN_00383660(uVar15,&local_80);
    if (lVar7 == 0) {
LAB_003785b0:
      local_80 = 0x1ffffff00000060;
      lVar7 = FUN_00383660(uVar15,&local_80);
joined_r0x00378510:
      if ((lVar7 == 0) || (*(long **)(lVar7 + 8) == (long *)0x0)) goto LAB_00378514;
      if (**(long **)(lVar7 + 8) == 0) {
        uVar19 = (ulong)*(byte *)(param_1 + 7);
      }
      else {
LAB_003783c4:
        if (uVar18 == 0) goto LAB_00378514;
        uVar19 = (ulong)*(byte *)(param_1 + 7);
        *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 8;
      }
    }
    else {
      if (*(long **)(lVar7 + 8) == (long *)0x0) {
        local_80 = 0x1ffffff00000060;
        lVar7 = FUN_00383660(uVar15,&local_80);
        goto joined_r0x00378510;
      }
      if (**(long **)(lVar7 + 8) == 0) goto LAB_003785b0;
      local_80 = 0x1ffffff00000060;
      lVar7 = FUN_00383660(uVar15,&local_80);
      if (((lVar7 == 0) || (*(long **)(lVar7 + 8) == (long *)0x0)) || (**(long **)(lVar7 + 8) == 0))
      {
        if (uVar18 == 0) goto LAB_00378514;
        uVar18 = 0;
LAB_003783b8:
        *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 4;
        goto LAB_003783c4;
      }
      if (uVar18 != 0) goto LAB_003783b8;
LAB_00378514:
      uVar19 = (ulong)*(byte *)(param_1 + 7);
    }
    if (((uint)uVar19 >> 3 & 1) == 0) {
      return 0;
    }
    uVar18 = 0;
    if (!bVar21) goto LAB_003783e8;
  }
  else {
    bVar4 = *(byte *)(param_1 + 7);
    uVar19 = (ulong)bVar4;
    *(undefined4 *)(param_1 + 0x24) = 2;
    if ((bVar4 >> 1 & 1) != 0) {
      if ((bVar4 >> 4 & 1) == 0) {
        bVar21 = true;
        uVar18 = ((int)(uint)bVar4 >> 2 | (uint)(bVar4 >> 3)) & 1 ^ 1;
      }
      else {
        uVar18 = 0;
        bVar21 = true;
      }
      goto LAB_00378344;
    }
    if ((bVar4 >> 3 & 1) == 0) {
      return 0;
    }
  }
  uVar18 = (uint)(uVar19 >> 4) & 1 ^ 1;
LAB_003783e8:
  if (param_1[4] == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x3784f0);
    (*pcVar5)();
  }
  local_80 = 0x1ffffff00000400;
  lVar7 = FUN_00383660(*(undefined8 *)(*(long *)(param_1[4] + 0x10) + 0x30),&local_80);
  if ((lVar7 == 0) || (*(long **)(lVar7 + 8) == (long *)0x0)) {
    return 0;
  }
  if ((**(long **)(lVar7 + 8) == 0) || (uVar18 == 0)) {
    return 0;
  }
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x10;
  return 0;
}

