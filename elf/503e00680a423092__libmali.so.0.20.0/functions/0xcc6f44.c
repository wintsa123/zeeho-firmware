// 功能：功能未能确认；可见将 0 写入 lVar33 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00cc6f44
// address: 0xcc6f44
// body: available
// range: 0xcc6f44-0xcc861f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc6f44(long param_1,long param_2,long param_3,byte param_4,long *param_5,char *param_6,
                 undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong **ppuVar5;
  undefined4 uVar6;
  char cVar7;
  char *pcVar8;
  code *pcVar9;
  bool bVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong *puVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  uint uVar20;
  long lVar21;
  ulong *puVar22;
  ulong uVar23;
  int iVar24;
  ulong uVar25;
  ulong *puVar26;
  ulong *puVar27;
  ulong *puVar28;
  int iVar29;
  ulong *puVar30;
  undefined8 uVar31;
  ulong uVar32;
  long lVar33;
  uint uVar34;
  ulong *puVar35;
  long lVar36;
  undefined4 *puVar37;
  undefined8 local_320;
  char *local_318 [2];
  undefined1 local_308;
  undefined1 local_307;
  undefined4 *local_300;
  uint local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0 [4];
  undefined8 *local_2e0;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined8 local_2d0 [4];
  ulong *local_2b0;
  uint local_2a8;
  undefined4 local_2a4;
  ulong local_2a0 [8];
  undefined8 *local_260;
  uint local_258;
  undefined4 local_254;
  undefined8 local_250 [8];
  undefined1 *local_210;
  undefined4 local_208;
  undefined4 local_204;
  undefined1 auStack_200 [64];
  ulong *local_1c0;
  uint local_1b8;
  undefined4 local_1b4;
  ulong local_1b0 [8];
  undefined1 *local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 auStack_160 [64];
  undefined1 *local_120;
  undefined1 *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 auStack_100 [256];
  
  uVar31 = *(undefined8 *)(param_1 + 0x70);
  FUN_00ec7ab0();
  *(undefined8 *)(param_1 + 0x70) = uVar31;
  if ((*(ushort *)(param_2 + 0x12) >> 3 & 1) != 0) {
    uVar31 = FUN_00ec7548(param_2);
    FUN_00d3534c(&local_2b0,param_3,param_4 ^ 1,param_8,param_9);
    uVar31 = FUN_00d3b378(&local_2b0,uVar31);
    FUN_00d353ec(&local_2b0);
    FUN_00ec7578(param_1,uVar31);
  }
  uVar32 = *(ulong *)(param_1 + 0x60);
  local_2e0 = local_2d0;
  local_2d8 = 0;
  local_2d4 = 4;
  if (4 < uVar32) {
    FUN_00ffe354(&local_2e0,local_2e0,uVar32,8);
  }
  local_2d8 = (undefined4)uVar32;
  for (puVar19 = local_2e0; local_2e0 + (uVar32 & 0xffffffff) != puVar19; puVar19 = puVar19 + 1) {
    if (puVar19 != (undefined8 *)0x0) {
      *puVar19 = 0;
    }
  }
  local_320 = *(undefined8 *)(param_2 + 0x70);
  if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
    lVar36 = *(long *)(param_2 + 0x58);
    lVar33 = lVar36;
  }
  else {
    FUN_00ec527c(param_2);
    lVar36 = *(long *)(param_2 + 0x58);
    if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
      lVar33 = lVar36;
    }
    else {
      FUN_00ec527c(param_2);
      lVar33 = *(long *)(param_2 + 0x58);
    }
  }
  lVar33 = lVar33 + *(long *)(param_2 + 0x60) * 0x28;
  for (; lVar36 != lVar33; lVar36 = lVar36 + 0x28) {
    while( true ) {
      lVar15 = FUN_00cc66f0(param_3,lVar36);
      if (*(char *)(*(long *)(lVar15 + 0x10) + 0x10) != '\x11') break;
      puVar37 = (undefined4 *)(lVar36 + 0x20);
      uVar34 = *(uint *)(*(long *)(lVar15 + 0x10) + 0x20);
      lVar36 = lVar36 + 0x28;
      uVar31 = FUN_00e78454(&local_320,*puVar37);
      local_2e0[uVar34] = uVar31;
      if (lVar33 == lVar36) goto LAB_00cc707c;
    }
  }
LAB_00cc707c:
  uVar31 = FUN_00ec4f80(param_1);
  uVar12 = FUN_00e784ac(&local_320);
  bVar10 = false;
  uVar13 = FUN_00e78488(&local_320);
  uVar31 = FUN_00e7823c(uVar31,uVar12,uVar13,local_2e0,local_2d8);
  *(undefined8 *)(param_1 + 0x70) = uVar31;
  if (*(long *)(param_2 + 0x28) != 0) {
    bVar10 = *(long *)(param_2 + 0x28) == *(long *)(param_1 + 0x28);
  }
  puVar14 = (ulong *)FUN_00efcf20(param_2);
  if (puVar14 != (ulong *)0x0) {
    lVar36 = param_3 + 0x18;
    if (*(char *)(param_3 + 0x30) == '\0') {
      FUN_00cc5f78(lVar36);
    }
    local_2b0 = (ulong *)puVar14[5 - (ulong)(uint)puVar14[1]];
    lVar33 = FUN_00cc62c4(lVar36,&local_2b0);
    uVar32 = puVar14[5 - (ulong)(uint)puVar14[1]];
    if (uVar32 == 0) {
      if (*(long *)(lVar33 + 8) != 0) {
        FUN_00ef1b74(lVar33 + 8);
      }
      *(undefined8 *)(lVar33 + 8) = 0;
    }
    else {
      if (*(long *)(lVar33 + 8) == 0) {
        *(ulong *)(lVar33 + 8) = uVar32;
      }
      else {
        FUN_00ef1b74(lVar33 + 8);
        *(ulong *)(lVar33 + 8) = uVar32;
      }
      FUN_00ef4498(lVar33 + 8,uVar32,2);
    }
    local_2b0 = (ulong *)puVar14[4 - (ulong)(uint)puVar14[1]];
    lVar33 = FUN_00cc62c4(lVar36,&local_2b0);
    uVar32 = puVar14[4 - (ulong)(uint)puVar14[1]];
    if (uVar32 == 0) {
      if (*(long *)(lVar33 + 8) != 0) {
        FUN_00ef1b74(lVar33 + 8);
      }
      *(undefined8 *)(lVar33 + 8) = 0;
    }
    else {
      if (*(long *)(lVar33 + 8) == 0) {
        *(ulong *)(lVar33 + 8) = uVar32;
      }
      else {
        FUN_00ef1b74(lVar33 + 8);
        *(ulong *)(lVar33 + 8) = uVar32;
      }
      FUN_00ef4498(lVar33 + 8,uVar32,2);
    }
    if ((char)*puVar14 == '\x0f') {
      local_2b0 = puVar14;
    }
    else {
      local_2b0 = (ulong *)puVar14[-(ulong)(uint)puVar14[1]];
    }
    lVar33 = FUN_00cc62c4(lVar36,&local_2b0);
    if ((char)*puVar14 == '\x0f') {
      if (*(long *)(lVar33 + 8) == 0) {
        puVar22 = puVar14;
LAB_00cc82cc:
        *(ulong **)(lVar33 + 8) = puVar22;
        goto LAB_00cc7244;
      }
      FUN_00ef1b74(lVar33 + 8);
      *(ulong **)(lVar33 + 8) = puVar14;
      FUN_00ef4498(lVar33 + 8,puVar14,2);
    }
    else {
      puVar22 = (ulong *)puVar14[-(ulong)(uint)puVar14[1]];
      if (puVar22 == (ulong *)0x0) {
        if (*(long *)(lVar33 + 8) != 0) {
          FUN_00ef1b74(lVar33 + 8);
        }
        *(undefined8 *)(lVar33 + 8) = 0;
      }
      else {
        if (*(long *)(lVar33 + 8) == 0) {
          goto LAB_00cc82cc;
        }
        FUN_00ef1b74(lVar33 + 8);
        *(ulong **)(lVar33 + 8) = puVar22;
LAB_00cc7244:
        FUN_00ef4498(lVar33 + 8,puVar22,2);
      }
    }
    if (!bVar10) {
      local_2b0 = puVar14;
      lVar36 = FUN_00cc62c4(lVar36,&local_2b0);
      if (*(long *)(lVar36 + 8) != 0) {
        FUN_00ef1b74(lVar36 + 8);
      }
      *(ulong **)(lVar36 + 8) = puVar14;
      FUN_00ef4498(lVar36 + 8,puVar14,2);
    }
  }
  local_300 = local_2f0;
  local_2f8 = 0;
  local_2f4 = 1;
  FUN_00efd1e8(param_2,&local_300);
  puVar2 = local_300 + (ulong)local_2f8 * 4;
  for (puVar37 = local_300; puVar37 != puVar2; puVar37 = puVar37 + 4) {
    while( true ) {
      uVar6 = *puVar37;
      uVar31 = *(undefined8 *)(puVar37 + 2);
      lVar36 = FUN_00efce58(param_1,uVar6);
      if (lVar36 != 0) break;
      puVar37 = puVar37 + 4;
      FUN_00d3534c(&local_2b0,param_3,param_4 ^ 1,param_8,param_9);
      uVar31 = FUN_00d3b2f4(&local_2b0,uVar31);
      FUN_00d353ec(&local_2b0);
      FUN_00efcc24(param_1,uVar6,uVar31);
      if (puVar2 == puVar37) goto LAB_00cc735c;
    }
  }
LAB_00cc735c:
  lVar36 = *(long *)(param_2 + 0x50);
  local_2b0 = local_2a0;
  local_2a8 = 0;
  local_2a4 = 8;
  local_260 = local_250;
  local_258 = 0;
  local_254 = 8;
  local_210 = auStack_200;
  local_208 = 0;
  local_204 = 8;
  local_1c0 = local_1b0;
  local_1b8 = 0;
  local_1b4 = 8;
  local_170 = auStack_160;
  local_168 = 0;
  local_164 = 8;
  local_120 = auStack_100;
  local_118 = auStack_100;
  local_110 = 0x20;
  local_10c = 0;
  local_108 = 0;
  if (lVar36 == param_2 + 0x48) {
    lVar36 = 0;
  }
  else {
    do {
      if (lVar36 == 0) {
        lVar33 = 0;
      }
      else {
        lVar33 = lVar36 + -0x18;
      }
      local_308 = 1;
      local_307 = 1;
      if (*param_6 != '\0') {
        local_308 = 3;
        local_318[0] = param_6;
      }
      ppuVar5 = &local_2b0;
      if (param_4 == 0) {
        ppuVar5 = (ulong **)0x0;
      }
      lVar15 = FUN_00cc6950(lVar33,param_3,local_318,param_1,param_7,ppuVar5);
      lVar16 = FUN_00cc66f0(param_3,lVar33);
      lVar21 = *(long *)(lVar16 + 0x10);
      if (lVar21 != lVar15) {
        if ((lVar21 != 0 && lVar21 != -8) && (lVar21 != -0x10)) {
          FUN_00f0f6e0();
        }
        *(long *)(lVar16 + 0x10) = lVar15;
        if ((lVar15 != 0 && lVar15 != -8) && (lVar15 != -0x10)) {
          FUN_00f0ea28(lVar16);
        }
      }
      if (*(short *)(lVar33 + 0x12) == 0) {
        pcVar17 = (char *)FUN_00e7d0bc(lVar15);
        cVar7 = pcVar17[0x10];
        pcVar8 = local_318[0];
      }
      else {
        uVar31 = FUN_00e95138(param_2,lVar33);
        uVar31 = FUN_00cc66f0(param_3,uVar31);
        uVar12 = FUN_00e95138(param_1,lVar15);
        FUN_00cc5df0(uVar31,uVar12);
        pcVar17 = (char *)FUN_00e7d0bc(lVar15);
        cVar7 = pcVar17[0x10];
        pcVar8 = local_318[0];
      }
      local_318[0] = pcVar17;
      if (cVar7 == '\x19') {
        uVar34 = *(uint *)(param_5 + 1);
        if (*(uint *)((long)param_5 + 0xc) <= uVar34) {
          FUN_00ffe354(param_5,param_5 + 2,0,8);
          uVar34 = *(uint *)(param_5 + 1);
        }
        *(char **)(*param_5 + (ulong)uVar34 * 8) = local_318[0];
        *(int *)(param_5 + 1) = (int)param_5[1] + 1;
        pcVar8 = local_318[0];
      }
      local_318[0] = pcVar8;
      lVar36 = *(long *)(lVar36 + 8);
    } while (param_2 + 0x48 != lVar36);
    lVar36 = (ulong)local_258 << 3;
  }
  puVar3 = (undefined8 *)((long)local_260 + lVar36);
  puVar22 = local_2b0;
  puVar19 = local_260;
joined_r0x00cc7508:
  local_2b0 = puVar22;
  if (puVar3 == puVar19) goto LAB_00cc778c;
  puVar22 = (ulong *)*puVar19;
  if (puVar22 == puVar14) goto LAB_00cc756c;
  uVar34 = (uint)puVar22;
  if (*(char *)(param_3 + 0x30) == '\0') {
    *(undefined8 *)(param_3 + 0x18) = 0;
    *(undefined1 *)(param_3 + 0x30) = 1;
    puVar35 = (ulong *)0x0;
    uVar20 = 0;
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x24) = 0;
LAB_00cc75ac:
    uVar11 = uVar20 * 2 - 1;
    uVar11 = uVar11 | uVar11 >> 1;
    uVar11 = uVar11 | uVar11 >> 2;
    uVar11 = uVar11 | uVar11 >> 4;
    uVar11 = uVar11 | uVar11 >> 8;
    uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
    if (uVar11 < 0x40) {
      uVar11 = 0x40;
    }
    *(uint *)(param_3 + 0x28) = uVar11;
    puVar18 = operator_new((ulong)uVar11 << 4);
    *(undefined8 **)(param_3 + 0x18) = puVar18;
    if (puVar35 == (ulong *)0x0) {
      uVar20 = *(uint *)(param_3 + 0x28);
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 0;
      puVar4 = puVar18 + (ulong)uVar20 * 2;
      if (puVar18 != puVar4) {
        do {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffffc;
          }
          puVar18 = puVar18 + 2;
        } while (puVar4 != puVar18);
        goto LAB_00cc8118;
      }
      iVar24 = 1;
    }
    else {
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 0;
      puVar4 = puVar18 + (ulong)*(uint *)(param_3 + 0x28) * 2;
      for (; puVar18 != puVar4; puVar18 = puVar18 + 2) {
        if (puVar18 != (undefined8 *)0x0) {
          *puVar18 = 0xfffffffffffffffc;
        }
      }
      puVar26 = puVar35 + 1;
      uVar31 = uRam0000000000000000;
      for (puVar27 = puVar35; puVar35 + (ulong)uVar20 * 2 != puVar27; puVar27 = puVar27 + 2) {
        uRam0000000000000000 = *puVar27;
        if ((uRam0000000000000000 != 0xfffffffffffffffc) &&
           (uRam0000000000000000 != 0xfffffffffffffff8)) {
          lVar36 = *(long *)(param_3 + 0x18);
          if (*(int *)(param_3 + 0x28) == 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1000,0xcc770c);
            (*pcVar9)();
          }
          uVar11 = *(int *)(param_3 + 0x28) - 1;
          uVar32 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar11);
          puVar28 = (ulong *)(lVar36 + uVar32 * 0x10);
          uVar23 = *(ulong *)(lVar36 + uVar32 * 0x10);
          if ((uRam0000000000000000 != uVar23) && (uVar23 != 0xfffffffffffffffc)) {
            iVar24 = 1;
            puVar30 = (ulong *)0x0;
            do {
              if ((puVar30 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff8)) {
                puVar30 = puVar28;
              }
              uVar1 = (int)uVar32 + iVar24;
              iVar24 = iVar24 + 1;
              uVar32 = (ulong)(uVar1 & uVar11);
              puVar28 = (ulong *)(lVar36 + uVar32 * 0x10);
              uVar23 = *(ulong *)(lVar36 + uVar32 * 0x10);
              if (uRam0000000000000000 == uVar23) goto LAB_00cc7660;
            } while (uVar23 != 0xfffffffffffffffc);
            if (puVar30 != (ulong *)0x0) {
              puVar28 = puVar30;
            }
          }
LAB_00cc7660:
          *puVar28 = uRam0000000000000000;
          uRam0000000000000000 = uVar31;
          puVar28[1] = *puVar26;
          if (*puVar26 != 0) {
            FUN_00ef4ba0(puVar26,*puVar26,puVar28 + 1);
            *puVar26 = 0;
          }
          *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
          uVar31 = uRam0000000000000000;
          if (*puVar26 != 0) {
            FUN_00ef1b74(puVar26);
            uVar31 = uRam0000000000000000;
          }
        }
        uRam0000000000000000 = uVar31;
        puVar26 = puVar26 + 2;
        uVar31 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar31;
      operator_delete(puVar35);
LAB_00cc8118:
      puVar18 = *(undefined8 **)(param_3 + 0x18);
      uVar20 = *(uint *)(param_3 + 0x28);
      iVar24 = *(int *)(param_3 + 0x20) + 1;
    }
    if (uVar20 == 0) goto LAB_00cc7f24;
    uVar32 = (ulong)(uVar20 - 1 & (uVar34 >> 4 ^ uVar34 >> 9));
    puVar35 = puVar18 + uVar32 * 2;
    puVar27 = (ulong *)puVar18[uVar32 * 2];
    puVar26 = puVar35;
    if ((puVar22 != puVar27) && (puVar27 != (ulong *)0xfffffffffffffffc)) {
      iVar29 = 1;
      puVar28 = (ulong *)0x0;
      do {
        if ((puVar28 == (ulong *)0x0) && (puVar27 == (ulong *)&DAT_fffffffffffffff8)) {
          puVar28 = puVar35;
        }
        uVar34 = (int)uVar32 + iVar29;
        iVar29 = iVar29 + 1;
        uVar32 = (ulong)(uVar34 & uVar20 - 1);
        puVar35 = puVar18 + uVar32 * 2;
        puVar27 = (ulong *)puVar18[uVar32 * 2];
        puVar26 = puVar35;
        if (puVar22 == puVar27) goto LAB_00cc7e68;
      } while (puVar27 != (ulong *)0xfffffffffffffffc);
      puVar26 = puVar28;
      if (puVar28 == (ulong *)0x0) {
        puVar26 = puVar35;
      }
    }
LAB_00cc7e68:
    *(int *)(param_3 + 0x20) = iVar24;
    if (*puVar26 != 0xfffffffffffffffc) {
      *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + -1;
    }
    *puVar26 = (ulong)puVar22;
    puVar35 = puVar26 + 1;
    puVar26[1] = 0;
  }
  else {
    uVar20 = *(uint *)(param_3 + 0x28);
    puVar35 = *(ulong **)(param_3 + 0x18);
    if (uVar20 == 0) goto LAB_00cc75ac;
    uVar11 = (uint)((ulong)puVar22 >> 4) & 0xfffffff ^ uVar34 >> 9;
    uVar32 = (ulong)(uVar20 - 1 & uVar11);
    puVar26 = puVar35 + uVar32 * 2;
    puVar27 = (ulong *)puVar35[uVar32 * 2];
    if (puVar22 != puVar27) {
      if (puVar27 != (ulong *)0xfffffffffffffffc) {
        iVar24 = 1;
        puVar28 = (ulong *)0x0;
        do {
          if ((puVar28 == (ulong *)0x0) && (puVar27 == (ulong *)&DAT_fffffffffffffff8)) {
            puVar28 = puVar26;
          }
          uVar1 = (int)uVar32 + iVar24;
          iVar24 = iVar24 + 1;
          uVar32 = (ulong)(uVar1 & uVar20 - 1);
          puVar26 = puVar35 + uVar32 * 2;
          puVar27 = (ulong *)puVar35[uVar32 * 2];
          if (puVar22 == puVar27) goto LAB_00cc7540;
        } while (puVar27 != (ulong *)0xfffffffffffffffc);
        if (puVar28 != (ulong *)0x0) {
          puVar26 = puVar28;
        }
      }
      iVar24 = *(int *)(param_3 + 0x20) + 1;
      if (uVar20 * 3 <= (uint)(iVar24 * 4)) goto LAB_00cc75ac;
      if (uVar20 >> 3 < (uVar20 - *(int *)(param_3 + 0x24)) - iVar24) goto LAB_00cc7e68;
      FUN_00cc60ec(param_3 + 0x18);
      lVar36 = *(long *)(param_3 + 0x18);
      if (*(int *)(param_3 + 0x28) == 0) goto LAB_00cc7f1c;
      uVar34 = *(int *)(param_3 + 0x28) - 1;
      uVar32 = (ulong)(uVar11 & uVar34);
      puVar35 = (ulong *)(lVar36 + uVar32 * 0x10);
      puVar27 = *(ulong **)(lVar36 + uVar32 * 0x10);
      if ((puVar22 != puVar27) && (puVar27 != (ulong *)0xfffffffffffffffc)) {
        iVar24 = 1;
        puVar26 = (ulong *)0x0;
        do {
          if ((puVar26 == (ulong *)0x0) && (puVar27 == (ulong *)&DAT_fffffffffffffff8)) {
            puVar26 = puVar35;
          }
          uVar20 = (int)uVar32 + iVar24;
          iVar24 = iVar24 + 1;
          uVar32 = (ulong)(uVar20 & uVar34);
          puVar35 = (ulong *)(lVar36 + uVar32 * 0x10);
          puVar27 = *(ulong **)(lVar36 + uVar32 * 0x10);
          if (puVar22 == puVar27) goto LAB_00cc81fc;
        } while (puVar27 != (ulong *)0xfffffffffffffffc);
        if (puVar26 != (ulong *)0x0) {
          iVar24 = *(int *)(param_3 + 0x20) + 1;
          goto LAB_00cc7e68;
        }
      }
LAB_00cc81fc:
      puVar26 = puVar35;
      iVar24 = *(int *)(param_3 + 0x20) + 1;
      goto LAB_00cc7e68;
    }
LAB_00cc7540:
    puVar35 = puVar26 + 1;
    if (puVar26[1] != 0) {
      FUN_00ef1b74(puVar35);
    }
  }
  *puVar35 = (ulong)puVar22;
  if (puVar22 != (ulong *)0x0) {
    FUN_00ef4498(puVar35,puVar22,2);
  }
LAB_00cc756c:
  puVar19 = puVar19 + 1;
  puVar22 = local_2b0;
  goto joined_r0x00cc7508;
LAB_00cc778c:
  puVar14 = puVar22 + local_2a8;
  if (puVar22 != puVar14) {
LAB_00cc7814:
    uVar32 = *puVar22;
    uVar34 = (uint)uVar32;
    if (*(char *)(param_3 + 0x30) == '\0') {
      *(undefined1 *)(param_3 + 0x30) = 1;
      *(undefined8 *)(param_3 + 0x18) = 0;
      uVar20 = 0;
      puVar35 = (ulong *)0x0;
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 0;
LAB_00cc783c:
      uVar11 = uVar20 * 2 - 1;
      uVar11 = uVar11 | uVar11 >> 1;
      uVar11 = uVar11 | uVar11 >> 2;
      uVar11 = uVar11 | uVar11 >> 4;
      uVar11 = uVar11 | uVar11 >> 8;
      uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
      if (uVar11 < 0x40) {
        uVar11 = 0x40;
      }
      *(uint *)(param_3 + 0x28) = uVar11;
      puVar19 = operator_new((ulong)uVar11 << 4);
      *(undefined8 **)(param_3 + 0x18) = puVar19;
      if (puVar35 == (ulong *)0x0) {
        uVar20 = *(uint *)(param_3 + 0x28);
        *(undefined4 *)(param_3 + 0x20) = 0;
        *(undefined4 *)(param_3 + 0x24) = 0;
        puVar3 = puVar19 + (ulong)uVar20 * 2;
        if (puVar19 != puVar3) {
          do {
            if (puVar19 != (undefined8 *)0x0) {
              *puVar19 = 0xfffffffffffffffc;
            }
            puVar19 = puVar19 + 2;
          } while (puVar3 != puVar19);
          goto LAB_00cc807c;
        }
        iVar24 = 1;
      }
      else {
        *(undefined4 *)(param_3 + 0x20) = 0;
        *(undefined4 *)(param_3 + 0x24) = 0;
        puVar3 = puVar19 + (ulong)*(uint *)(param_3 + 0x28) * 2;
        for (; puVar19 != puVar3; puVar19 = puVar19 + 2) {
          if (puVar19 != (undefined8 *)0x0) {
            *puVar19 = 0xfffffffffffffffc;
          }
        }
        puVar26 = puVar35 + 1;
        uVar31 = uRam0000000000000000;
        for (puVar27 = puVar35; puVar35 + (ulong)uVar20 * 2 != puVar27; puVar27 = puVar27 + 2) {
          uRam0000000000000000 = *puVar27;
          if ((uRam0000000000000000 != 0xfffffffffffffffc) &&
             (uRam0000000000000000 != 0xfffffffffffffff8)) {
            lVar36 = *(long *)(param_3 + 0x18);
            if (*(int *)(param_3 + 0x28) == 0) {
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1000,0xcc79a0);
              (*pcVar9)();
            }
            uVar11 = *(int *)(param_3 + 0x28) - 1;
            uVar23 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar11);
            puVar28 = (ulong *)(lVar36 + uVar23 * 0x10);
            uVar25 = *(ulong *)(lVar36 + uVar23 * 0x10);
            if ((uRam0000000000000000 != uVar25) && (uVar25 != 0xfffffffffffffffc)) {
              iVar24 = 1;
              puVar30 = (ulong *)0x0;
              do {
                if ((puVar30 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff8)) {
                  puVar30 = puVar28;
                }
                uVar1 = (int)uVar23 + iVar24;
                iVar24 = iVar24 + 1;
                uVar23 = (ulong)(uVar1 & uVar11);
                puVar28 = (ulong *)(lVar36 + uVar23 * 0x10);
                uVar25 = *(ulong *)(lVar36 + uVar23 * 0x10);
                if (uRam0000000000000000 == uVar25) goto LAB_00cc78f4;
              } while (uVar25 != 0xfffffffffffffffc);
              if (puVar30 != (ulong *)0x0) {
                puVar28 = puVar30;
              }
            }
LAB_00cc78f4:
            *puVar28 = uRam0000000000000000;
            uRam0000000000000000 = uVar31;
            puVar28[1] = *puVar26;
            if (*puVar26 != 0) {
              FUN_00ef4ba0(puVar26,*puVar26,puVar28 + 1);
              *puVar26 = 0;
            }
            *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
            uVar31 = uRam0000000000000000;
            if (*puVar26 != 0) {
              FUN_00ef1b74(puVar26);
              uVar31 = uRam0000000000000000;
            }
          }
          uRam0000000000000000 = uVar31;
          puVar26 = puVar26 + 2;
          uVar31 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar31;
        operator_delete(puVar35);
LAB_00cc807c:
        puVar19 = *(undefined8 **)(param_3 + 0x18);
        uVar20 = *(uint *)(param_3 + 0x28);
        iVar24 = *(int *)(param_3 + 0x20) + 1;
      }
      if (uVar20 == 0) goto LAB_00cc7f24;
      uVar23 = (ulong)(uVar20 - 1 & (uVar34 >> 4 ^ uVar34 >> 9));
      puVar35 = puVar19 + uVar23 * 2;
      uVar25 = puVar19[uVar23 * 2];
      puVar26 = puVar35;
      if ((uVar32 != uVar25) && (uVar25 != 0xfffffffffffffffc)) {
        iVar29 = 1;
        puVar27 = (ulong *)0x0;
        do {
          if ((puVar27 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff8)) {
            puVar27 = puVar35;
          }
          uVar34 = (int)uVar23 + iVar29;
          iVar29 = iVar29 + 1;
          uVar23 = (ulong)(uVar34 & uVar20 - 1);
          puVar35 = puVar19 + uVar23 * 2;
          uVar25 = puVar19[uVar23 * 2];
          puVar26 = puVar35;
          if (uVar32 == uVar25) goto LAB_00cc7da0;
        } while (uVar25 != 0xfffffffffffffffc);
        puVar26 = puVar27;
        if (puVar27 == (ulong *)0x0) {
          puVar26 = puVar35;
        }
      }
    }
    else {
      uVar20 = *(uint *)(param_3 + 0x28);
      puVar35 = *(ulong **)(param_3 + 0x18);
      if (uVar20 == 0) goto LAB_00cc783c;
      uVar11 = (uint)(uVar32 >> 4) & 0xfffffff ^ uVar34 >> 9;
      uVar25 = (ulong)(uVar20 - 1 & uVar11);
      puVar26 = puVar35 + uVar25 * 2;
      uVar23 = puVar35[uVar25 * 2];
      if (uVar32 == uVar23) {
LAB_00cc77dc:
        puVar35 = puVar26 + 1;
        if (puVar26[1] != 0) {
          FUN_00ef1b74(puVar35);
        }
        goto LAB_00cc77f0;
      }
      if (uVar23 != 0xfffffffffffffffc) {
        iVar24 = 1;
        puVar27 = (ulong *)0x0;
        do {
          if ((puVar27 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff8)) {
            puVar27 = puVar26;
          }
          uVar1 = (int)uVar25 + iVar24;
          iVar24 = iVar24 + 1;
          uVar25 = (ulong)(uVar1 & uVar20 - 1);
          puVar26 = puVar35 + uVar25 * 2;
          uVar23 = puVar35[uVar25 * 2];
          if (uVar32 == uVar23) goto LAB_00cc77dc;
        } while (uVar23 != 0xfffffffffffffffc);
        if (puVar27 != (ulong *)0x0) {
          puVar26 = puVar27;
        }
      }
      iVar24 = *(int *)(param_3 + 0x20) + 1;
      if (uVar20 * 3 <= (uint)(iVar24 * 4)) goto LAB_00cc783c;
      if (uVar20 >> 3 < (uVar20 - *(int *)(param_3 + 0x24)) - iVar24) goto LAB_00cc7da0;
      FUN_00cc60ec(param_3 + 0x18);
      lVar36 = *(long *)(param_3 + 0x18);
      if (*(int *)(param_3 + 0x28) == 0) goto LAB_00cc7f1c;
      uVar34 = *(int *)(param_3 + 0x28) - 1;
      uVar23 = (ulong)(uVar11 & uVar34);
      puVar35 = (ulong *)(lVar36 + uVar23 * 0x10);
      uVar25 = *(ulong *)(lVar36 + uVar23 * 0x10);
      if ((uVar32 != uVar25) && (uVar25 != 0xfffffffffffffffc)) {
        iVar24 = 1;
        puVar26 = (ulong *)0x0;
        do {
          if ((puVar26 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff8)) {
            puVar26 = puVar35;
          }
          uVar20 = (int)uVar23 + iVar24;
          iVar24 = iVar24 + 1;
          uVar23 = (ulong)(uVar20 & uVar34);
          puVar35 = (ulong *)(lVar36 + uVar23 * 0x10);
          uVar25 = *(ulong *)(lVar36 + uVar23 * 0x10);
          if (uVar32 == uVar25) goto LAB_00cc7ef4;
        } while (uVar25 != 0xfffffffffffffffc);
        if (puVar26 != (ulong *)0x0) {
          iVar24 = *(int *)(param_3 + 0x20) + 1;
          goto LAB_00cc7da0;
        }
      }
LAB_00cc7ef4:
      puVar26 = puVar35;
      iVar24 = *(int *)(param_3 + 0x20) + 1;
    }
LAB_00cc7da0:
    *(int *)(param_3 + 0x20) = iVar24;
    if (*puVar26 != 0xfffffffffffffffc) {
      *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + -1;
    }
    *puVar26 = uVar32;
    puVar35 = puVar26 + 1;
    puVar26[1] = 0;
LAB_00cc77f0:
    *puVar35 = uVar32;
    if (uVar32 != 0) {
      FUN_00ef4498(puVar35,uVar32,2);
    }
    puVar22 = puVar22 + 1;
    if (puVar14 == puVar22) goto LAB_00cc79a8;
    goto LAB_00cc7814;
  }
LAB_00cc79a8:
  puVar22 = local_1c0 + local_1b8;
  puVar14 = local_1c0;
joined_r0x00cc79c0:
  if (puVar14 == puVar22) {
    lVar36 = 0;
    if (*(long *)(param_2 + 0x50) != 0) {
      lVar36 = *(long *)(param_2 + 0x50) + -0x18;
    }
    lVar36 = FUN_00cc66f0(param_3,lVar36);
    lVar36 = *(long *)(lVar36 + 0x10) + 0x18;
    if (lVar36 != param_1 + 0x48) {
      do {
        if (lVar36 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1000,0xcc7d44);
          (*pcVar9)();
        }
        for (lVar33 = *(long *)(lVar36 + 0x18); lVar36 + 0x10 != lVar33;
            lVar33 = *(long *)(lVar33 + 8)) {
          if (lVar33 == 0) {
            lVar15 = 0;
          }
          else {
            lVar15 = lVar33 + -0x18;
          }
          FUN_00d3534c(local_318,param_3,param_4 ^ 1,param_8,param_9);
          FUN_00d3b35c(local_318,lVar15);
          FUN_00d353ec(local_318);
        }
        lVar36 = *(long *)(lVar36 + 8);
      } while (param_1 + 0x48 != lVar36);
    }
    if (local_120 != local_118) {
      free(local_118);
    }
    if (local_170 != auStack_160) {
      free(local_170);
    }
    if (local_1c0 != local_1b0) {
      free(local_1c0);
    }
    if (local_210 != auStack_200) {
      free(local_210);
    }
    if (local_260 != local_250) {
      free(local_260);
    }
    if (local_2b0 != local_2a0) {
      free(local_2b0);
    }
    if (local_300 != local_2f0) {
      free(local_300);
    }
    if (local_2e0 != local_2d0) {
      free(local_2e0);
    }
    return;
  }
  uVar32 = *puVar14;
  uVar34 = (uint)uVar32;
  if (*(char *)(param_3 + 0x30) == '\0') {
    *(undefined1 *)(param_3 + 0x30) = 1;
    *(undefined8 *)(param_3 + 0x18) = 0;
    uVar20 = 0;
    puVar35 = (ulong *)0x0;
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x24) = 0;
LAB_00cc7a58:
    uVar11 = uVar20 * 2 - 1;
    uVar11 = uVar11 | uVar11 >> 1;
    uVar11 = uVar11 | uVar11 >> 2;
    uVar11 = uVar11 | uVar11 >> 4;
    uVar11 = uVar11 | uVar11 >> 8;
    uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
    if (uVar11 < 0x40) {
      uVar11 = 0x40;
    }
    *(uint *)(param_3 + 0x28) = uVar11;
    puVar19 = operator_new((ulong)uVar11 << 4);
    *(undefined8 **)(param_3 + 0x18) = puVar19;
    if (puVar35 == (ulong *)0x0) {
      uVar20 = *(uint *)(param_3 + 0x28);
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 0;
      puVar3 = puVar19 + (ulong)uVar20 * 2;
      if (puVar19 != puVar3) {
        do {
          if (puVar19 != (undefined8 *)0x0) {
            *puVar19 = 0xfffffffffffffffc;
          }
          puVar19 = puVar19 + 2;
        } while (puVar3 != puVar19);
        goto LAB_00cc7fec;
      }
      iVar24 = 1;
    }
    else {
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 0;
      puVar3 = puVar19 + (ulong)*(uint *)(param_3 + 0x28) * 2;
      for (; puVar19 != puVar3; puVar19 = puVar19 + 2) {
        if (puVar19 != (undefined8 *)0x0) {
          *puVar19 = 0xfffffffffffffffc;
        }
      }
      puVar26 = puVar35 + 1;
      uVar31 = uRam0000000000000000;
      for (puVar27 = puVar35; puVar35 + (ulong)uVar20 * 2 != puVar27; puVar27 = puVar27 + 2) {
        uRam0000000000000000 = *puVar27;
        if ((uRam0000000000000000 != 0xfffffffffffffffc) &&
           (uRam0000000000000000 != 0xfffffffffffffff8)) {
          lVar36 = *(long *)(param_3 + 0x18);
          if (*(int *)(param_3 + 0x28) == 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1000,0xcc7bbc);
            (*pcVar9)();
          }
          uVar11 = *(int *)(param_3 + 0x28) - 1;
          uVar23 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar11);
          puVar28 = (ulong *)(lVar36 + uVar23 * 0x10);
          uVar25 = *(ulong *)(lVar36 + uVar23 * 0x10);
          if ((uRam0000000000000000 != uVar25) && (uVar25 != 0xfffffffffffffffc)) {
            iVar24 = 1;
            puVar30 = (ulong *)0x0;
            do {
              if ((puVar30 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff8)) {
                puVar30 = puVar28;
              }
              uVar1 = (int)uVar23 + iVar24;
              iVar24 = iVar24 + 1;
              uVar23 = (ulong)(uVar1 & uVar11);
              puVar28 = (ulong *)(lVar36 + uVar23 * 0x10);
              uVar25 = *(ulong *)(lVar36 + uVar23 * 0x10);
              if (uRam0000000000000000 == uVar25) goto LAB_00cc7b10;
            } while (uVar25 != 0xfffffffffffffffc);
            if (puVar30 != (ulong *)0x0) {
              puVar28 = puVar30;
            }
          }
LAB_00cc7b10:
          *puVar28 = uRam0000000000000000;
          uRam0000000000000000 = uVar31;
          puVar28[1] = *puVar26;
          if (*puVar26 != 0) {
            FUN_00ef4ba0(puVar26,*puVar26,puVar28 + 1);
            *puVar26 = 0;
          }
          *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
          uVar31 = uRam0000000000000000;
          if (*puVar26 != 0) {
            FUN_00ef1b74(puVar26);
            uVar31 = uRam0000000000000000;
          }
        }
        uRam0000000000000000 = uVar31;
        puVar26 = puVar26 + 2;
        uVar31 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar31;
      operator_delete(puVar35);
LAB_00cc7fec:
      puVar19 = *(undefined8 **)(param_3 + 0x18);
      uVar20 = *(uint *)(param_3 + 0x28);
      iVar24 = *(int *)(param_3 + 0x20) + 1;
    }
    if (uVar20 == 0) goto LAB_00cc7f24;
    uVar23 = (ulong)(uVar20 - 1 & (uVar34 >> 4 ^ uVar34 >> 9));
    puVar35 = puVar19 + uVar23 * 2;
    uVar25 = puVar19[uVar23 * 2];
    puVar26 = puVar35;
    if ((uVar32 != uVar25) && (uVar25 != 0xfffffffffffffffc)) {
      iVar29 = 1;
      puVar27 = (ulong *)0x0;
      do {
        if ((puVar27 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff8)) {
          puVar27 = puVar35;
        }
        uVar34 = (int)uVar23 + iVar29;
        iVar29 = iVar29 + 1;
        uVar23 = (ulong)(uVar34 & uVar20 - 1);
        puVar35 = puVar19 + uVar23 * 2;
        uVar25 = puVar19[uVar23 * 2];
        puVar26 = puVar35;
        if (uVar32 == uVar25) goto LAB_00cc7e04;
      } while (uVar25 != 0xfffffffffffffffc);
      puVar26 = puVar27;
      if (puVar27 == (ulong *)0x0) {
        puVar26 = puVar35;
      }
    }
  }
  else {
    uVar20 = *(uint *)(param_3 + 0x28);
    puVar35 = *(ulong **)(param_3 + 0x18);
    if (uVar20 == 0) goto LAB_00cc7a58;
    uVar11 = (uint)(uVar32 >> 4) & 0xfffffff ^ uVar34 >> 9;
    uVar25 = (ulong)(uVar20 - 1 & uVar11);
    puVar26 = puVar35 + uVar25 * 2;
    uVar23 = puVar35[uVar25 * 2];
    if (uVar32 == uVar23) {
LAB_00cc79f8:
      puVar35 = puVar26 + 1;
      if (puVar26[1] != 0) {
        FUN_00ef1b74(puVar35);
      }
      goto LAB_00cc7a0c;
    }
    if (uVar23 != 0xfffffffffffffffc) {
      iVar24 = 1;
      puVar27 = (ulong *)0x0;
      do {
        if ((puVar27 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff8)) {
          puVar27 = puVar26;
        }
        uVar1 = (int)uVar25 + iVar24;
        iVar24 = iVar24 + 1;
        uVar25 = (ulong)(uVar1 & uVar20 - 1);
        puVar26 = puVar35 + uVar25 * 2;
        uVar23 = puVar35[uVar25 * 2];
        if (uVar32 == uVar23) goto LAB_00cc79f8;
      } while (uVar23 != 0xfffffffffffffffc);
      if (puVar27 != (ulong *)0x0) {
        puVar26 = puVar27;
      }
    }
    iVar24 = *(int *)(param_3 + 0x20) + 1;
    if (uVar20 * 3 <= (uint)(iVar24 * 4)) goto LAB_00cc7a58;
    if (uVar20 >> 3 < (uVar20 - *(int *)(param_3 + 0x24)) - iVar24) goto LAB_00cc7e04;
    FUN_00cc60ec(param_3 + 0x18);
    lVar36 = *(long *)(param_3 + 0x18);
    if (*(int *)(param_3 + 0x28) == 0) {
LAB_00cc7f1c:
      iVar24 = *(int *)(param_3 + 0x20) + 1;
LAB_00cc7f24:
      *(int *)(param_3 + 0x20) = iVar24;
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0xcc7f34);
      (*pcVar9)();
    }
    uVar34 = *(int *)(param_3 + 0x28) - 1;
    uVar23 = (ulong)(uVar11 & uVar34);
    puVar35 = (ulong *)(lVar36 + uVar23 * 0x10);
    uVar25 = *(ulong *)(lVar36 + uVar23 * 0x10);
    if ((uVar32 != uVar25) && (uVar25 != 0xfffffffffffffffc)) {
      iVar24 = 1;
      puVar26 = (ulong *)0x0;
      do {
        if ((puVar26 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff8)) {
          puVar26 = puVar35;
        }
        uVar20 = (int)uVar23 + iVar24;
        iVar24 = iVar24 + 1;
        uVar23 = (ulong)(uVar20 & uVar34);
        puVar35 = (ulong *)(lVar36 + uVar23 * 0x10);
        uVar25 = *(ulong *)(lVar36 + uVar23 * 0x10);
        if (uVar32 == uVar25) goto LAB_00cc7f6c;
      } while (uVar25 != 0xfffffffffffffffc);
      if (puVar26 != (ulong *)0x0) {
        iVar24 = *(int *)(param_3 + 0x20) + 1;
        goto LAB_00cc7e04;
      }
    }
LAB_00cc7f6c:
    puVar26 = puVar35;
    iVar24 = *(int *)(param_3 + 0x20) + 1;
  }
LAB_00cc7e04:
  *(int *)(param_3 + 0x20) = iVar24;
  if (*puVar26 != 0xfffffffffffffffc) {
    *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + -1;
  }
  *puVar26 = uVar32;
  puVar35 = puVar26 + 1;
  puVar26[1] = 0;
LAB_00cc7a0c:
  *puVar35 = uVar32;
  if (uVar32 != 0) {
    FUN_00ef4498(puVar35,uVar32,2);
  }
  puVar14 = puVar14 + 1;
  goto joined_r0x00cc79c0;
}

