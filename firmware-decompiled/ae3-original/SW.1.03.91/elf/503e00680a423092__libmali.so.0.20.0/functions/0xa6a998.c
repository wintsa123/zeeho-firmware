// 功能：功能未能确认；可见对 memmove、_M_erase 的调用。
// rea decompile_all
// name: FUN_00a6a998
// address: 0xa6a998
// body: available
// range: 0xa6a998-0xa6d1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a6a998(long param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 uVar6;
  byte bVar7;
  ushort uVar8;
  char cVar9;
  bool bVar10;
  code *pcVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  long lVar20;
  char *pcVar21;
  ulong *puVar22;
  ulong uVar23;
  ulong *puVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong *puVar29;
  ulong *puVar30;
  undefined4 *puVar31;
  long *plVar32;
  long lVar33;
  ushort *puVar34;
  uint uVar35;
  ulong *puVar36;
  int iVar37;
  uint uVar38;
  long *plVar39;
  undefined8 *puVar40;
  ulong *puVar41;
  size_t sVar42;
  long lVar43;
  int *piVar44;
  void *pvVar45;
  undefined1 *puVar46;
  long *plVar47;
  long lVar48;
  ulong *puVar49;
  ulong uVar50;
  long lVar51;
  long local_2d0;
  uint local_234;
  undefined8 local_230;
  ulong local_228;
  long *local_220;
  ulong *local_218;
  int local_210;
  int local_20c;
  uint local_208;
  ulong *local_200;
  int local_1f8;
  int local_1f4;
  uint local_1f0;
  undefined8 local_1e8;
  uint local_1e0;
  uint local_1dc;
  ulong local_1d8;
  ulong *local_1d0;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0 [4];
  undefined1 *local_1b0;
  uint local_1a8;
  uint local_1a4;
  undefined1 auStack_1a0 [64];
  undefined1 *local_160;
  uint local_158;
  uint local_154;
  undefined1 auStack_150 [64];
  ulong *local_110;
  uint local_108;
  uint local_104;
  ulong local_100 [32];
  
  cVar12 = FUN_00f014e4(param_1,*param_2);
  if (cVar12 != '\0') {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x1d1) = 0;
  *(undefined1 *)(param_1 + 0x1d0) = 0;
  uVar16 = 0;
  plVar39 = (long *)param_2[2];
  if (*(code **)(*plVar39 + 0x28) != (code *)&LAB_005bb2fc) {
    uVar16 = (**(code **)(*plVar39 + 0x28))(plVar39);
  }
  *(undefined8 *)(param_1 + 0x70) = uVar16;
  uVar16 = 0;
  if (*(code **)(*plVar39 + 0x38) != (code *)&LAB_005c4100) {
    uVar16 = (**(code **)(*plVar39 + 0x38))(plVar39);
  }
  *(undefined8 *)(param_1 + 0x78) = uVar16;
  uVar16 = 0;
  if (*(code **)(*plVar39 + 0x70) != (code *)&LAB_005bb30c) {
    uVar16 = (**(code **)(*plVar39 + 0x70))(plVar39);
  }
  *(undefined8 *)(param_1 + 0x80) = uVar16;
  *(undefined8 *)(param_1 + 0x88) = param_2[7];
  *(undefined8 *)(param_1 + 0x90) = param_2[5];
  FUN_00b38034(param_1 + 0x98,plVar39);
  uVar17 = **(ulong **)(**(long **)(param_1 + 0x90) + 0x160) & 1;
  *(char *)(param_1 + 0x1b0) = (char)uVar17;
  if (uVar17 != 0) {
    uVar14 = (**(code **)(**(long **)(param_1 + 0x80) + 0xd0))(*(long **)(param_1 + 0x80));
    uVar27 = (ulong)uVar14;
    uVar17 = (ulong)*(uint *)(param_1 + 0x300);
    if (uVar27 < uVar17) {
      puVar19 = *(undefined4 **)(param_1 + 0x2f8);
      *(uint *)(param_1 + 0x300) = uVar14;
      puVar31 = puVar19 + uVar27;
    }
    else if (uVar17 < uVar27) {
      if (*(uint *)(param_1 + 0x304) < uVar27) {
        FUN_00ffe354(param_1 + 0x2f8,param_1 + 0x308,uVar27,4);
        uVar17 = (ulong)*(uint *)(param_1 + 0x300);
      }
      puVar19 = *(undefined4 **)(param_1 + 0x2f8);
      puVar31 = puVar19 + uVar17;
      if (puVar31 != puVar19 + uVar27) {
        do {
          if (puVar31 != (undefined4 *)0x0) {
            *puVar31 = 0;
          }
          puVar31 = puVar31 + 1;
        } while (puVar19 + uVar27 != puVar31);
        puVar19 = *(undefined4 **)(param_1 + 0x2f8);
        puVar31 = puVar19 + uVar27;
      }
      *(uint *)(param_1 + 0x300) = uVar14;
    }
    else {
      puVar19 = *(undefined4 **)(param_1 + 0x2f8);
      puVar31 = puVar19 + uVar17;
    }
    if (puVar19 != puVar31) {
      memset(puVar19,0,((long)puVar31 - (long)(puVar19 + 1) & 0xfffffffffffffffcU) + 4);
    }
    uVar17 = (ulong)*(uint *)(param_1 + 0x330);
    if (uVar27 < uVar17) {
LAB_00a6ac2c:
      *(uint *)(param_1 + 0x330) = uVar14;
    }
    else if (uVar17 < uVar27) {
      if (*(uint *)(param_1 + 0x334) < uVar27) {
        FUN_00ffe354(param_1 + 0x328,param_1 + 0x338,uVar27,4);
        uVar17 = (ulong)*(uint *)(param_1 + 0x330);
      }
      lVar20 = *(long *)(param_1 + 0x328);
      for (puVar31 = (undefined4 *)(lVar20 + uVar17 * 4);
          puVar31 != (undefined4 *)(lVar20 + uVar27 * 4); puVar31 = puVar31 + 1) {
        if (puVar31 != (undefined4 *)0x0) {
          *puVar31 = 0;
        }
      }
      goto LAB_00a6ac2c;
    }
    if (uVar14 != 0) {
      lVar20 = 0;
      uVar38 = 0;
      do {
        lVar33 = *(long *)(param_1 + 0x328);
        uVar35 = uVar38 + 1;
        uVar15 = (**(code **)(**(long **)(param_1 + 0x80) + 0xe0))
                           (*(long **)(param_1 + 0x80),param_2,uVar38);
        *(undefined4 *)(lVar33 + lVar20) = uVar15;
        lVar20 = lVar20 + 4;
        uVar38 = uVar35;
      } while (uVar35 != uVar14);
    }
  }
  puVar18 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar18 == (code *)&LAB_005ce910) {
    puVar26 = (undefined8 *)puVar18[1];
    if (puVar26 == (undefined8 *)puVar18[2]) goto LAB_00a6ab14;
    if ((undefined *)*puVar26 != &DAT_013eb090) {
      do {
        puVar26 = puVar26 + 2;
        if ((undefined8 *)puVar18[2] == puVar26) goto LAB_00a6ab14;
      } while ((undefined *)*puVar26 != &DAT_013eb090);
    }
    plVar39 = (long *)puVar26[1];
  }
  else {
    plVar39 = (long *)(**(code **)*puVar18)(puVar18,&DAT_013eb090);
  }
  uVar16 = (**(code **)(*plVar39 + 0x60))(plVar39,&DAT_013eb090);
  *(undefined8 *)(param_1 + 0x1c0) = uVar16;
  puVar18 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar18 == (code *)&LAB_005ce910) {
    puVar26 = (undefined8 *)puVar18[1];
    if (puVar26 == (undefined8 *)puVar18[2]) goto LAB_00a6ab14;
    if ((undefined *)*puVar26 != &DAT_013eac10) {
      do {
        puVar26 = puVar26 + 2;
        if ((undefined8 *)puVar18[2] == puVar26) goto LAB_00a6ab14;
      } while ((undefined *)*puVar26 != &DAT_013eac10);
    }
    plVar39 = (long *)puVar26[1];
  }
  else {
    plVar39 = (long *)(**(code **)*puVar18)(puVar18,&DAT_013eac10);
  }
  uVar16 = (**(code **)(*plVar39 + 0x60))(plVar39,&DAT_013eac10);
  *(undefined8 *)(param_1 + 0x1c8) = uVar16;
  puVar18 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar18 == (code *)&LAB_005ce910) {
    puVar26 = (undefined8 *)puVar18[1];
    if (puVar26 == (undefined8 *)puVar18[2]) {
LAB_00a6ab14:
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1000,0xa6ab20);
      (*pcVar11)();
    }
    if ((undefined *)*puVar26 != &DAT_013f4188) {
      do {
        puVar26 = puVar26 + 2;
        if ((undefined8 *)puVar18[2] == puVar26) goto LAB_00a6ab14;
      } while ((undefined *)*puVar26 != &DAT_013f4188);
    }
    plVar39 = (long *)puVar26[1];
  }
  else {
    plVar39 = (long *)(**(code **)*puVar18)(puVar18,&DAT_013f4188);
  }
  lVar20 = (**(code **)(*plVar39 + 0x60))(plVar39,&DAT_013f4188);
  *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(lVar20 + 0x28);
  local_1b0 = auStack_1a0;
  pvVar45 = *(void **)(*(long *)(param_1 + 0x1c0) + 0x88);
  local_1a8 = 0;
  sVar42 = *(long *)(*(long *)(param_1 + 0x1c0) + 0x90) - (long)pvVar45;
  local_1a4 = 8;
  uVar17 = (long)sVar42 >> 3;
  if (uVar17 < 9) {
    uVar27 = 0;
    lVar20 = 0;
  }
  else {
    FUN_00ffe354(&local_1b0,auStack_1a0,uVar17,8);
    uVar27 = (ulong)local_1a8;
    lVar20 = uVar27 << 3;
  }
  if (uVar17 != 0) {
    memmove(local_1b0 + lVar20,pvVar45,sVar42);
    uVar27 = (ulong)local_1a8;
  }
  uVar27 = uVar27 + uVar17;
  local_1a8 = (uint)uVar27;
LAB_00a6ae60:
  uVar14 = (uint)uVar27;
  do {
    if (uVar14 == 0) {
      uVar6 = *(undefined1 *)(param_1 + 0x1d0);
      if (local_1b0 == auStack_1a0) {
        return uVar6;
      }
      free(local_1b0);
      return uVar6;
    }
    local_1a8 = (int)uVar27 - 1;
    plVar39 = *(long **)(local_1b0 + (uVar27 & 0xffffffff) * 8 + -8);
    *(long **)(param_1 + 0x1d8) = plVar39;
    *(undefined8 *)(param_1 + 0x1e0) = 0;
    *(undefined4 *)(param_1 + 0x1f0) = 0;
    if (*(char *)(param_1 + 0x1b0) == '\0') {
      FUN_00a6d6bc(plVar39,param_1 + 0x1e8);
      cVar12 = *(char *)(param_1 + 0x1b0);
    }
    else {
      lVar20 = FUN_00a6db18(plVar39);
      if (lVar20 == 0) {
LAB_00a6d128:
        uVar27 = (ulong)local_1a8;
        pvVar45 = *(void **)(*(long *)(param_1 + 0x1d8) + 8);
        sVar42 = *(long *)(*(long *)(param_1 + 0x1d8) + 0x10) - (long)pvVar45;
        uVar17 = (long)sVar42 >> 3;
        if (local_1a4 - uVar27 < uVar17) {
          FUN_00ffe354(&local_1b0,auStack_1a0,uVar17 + uVar27,8);
          uVar27 = (ulong)local_1a8;
        }
        if (uVar17 != 0) {
          memmove(local_1b0 + uVar27 * 8,pvVar45,sVar42);
          uVar27 = (ulong)local_1a8;
        }
        uVar27 = uVar27 + uVar17;
        local_1a8 = (uint)uVar27;
        goto LAB_00a6ae60;
      }
      while (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0) {
        lVar20 = FUN_00a6db18(plVar39);
        if (lVar20 != 0) goto LAB_00a6d128;
      }
      FUN_00a6d6bc(*(undefined8 *)(param_1 + 0x1d8),param_1 + 0x1e8);
      cVar12 = *(char *)(param_1 + 0x1b0);
    }
    if (cVar12 != '\0') break;
    FUN_00a66d10(param_1);
    uVar27 = (ulong)local_1a8;
    uVar14 = local_1a8;
  } while( true );
  lVar20 = *(long *)(param_1 + 0x1c8);
  uVar17 = **(ulong **)(*(long *)(param_1 + 0x1d8) + 0x20);
  FUN_00a4d360(lVar20);
  lVar20 = *(long *)(lVar20 + 0x4a0);
  local_230 = 0;
  uVar14 = *(uint *)(lVar20 + 0x28);
  lVar20 = *(long *)(lVar20 + 0x18);
  if (uVar14 != 0) {
    uVar27 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar14 - 1);
    lVar33 = uVar27 * 0x10;
    if (uVar17 == *(ulong *)(lVar20 + lVar33)) {
LAB_00a6af58:
      if (lVar20 + lVar33 == lVar20 + (ulong)uVar14 * 0x10) {
LAB_00a6d0fc:
        local_230 = 0;
      }
      else {
        local_230 = *(undefined8 *)(lVar20 + lVar33 + 8);
      }
    }
    else if (*(ulong *)(lVar20 + lVar33) != 0xfffffffffffffff8) {
      iVar13 = 1;
      do {
        uVar38 = (int)uVar27 + iVar13;
        iVar13 = iVar13 + 1;
        uVar27 = (ulong)(uVar38 & uVar14 - 1);
        lVar33 = uVar27 * 0x10;
        if (uVar17 == *(ulong *)(lVar20 + lVar33)) goto LAB_00a6af58;
      } while (*(ulong *)(lVar20 + lVar33) != 0xfffffffffffffff8);
      goto LAB_00a6d0fc;
    }
  }
  *(undefined1 *)(param_1 + 0x1d1) = 1;
  lVar20 = FUN_00a64b18(param_1);
  if (lVar20 != 0) {
    local_104 = 0x20;
    local_108 = 0;
    local_158 = 0;
    local_208 = 0;
    local_154 = 8;
    local_218 = (ulong *)0x0;
    local_210 = 0;
    local_20c = 0;
    local_1f0 = 0;
    local_200 = (ulong *)0x0;
    local_1f8 = 0;
    local_1f4 = 0;
    local_160 = auStack_150;
    local_110 = local_100;
    FUN_00a4bfa4(&local_160,&local_230);
    uVar17 = (ulong)local_158;
LAB_00a6aff0:
    if ((int)uVar17 != 0) {
      do {
        uVar27 = uVar17 & 0xffffffff;
        uVar17 = uVar27 - 1;
        local_1e8 = *(ulong **)(local_160 + uVar27 * 8 + -8);
        local_158 = (uint)uVar17;
        iVar13 = *(int *)(*(long *)(param_1 + 0x1c0) + 0x80);
        uVar27 = *local_1e8;
        lVar33 = *(long *)(*(long *)(param_1 + 0x1c0) + 0x70);
        if (iVar13 != 0) {
          uVar14 = iVar13 - 1;
          uVar28 = (ulong)(((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9) & uVar14);
          lVar51 = uVar28 * 0x10;
          if (uVar27 == *(ulong *)(lVar33 + lVar51)) {
LAB_00a6b048:
            lVar33 = *(long *)(lVar33 + lVar51 + 8);
            if ((lVar33 != 0) && (*(char *)(**(long **)(lVar33 + 0x20) + 0xb4) != '\0'))
            goto LAB_00a6aff0;
          }
          else if (*(ulong *)(lVar33 + lVar51) != 0xfffffffffffffff8) {
            iVar13 = 1;
            do {
              uVar38 = (int)uVar28 + iVar13;
              iVar13 = iVar13 + 1;
              uVar28 = (ulong)(uVar38 & uVar14);
              lVar51 = uVar28 * 0x10;
              if (uVar27 == *(ulong *)(lVar33 + lVar51)) goto LAB_00a6b048;
            } while (*(ulong *)(lVar33 + lVar51) != 0xfffffffffffffff8);
          }
        }
        iVar13 = FUN_00a37f78(*(long *)(param_1 + 0x1d8) + 0x38,uVar27);
        if (iVar13 != 0) {
          FUN_00a4bfa4(&local_110,&local_1e8);
          puVar49 = local_1e8;
          uVar28 = local_1e8[3];
          uVar17 = local_1e8[4];
          if ((uint)(*(long *)(uVar27 + 0x60) - *(long *)(uVar27 + 0x58) >> 3) < 0x19) {
            lVar33 = FUN_00a6a190(&local_200,&local_1e8);
            iVar13 = (int)((long)(uVar17 - uVar28) >> 3);
            *(int *)(lVar33 + 8) = iVar13;
            uVar14 = iVar13 - 1;
            if (-1 < (int)uVar14) goto code_r0x00a6b2bc;
          }
          else {
            lVar33 = FUN_00a6a190(&local_200,&local_1e8);
            *(undefined4 *)(lVar33 + 8) = 0;
          }
        }
        uVar17 = (ulong)local_158;
        if (local_158 == 0) break;
      } while( true );
    }
    if (local_108 != 0) {
      *(undefined4 *)(param_1 + 0x240) = 0;
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)(param_1 + 0x2c8),*(_Rb_tree_node **)(param_1 + 0x2d8));
      puVar26 = *(undefined8 **)(param_1 + 0x358);
      *(long *)(param_1 + 0x2e0) = param_1 + 0x2d0;
      *(long *)(param_1 + 0x2e8) = param_1 + 0x2d0;
      *(undefined8 *)(param_1 + 0x2d8) = 0;
      *(undefined8 *)(param_1 + 0x2f0) = 0;
      puVar18 = puVar26 + (ulong)*(uint *)(param_1 + 0x360) * 6;
      while (puVar40 = puVar18, puVar26 != puVar18) {
        while( true ) {
          puVar18 = puVar40 + -6;
          if ((undefined8 *)*puVar18 == puVar40 + -4) break;
          free((undefined8 *)*puVar18);
          puVar40 = puVar18;
          if (puVar26 == puVar18) goto LAB_00a6b0e8;
        }
      }
LAB_00a6b0e8:
      *(undefined4 *)(param_1 + 0x360) = 0;
      FUN_00a69eb8(param_1,lVar20);
      puVar22 = local_110 + local_108;
      for (puVar49 = local_110; puVar49 != puVar22; puVar49 = puVar49 + 1) {
        uVar14 = *(uint *)(param_1 + 0x360);
        plVar39 = (long *)*puVar49;
        lVar33 = *plVar39;
        if (*(uint *)(param_1 + 0x364) <= uVar14) {
          FUN_009d3344(param_1 + 0x358,0);
          uVar14 = *(uint *)(param_1 + 0x360);
        }
        lVar48 = *(long *)(param_1 + 0x358);
        lVar43 = (ulong)uVar14 * 0x30;
        lVar51 = lVar48 + lVar43;
        if (lVar51 != 0) {
          pvVar45 = (void *)(lVar51 + 0x10);
          *(void **)(lVar48 + lVar43) = pvVar45;
          *(undefined4 *)(lVar51 + 8) = 0;
          *(undefined4 *)(lVar51 + 0xc) = 8;
          uVar14 = *(uint *)(param_1 + 0x300);
          if ((uVar14 != 0) && (lVar51 != param_1 + 0x2f8)) {
            uVar17 = (ulong)uVar14;
            if (8 < uVar17) {
              FUN_00ffe354(lVar51,pvVar45,uVar17,4);
              pvVar45 = *(void **)(lVar48 + lVar43);
              uVar17 = (ulong)*(uint *)(param_1 + 0x300);
            }
            if (uVar17 != 0) {
              memcpy(pvVar45,*(void **)(param_1 + 0x2f8),uVar17 << 2);
            }
            *(uint *)(lVar51 + 8) = uVar14;
          }
          uVar14 = *(uint *)(param_1 + 0x360);
        }
        *(undefined4 *)(param_1 + 0x680) = 2;
        *(uint *)(param_1 + 0x360) = uVar14 + 1;
        puVar29 = *(ulong **)(lVar33 + 0x20);
        while (puVar29 != (ulong *)(lVar33 + 0x18)) {
          if (puVar29 == (ulong *)0x0) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1000,0xa6b25c);
            (*pcVar11)();
          }
          puVar30 = puVar29;
          if ((((uint)*puVar29 >> 2 & 1) == 0) &&
             ((*(ushort *)((long)puVar29 + 0x36) >> 3 & 1) != 0)) {
            do {
              puVar30 = (ulong *)puVar30[1];
            } while ((*(ushort *)((long)puVar30 + 0x36) >> 3 & 1) != 0);
          }
          puVar30 = (ulong *)puVar30[1];
          cVar12 = FUN_00a657a8(param_1,puVar29);
          if ((cVar12 == '\0') || (cVar12 = FUN_00a69378(param_1,puVar29), cVar12 == '\0')) {
            if ((((uint)*(undefined8 *)(puVar29[3] + 8) >> 0x10 & 1) == 0) &&
               (cVar12 = FUN_00a5b8f0(puVar29,*(undefined8 *)(param_1 + 0x1b8)), cVar12 != '\0')) {
              pcVar11 = *(code **)(**(long **)(param_1 + 0x70) + 0x218);
              if (pcVar11 != (code *)&LAB_006616e4) {
                uVar14 = (*pcVar11)(*(long **)(param_1 + 0x70),*(undefined2 *)puVar29[3],1,0,
                                    &local_1e8);
                if (uVar14 != 0) {
                  lVar51 = *(long *)(*(long *)(param_1 + 0x70) + 8);
                  uVar16 = FUN_00a5a00c(puVar29);
                  uVar25 = FUN_00b257ec(*(undefined8 *)(param_1 + 0x70),
                                        lVar51 + (ulong)uVar14 * 0x40,(ulong)local_1e8 & 0xffffffff,
                                        *(undefined8 *)(param_1 + 0x80),uVar16);
                  uVar15 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x90),uVar25,"",0);
                  local_1c4 = 2;
                  local_1c8 = 0;
                  pcVar11 = *(code **)(**(long **)(param_1 + 0x70) + 0x208);
                  local_1d0 = (ulong *)local_1c0;
                  if (pcVar11 != (code *)&LAB_006616d4) {
                    (*pcVar11)(*(long **)(param_1 + 0x70),uVar16,puVar29,uVar15,1,0,&local_1d0);
                  }
                  uVar27 = puVar29[4];
                  puVar41 = (ulong *)*local_1d0;
                  FUN_00a240d8(uVar27 + 0x10,puVar41);
                  uVar17 = *puVar29;
                  puVar41[1] = (ulong)puVar29;
                  *puVar41 = *puVar41 & 7 | uVar17 & 0xfffffffffffffff8;
                  *(ulong **)((uVar17 & 0xfffffffffffffff8) + 8) = puVar41;
                  *puVar29 = (ulong)puVar41 | *puVar29 & 7;
                  puVar41 = (ulong *)local_1d0[1];
                  FUN_00a240d8(uVar27 + 0x10,puVar41);
                  uVar17 = *puVar29;
                  puVar41[1] = (ulong)puVar29;
                  *puVar41 = *puVar41 & 7 | uVar17 & 0xfffffffffffffff8;
                  *(ulong **)((uVar17 & 0xfffffffffffffff8) + 8) = puVar41;
                  *puVar29 = (ulong)puVar41 | *puVar29 & 7;
                  cVar12 = FUN_00a657a8(param_1,*local_1d0);
                  if ((cVar12 == '\0') ||
                     (cVar12 = FUN_00a69378(param_1,*local_1d0), cVar12 == '\0')) {
                    puVar41 = (ulong *)0x0;
                    FUN_00a5a078(*local_1d0);
                    FUN_00a5a078(local_1d0[1]);
                    if (local_1d0 != (ulong *)local_1c0) goto LAB_00a6c334;
                  }
                  else {
                    FUN_00a69dc8(param_1,local_1d0[1],0);
                    FUN_00a5a078(puVar29);
                    puVar41 = (ulong *)*local_1d0;
                    if (local_1d0 != (ulong *)local_1c0) {
LAB_00a6c334:
                      free(local_1d0);
                    }
                    if (puVar41 != (ulong *)0x0) goto LAB_00a6b9cc;
                  }
                }
              }
            }
            FUN_00a69dc8(param_1,puVar29,0);
            puVar29 = puVar30;
          }
          else {
            puVar41 = puVar29;
LAB_00a6b9cc:
            if ((*(short *)puVar41[3] == 1) &&
               (((uint)*(undefined8 *)(puVar41[5] + 0x30) >> 4 & 1) != 0)) {
LAB_00a6bc54:
              if (DAT_013baf9c == '\0') {
                FUN_01002ae4();
              }
              do {
                cVar12 = '\x01';
                bVar10 = (bool)ExclusiveMonitorPass(0x13baf98,0x10);
                if (bVar10) {
                  cVar12 = ExclusiveMonitorsStatus();
                  DAT_013baf98 = DAT_013baf98 + 1;
                }
              } while (cVar12 != '\0');
              if (*(char *)(param_1 + 0x1d1) == '\0') goto LAB_00a6ba10;
LAB_00a6bc90:
              puVar36 = local_1d0;
              for (puVar29 = *(ulong **)(lVar20 + 0x20); local_1d0 = puVar36,
                  puVar29 != (ulong *)(lVar20 + 0x18); puVar29 = (ulong *)puVar29[1]) {
                uVar14 = *(uint *)(param_1 + 0x678);
                lVar51 = *(long *)(param_1 + 0x668);
                uVar8 = *(ushort *)puVar29[3];
                uVar38 = (uint)uVar8;
                uVar17 = (ulong)local_1e8 >> 0x20;
                local_1e8 = (ulong *)CONCAT44((int)uVar17,(uint)uVar8);
                if (uVar14 == 0) {
LAB_00a6c0d0:
                  uVar14 = uVar14 * 2;
LAB_00a6c0d4:
                  local_1d0 = puVar36;
                  FUN_00a6a7b4(param_1 + 0x668,uVar14);
                  FUN_00a684a8(param_1 + 0x668,&local_1e8,&local_1d0);
                  uVar38 = (uint)local_1e8;
                  iVar13 = *(int *)(param_1 + 0x670) + 1;
LAB_00a6c038:
                  *(int *)(param_1 + 0x670) = iVar13;
                  if ((uint)*local_1d0 != 0xffffffff) {
                    *(int *)(param_1 + 0x674) = *(int *)(param_1 + 0x674) + -1;
                  }
                  *(uint *)local_1d0 = uVar38;
                  local_1d0[1] = 0;
                  local_1d0[2] = 0;
                  local_1d0[3] = 0;
                  puVar24 = local_1d0;
LAB_00a6c06c:
                  local_1d0 = puVar29;
                  FUN_00a683cc(puVar24 + 1,&local_1d0);
                }
                else {
                  uVar17 = (ulong)(uVar14 - 1 & (uint)uVar8 * 0x25);
                  puVar24 = (ulong *)(lVar51 + uVar17 * 0x20);
                  uVar35 = *(uint *)(lVar51 + uVar17 * 0x20);
                  if (uVar8 != uVar35) {
                    if (uVar35 == 0xffffffff) {
LAB_00a6c004:
                      iVar13 = *(int *)(param_1 + 0x670) + 1;
                      local_1d0 = puVar24;
                      if (uVar14 * 3 <= (uint)(iVar13 * 4)) goto LAB_00a6c0d0;
                    }
                    else {
                      iVar13 = 1;
                      local_1d0 = (ulong *)0x0;
                      do {
                        if ((local_1d0 == (ulong *)0x0) && (uVar35 == 0xfffffffe)) {
                          local_1d0 = puVar24;
                        }
                        uVar35 = (int)uVar17 + iVar13;
                        iVar13 = iVar13 + 1;
                        uVar17 = (ulong)(uVar35 & uVar14 - 1);
                        puVar24 = (ulong *)(lVar51 + uVar17 * 0x20);
                        uVar35 = *(uint *)(lVar51 + uVar17 * 0x20);
                        if (uVar8 == uVar35) goto LAB_00a6bce8;
                      } while (uVar35 != 0xffffffff);
                      if (local_1d0 == (ulong *)0x0) goto LAB_00a6c004;
                      iVar13 = *(int *)(param_1 + 0x670) + 1;
                      if (uVar14 * 3 <= (uint)(iVar13 * 4)) goto LAB_00a6c0d0;
                    }
                    if ((uVar14 - *(int *)(param_1 + 0x674)) - iVar13 <= uVar14 >> 3)
                    goto LAB_00a6c0d4;
                    goto LAB_00a6c038;
                  }
LAB_00a6bce8:
                  puVar18 = (undefined8 *)puVar24[2];
                  if (puVar18 == (undefined8 *)puVar24[3]) goto LAB_00a6c06c;
                  uVar17 = 0;
                  if (puVar18 != (undefined8 *)0x0) {
                    *puVar18 = puVar29;
                    uVar17 = puVar24[2];
                  }
                  puVar24[2] = uVar17 + 8;
                  local_1d0 = puVar29;
                }
                if (((uint)*puVar29 >> 2 & 1) == 0) {
                  while ((*(ushort *)((long)puVar29 + 0x36) >> 3 & 1) != 0) {
                    puVar29 = (ulong *)puVar29[1];
                  }
                }
                puVar36 = local_1d0;
              }
              *(undefined1 *)(param_1 + 0x1d1) = 0;
              uVar17 = (ulong)*(uint *)(param_1 + 0x678);
              puVar34 = (ushort *)puVar41[3];
              lVar51 = *(long *)(param_1 + 0x668);
              local_234 = (uint)*puVar34;
              if (*(uint *)(param_1 + 0x678) == 0) goto LAB_00a6bd54;
LAB_00a6ba2c:
              uVar14 = (int)uVar17 - 1;
              uVar27 = (ulong)(uVar14 & local_234 * 0x25);
              local_2d0 = uVar27 * 0x20;
              if (local_234 == *(uint *)(lVar51 + local_2d0)) {
LAB_00a6ba54:
                local_2d0 = lVar51 + local_2d0;
                if ((local_2d0 != lVar51 + uVar17 * 0x20) && (*puVar34 != 9)) {
                  plVar32 = *(long **)(local_2d0 + 8);
                  plVar47 = *(long **)(local_2d0 + 0x10);
                  if (plVar32 != plVar47) {
LAB_00a6ba98:
                    uVar16 = 0;
                    lVar51 = *plVar32;
                    if (*(char *)(param_1 + 0x1b0) != '\0') {
                      uVar16 = *(undefined8 *)(param_1 + 0x90);
                    }
                    cVar12 = (**(code **)(**(long **)(param_1 + 0x70) + 200))
                                       (*(long **)(param_1 + 0x70),puVar41,lVar51,uVar16);
                    if (cVar12 == '\0') goto LAB_00a6ba8c;
                    if (lVar51 != 0) {
                      local_1e0 = 0;
                      local_1d0 = (ulong *)((ulong)local_1d0 & 0xffffffff00000000);
                      local_1dc = 2;
                      uVar17 = puVar41[6];
                      local_1e8 = &local_1d8;
                      if ((uint)uVar17 == 0) {
                        local_1d0 = (ulong *)local_1c0;
                        local_1c8 = 0;
                        local_1c4 = 2;
                        goto LAB_00a6bd70;
                      }
                      uVar14 = 0;
                      lVar43 = 0;
                      iVar13 = 1;
                      do {
                        lVar48 = puVar41[5] + lVar43;
                        if (((*(char *)(puVar41[5] + lVar43) == '\0') &&
                            ((*(byte *)(lVar48 + 3) & 1) != 0)) && (*(int *)(lVar48 + 4) < 1)) {
                          if (local_1dc <= uVar14) {
                            FUN_00ffe354(&local_1e8,&local_1d8,0,4);
                            uVar14 = local_1e0;
                          }
                          *(uint *)((long)local_1e8 + (ulong)uVar14 * 4) = (uint)local_1d0;
                          uVar14 = local_1e0 + 1;
                          local_1e0 = uVar14;
                        }
                        local_1d0 = (ulong *)CONCAT44(local_1d0._4_4_,iVar13);
                        iVar13 = iVar13 + 1;
                        lVar43 = lVar43 + 0x20;
                      } while (iVar13 != (uint)uVar17 + 1);
                      local_1c8 = 0;
                      local_1c4 = 2;
                      local_1d0 = (ulong *)local_1c0;
                      if (uVar14 == 0) {
LAB_00a6bd70:
                        FUN_00a5a078(puVar41);
                        do {
                          cVar9 = '\x01';
                          bVar10 = (bool)ExclusiveMonitorPass(0x13baef8,0x10);
                          if (bVar10) {
                            cVar9 = ExclusiveMonitorsStatus();
                            DAT_013baef8 = DAT_013baef8 + 1;
                          }
                        } while (cVar9 != '\0');
                        if (DAT_013baefc == '\0') {
                          FUN_01002ae4();
                        }
                      }
                      else {
                        uVar17 = 0;
                        lVar43 = 0;
                        uVar38 = 0;
                        while( true ) {
                          lVar48 = (ulong)*(uint *)((long)local_1e8 + lVar43) * 0x20;
                          uVar35 = *(uint *)(puVar41[5] + lVar48 + 4);
                          uVar27 = (ulong)*(uint *)(*(long *)(lVar51 + 0x28) + lVar48 + 4);
                          local_228 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x90) + 0x18) +
                                                (uVar27 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
                          if (local_1c4 <= (uint)uVar17) {
                            FUN_00ffe354(&local_1d0,local_1c0,0,8);
                            uVar17 = (ulong)local_1c8;
                          }
                          local_1d0[uVar17] = local_228;
                          local_1c8 = local_1c8 + 1;
                          lVar48 = FUN_00a80724(*(long *)(param_1 + 0x90),uVar27,
                                                *(ulong *)(*(long *)(*(long *)(param_1 + 0x90) +
                                                                    0x18) +
                                                          ((ulong)uVar35 & 0x7fffffff) * 0x10) &
                                                0xfffffffffffffff8,0);
                          if (lVar48 == 0) break;
                          uVar38 = uVar38 + 1;
                          lVar43 = lVar43 + 4;
                          if (uVar38 == uVar14) {
                            puVar29 = (ulong *)((long)local_1e8 + (ulong)local_1e0 * 4);
                            for (puVar36 = local_1e8; puVar36 != puVar29;
                                puVar36 = (ulong *)((long)puVar36 + 4)) {
                              lVar43 = (ulong)(uint)*puVar36 * 0x20;
                              uVar15 = *(undefined4 *)(*(long *)(lVar51 + 0x28) + lVar43 + 4);
                              FUN_00a80e4c(*(undefined8 *)(param_1 + 0x90),
                                           *(undefined4 *)(puVar41[5] + lVar43 + 4),uVar15);
                              FUN_00a810d0(*(undefined8 *)(param_1 + 0x90),uVar15);
                            }
                            goto LAB_00a6bd70;
                          }
                          uVar17 = (ulong)local_1c8;
                        }
                        if (uVar38 != 0) {
                          lVar43 = 0;
                          do {
                            lVar48 = lVar43 * 2;
                            puVar1 = (uint *)((long)local_1e8 + lVar43);
                            lVar43 = lVar43 + 4;
                            FUN_00a80714(*(undefined8 *)(param_1 + 0x90),
                                         *(undefined4 *)
                                          (*(long *)(lVar51 + 0x28) + (ulong)*puVar1 * 0x20 + 4),
                                         *(undefined8 *)((long)local_1d0 + lVar48));
                          } while (lVar43 != ((ulong)(uVar38 - 1) + 1) * 4);
                        }
                        cVar12 = '\0';
                      }
                      if (local_1d0 != (ulong *)local_1c0) {
                        free(local_1d0);
                      }
                      if (local_1e8 != &local_1d8) {
                        free(local_1e8);
                      }
                      if (cVar12 == '\0') goto LAB_00a6bdd8;
                      goto LAB_00a6bf4c;
                    }
                  }
                }
              }
              else {
                if (*(uint *)(lVar51 + local_2d0) == 0xffffffff) goto LAB_00a6bd54;
                iVar13 = 1;
                do {
                  uVar38 = (int)uVar27 + iVar13;
                  iVar13 = iVar13 + 1;
                  uVar27 = (ulong)(uVar38 & uVar14);
                  local_2d0 = uVar27 * 0x20;
                  if (local_234 == *(uint *)(lVar51 + local_2d0)) goto LAB_00a6ba54;
                } while (*(uint *)(lVar51 + local_2d0) != 0xffffffff);
                local_2d0 = lVar51 + uVar17 * 0x20;
              }
            }
            else {
              if (((*(ushort *)((long)puVar41 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)((long)puVar41 + 0x36) & 4) != 0)) {
                if ((*(ulong *)((short *)puVar41[3] + 4) >> 0x12 & 1) != 0) goto LAB_00a6bc54;
              }
              else {
                cVar12 = FUN_00a59d64(puVar41,0x40000,1);
                if (cVar12 != '\0') goto LAB_00a6bc54;
              }
              if (*(char *)(param_1 + 0x1d1) != '\0') goto LAB_00a6bc90;
LAB_00a6ba10:
              puVar34 = (ushort *)puVar41[3];
              uVar17 = (ulong)*(uint *)(param_1 + 0x678);
              lVar51 = *(long *)(param_1 + 0x668);
              local_234 = (uint)*puVar34;
              if (*(uint *)(param_1 + 0x678) != 0) goto LAB_00a6ba2c;
LAB_00a6bd54:
              local_2d0 = lVar51 + uVar17 * 0x20;
            }
LAB_00a6bdd8:
            uVar16 = FUN_00a243c4(lVar20);
            FUN_005df224(lVar20,uVar16,puVar41[4],puVar41);
            FUN_00a68ce0(&local_1d0,param_1,puVar41,0,0);
            plVar32 = *(long **)(param_1 + 0x358);
            plVar47 = plVar32 + (ulong)*(uint *)(param_1 + 0x360) * 6;
            for (; plVar32 != plVar47; plVar32 = plVar32 + 6) {
              if (local_1c8 == 0) {
                puVar36 = local_1d0 + local_1c0[0];
                puVar29 = puVar36;
              }
              else {
                puVar29 = local_1d0 + local_1c0[0];
                if (local_1d0 == puVar29) {
                  puVar36 = puVar29;
                }
                else {
                  uVar14 = (uint)*local_1d0;
                  puVar36 = local_1d0;
                  while( true ) {
                    if (1 < uVar14 + 2) break;
                    puVar36 = puVar36 + 1;
                    if (puVar29 == puVar36) break;
                    uVar14 = (uint)*puVar36;
                  }
                }
              }
LAB_00a6bea0:
              if (puVar29 != puVar36) {
                *(uint *)(*plVar32 + (ulong)(uint)*puVar36 * 4) =
                     *(int *)(*plVar32 + (ulong)(uint)*puVar36 * 4) + *(uint *)((long)puVar36 + 4);
                do {
                  puVar36 = puVar36 + 1;
                  if (puVar29 == puVar36) break;
                } while ((uint)*puVar36 + 2 < 2);
                goto LAB_00a6bea0;
              }
            }
            operator_delete(local_1d0);
            pcVar21 = (char *)puVar41[5];
            pcVar5 = pcVar21 + (ulong)(uint)puVar41[6] * 0x20;
            for (; pcVar21 != pcVar5; pcVar21 = pcVar21 + 0x20) {
              if (((*pcVar21 == '\0') && (bVar7 = pcVar21[3], (bVar7 & 1) != 0)) &&
                 ((bVar7 & bVar7 >> 2 & 1) == 0)) {
                FUN_00a810d0(*(undefined8 *)(param_1 + 0x90),*(undefined4 *)(pcVar21 + 4));
              }
            }
            if (local_2d0 == *(long *)(param_1 + 0x668) + (ulong)*(uint *)(param_1 + 0x678) * 0x20)
            {
              cVar12 = FUN_00a684a8(param_1 + 0x668,&local_234,&local_1d0);
              if (cVar12 == '\0') {
                local_1d0 = (ulong *)FUN_00a68600(param_1 + 0x668,&local_234,&local_234);
                *(uint *)local_1d0 = local_234;
                local_1d0[1] = 0;
                local_1d0[2] = 0;
                local_1d0[3] = 0;
              }
              else {
                puVar18 = (undefined8 *)local_1d0[2];
                if (puVar18 != (undefined8 *)local_1d0[3]) {
                  uVar17 = 0;
                  if (puVar18 != (undefined8 *)0x0) {
                    *puVar18 = puVar41;
                    uVar17 = local_1d0[2];
                  }
                  local_1d0[2] = uVar17 + 8;
                  local_1d0 = puVar41;
                  goto LAB_00a6bf4c;
                }
              }
              puVar29 = local_1d0 + 1;
              local_1d0 = puVar41;
              FUN_00a683cc(puVar29,&local_1d0);
            }
            else {
              puVar18 = *(undefined8 **)(local_2d0 + 0x10);
              if (puVar18 == *(undefined8 **)(local_2d0 + 0x18)) {
                local_1d0 = puVar41;
                FUN_00a683cc(local_2d0 + 8,&local_1d0);
              }
              else {
                lVar51 = 0;
                if (puVar18 != (undefined8 *)0x0) {
                  *puVar18 = puVar41;
                  lVar51 = *(long *)(local_2d0 + 0x10);
                }
                *(long *)(local_2d0 + 0x10) = lVar51 + 8;
                local_1d0 = puVar41;
              }
            }
LAB_00a6bf4c:
            do {
              cVar12 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(0x13baf58,0x10);
              if (bVar10) {
                cVar12 = ExclusiveMonitorsStatus();
                DAT_013baf58 = DAT_013baf58 + 1;
              }
            } while (cVar12 != '\0');
            if (DAT_013baf5c == '\0') {
              FUN_01002ae4();
            }
            *(undefined1 *)(param_1 + 0x1d0) = 1;
            puVar29 = puVar30;
          }
        }
        local_220 = plVar39;
        if (local_1f0 == 0) {
LAB_00a6d068:
          uVar14 = local_1f0 * 2;
LAB_00a6cff4:
          FUN_00a69ff4(&local_200,uVar14);
          FUN_00a68554(&local_200,&local_220,&local_1d0);
          iVar13 = local_1f8 + 1;
          puVar30 = local_1d0;
LAB_00a6c4e4:
          if (*puVar30 != 0xfffffffffffffff8) {
            local_1f4 = local_1f4 + -1;
          }
          *puVar30 = (ulong)local_220;
          *(uint *)(puVar30 + 1) = 0;
          local_1f8 = iVar13;
LAB_00a6c508:
          uVar14 = *(int *)(param_1 + 0x360) - 1;
          *(uint *)(param_1 + 0x360) = uVar14;
          lVar33 = (ulong)uVar14 * 0x30;
          pvVar45 = *(void **)(*(long *)(param_1 + 0x358) + lVar33);
          if (pvVar45 != (void *)(*(long *)(param_1 + 0x358) + lVar33 + 0x10)) {
            free(pvVar45);
          }
          uVar17 = (ulong)local_208;
          puVar29 = local_218;
          if (local_208 == 0) {
LAB_00a6c60c:
            uVar14 = (int)uVar17 * 2 - 1;
            uVar14 = uVar14 | uVar14 >> 1;
            uVar14 = uVar14 | uVar14 >> 2;
            uVar14 = uVar14 | uVar14 >> 4;
            uVar14 = uVar14 | uVar14 >> 8;
            local_208 = (uVar14 | uVar14 >> 0x10) + 1;
            if (local_208 < 0x40) {
              local_208 = 0x40;
            }
            local_218 = operator_new((ulong)local_208 << 4);
            local_210 = 0;
            local_20c = 0;
            if (puVar29 == (ulong *)0x0) {
              puVar29 = local_218;
              if (local_218 != local_218 + (ulong)local_208 * 2) {
                do {
                  if (puVar29 != (ulong *)0x0) {
                    *puVar29 = 0xfffffffffffffff8;
                  }
                  puVar29 = puVar29 + 2;
                } while (local_218 + (ulong)local_208 * 2 != puVar29);
                goto LAB_00a6c700;
              }
              iVar13 = 1;
            }
            else {
              for (puVar30 = local_218; puVar30 != local_218 + (ulong)local_208 * 2;
                  puVar30 = puVar30 + 2) {
                if (puVar30 != (ulong *)0x0) {
                  *puVar30 = 0xfffffffffffffff8;
                }
              }
              for (puVar30 = puVar29; puVar30 != puVar29 + uVar17 * 2; puVar30 = puVar30 + 2) {
                uVar27 = *puVar30;
                if ((uVar27 != 0xfffffffffffffff8) && (uVar27 != 0xfffffffffffffff0)) {
                  if (local_208 == 0) {
LAB_00a6cc18:
                    /* WARNING: Does not return */
                    pcVar11 = (code *)SoftwareBreakpoint(1000,0xa6cc24);
                    uRam0000000000000000 = uVar27;
                    (*pcVar11)();
                  }
                  uVar28 = (ulong)(((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9) &
                                  local_208 - 1);
                  puVar41 = local_218 + uVar28 * 2;
                  uVar23 = local_218[uVar28 * 2];
                  if ((uVar27 == uVar23) || (uVar23 == 0xfffffffffffffff8)) {
LAB_00a6c6d0:
                    puVar36 = puVar41;
                  }
                  else {
                    iVar13 = 1;
                    puVar36 = (ulong *)0x0;
                    do {
                      if ((puVar36 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                        puVar36 = puVar41;
                      }
                      uVar14 = (int)uVar28 + iVar13;
                      iVar13 = iVar13 + 1;
                      uVar28 = (ulong)(uVar14 & local_208 - 1);
                      puVar41 = local_218 + uVar28 * 2;
                      uVar23 = local_218[uVar28 * 2];
                      if (uVar27 == uVar23) goto LAB_00a6c6d0;
                    } while (uVar23 != 0xfffffffffffffff8);
                    if (puVar36 == (ulong *)0x0) goto LAB_00a6c6d0;
                  }
                  *puVar36 = uVar27;
                  puVar36[1] = puVar30[1];
                  local_210 = local_210 + 1;
                }
              }
              operator_delete(puVar29);
LAB_00a6c700:
              iVar13 = local_210 + 1;
            }
            if (local_208 == 0) {
LAB_00a6cddc:
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1000,0xa6cdec);
              local_210 = iVar13;
              (*pcVar11)();
            }
            uVar17 = (ulong)(local_208 - 1 &
                            ((uint)((ulong)local_220 >> 4) & 0xfffffff ^ (uint)local_220 >> 9));
            puVar29 = local_218 + uVar17 * 2;
            plVar39 = (long *)local_218[uVar17 * 2];
            if ((local_220 != plVar39) && (plVar39 != (long *)&DAT_fffffffffffffff8)) {
              iVar37 = 1;
              puVar36 = (ulong *)0x0;
              do {
                if ((puVar36 == (ulong *)0x0) && (plVar39 == (long *)&DAT_fffffffffffffff0)) {
                  puVar36 = puVar29;
                }
                uVar14 = (int)uVar17 + iVar37;
                iVar37 = iVar37 + 1;
                uVar17 = (ulong)(uVar14 & local_208 - 1);
                puVar29 = local_218 + uVar17 * 2;
                plVar39 = (long *)local_218[uVar17 * 2];
                if (local_220 == plVar39) goto LAB_00a6c73c;
              } while (plVar39 != (long *)&DAT_fffffffffffffff8);
              if (puVar36 != (ulong *)0x0) goto LAB_00a6c8bc;
            }
LAB_00a6c73c:
            puVar36 = puVar29;
          }
          else {
LAB_00a6c550:
            puVar41 = local_200;
            uVar38 = (uint)uVar17;
            uVar14 = uVar38 - 1;
            uVar27 = (ulong)(((uint)((ulong)local_220 >> 4) & 0xfffffff ^ (uint)local_220 >> 9) &
                            uVar14);
            puVar30 = puVar29 + uVar27 * 2;
            plVar39 = (long *)puVar29[uVar27 * 2];
            if (local_220 == plVar39) {
LAB_00a6c578:
              plVar39 = (long *)puVar30[1];
              if (plVar39 == (long *)0x0) goto LAB_00a6b38c;
              uVar17 = (ulong)local_1f0;
              uVar14 = (uint)plVar39;
              if (local_1f0 == 0) {
LAB_00a6c748:
                uVar38 = local_1f0 * 2 - 1;
                uVar38 = uVar38 | uVar38 >> 1;
                uVar38 = uVar38 | uVar38 >> 2;
                uVar38 = uVar38 | uVar38 >> 4;
                uVar38 = uVar38 | uVar38 >> 8;
                local_1f0 = (uVar38 | uVar38 >> 0x10) + 1;
                if (local_1f0 < 0x40) {
                  local_1f0 = 0x40;
                }
                local_200 = operator_new((ulong)local_1f0 << 4);
                local_1f8 = 0;
                local_1f4 = 0;
                if (puVar41 != (ulong *)0x0) {
                  for (puVar29 = local_200; puVar29 != local_200 + (ulong)local_1f0 * 2;
                      puVar29 = puVar29 + 2) {
                    if (puVar29 != (ulong *)0x0) {
                      *puVar29 = 0xfffffffffffffff8;
                    }
                  }
                  for (puVar29 = puVar41; puVar29 != puVar41 + uVar17 * 2; puVar29 = puVar29 + 2) {
                    uVar27 = *puVar29;
                    if ((uVar27 != 0xfffffffffffffff8) && (uVar27 != 0xfffffffffffffff0)) {
                      if (local_1f0 == 0) goto LAB_00a6cc18;
                      uVar28 = (ulong)(((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9) &
                                      local_1f0 - 1);
                      puVar30 = local_200 + uVar28 * 2;
                      uVar23 = local_200[uVar28 * 2];
                      if ((uVar27 == uVar23) || (uVar23 == 0xfffffffffffffff8)) {
LAB_00a6c810:
                        puVar36 = puVar30;
                      }
                      else {
                        iVar13 = 1;
                        puVar36 = (ulong *)0x0;
                        do {
                          if ((puVar36 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                            puVar36 = puVar30;
                          }
                          uVar38 = (int)uVar28 + iVar13;
                          iVar13 = iVar13 + 1;
                          uVar28 = (ulong)(uVar38 & local_1f0 - 1);
                          puVar30 = local_200 + uVar28 * 2;
                          uVar23 = local_200[uVar28 * 2];
                          if (uVar27 == uVar23) goto LAB_00a6c810;
                        } while (uVar23 != 0xfffffffffffffff8);
                        if (puVar36 == (ulong *)0x0) goto LAB_00a6c810;
                      }
                      *puVar36 = uVar27;
                      *(int *)(puVar36 + 1) = (int)puVar29[1];
                      local_1f8 = local_1f8 + 1;
                    }
                  }
                  operator_delete(puVar41);
                  goto LAB_00a6c840;
                }
                puVar29 = local_200;
                if (local_200 == local_200 + (ulong)local_1f0 * 2) {
                  iVar13 = 1;
                }
                else {
                  do {
                    if (puVar29 != (ulong *)0x0) {
                      *puVar29 = 0xfffffffffffffff8;
                    }
                    puVar29 = puVar29 + 2;
                  } while (local_200 + (ulong)local_1f0 * 2 != puVar29);
LAB_00a6c840:
                  iVar13 = local_1f8 + 1;
                }
                if (local_1f0 == 0) {
LAB_00a6caac:
                    /* WARNING: Does not return */
                  pcVar11 = (code *)SoftwareBreakpoint(1000,0xa6cabc);
                  local_1f8 = iVar13;
                  (*pcVar11)();
                }
                uVar17 = (ulong)(local_1f0 - 1 & (uVar14 >> 4 ^ uVar14 >> 9));
                puVar29 = local_200 + uVar17 * 2;
                plVar32 = (long *)local_200[uVar17 * 2];
                if ((plVar39 != plVar32) && (plVar32 != (long *)&DAT_fffffffffffffff8)) {
                  iVar37 = 1;
                  puVar36 = (ulong *)0x0;
                  do {
                    if ((puVar36 == (ulong *)0x0) && (plVar32 == (long *)&DAT_fffffffffffffff0)) {
                      puVar36 = puVar29;
                    }
                    uVar14 = (int)uVar17 + iVar37;
                    iVar37 = iVar37 + 1;
                    uVar17 = (ulong)(uVar14 & local_1f0 - 1);
                    puVar29 = local_200 + uVar17 * 2;
                    plVar32 = (long *)local_200[uVar17 * 2];
                    if (plVar39 == plVar32) goto LAB_00a6c878;
                  } while (plVar32 != (long *)&DAT_fffffffffffffff8);
                  if (puVar36 != (ulong *)0x0) goto LAB_00a6c924;
                }
LAB_00a6c878:
                puVar36 = puVar29;
              }
              else {
                uVar35 = local_1f0 - 1;
                uVar38 = (uint)((ulong)plVar39 >> 4) & 0xfffffff ^ uVar14 >> 9;
                uVar27 = (ulong)(uVar38 & uVar35);
                puVar30 = local_200 + uVar27 * 2;
                plVar32 = (long *)local_200[uVar27 * 2];
                if (plVar39 == plVar32) {
LAB_00a6c5b0:
                  iVar13 = (int)puVar30[1] + -1;
                  *(int *)(puVar30 + 1) = iVar13;
                  if (iVar13 == 0) goto code_r0x00a6c5c0;
                  goto LAB_00a6b38c;
                }
                if (plVar32 != (long *)&DAT_fffffffffffffff8) {
                  iVar13 = 1;
                  puVar36 = (ulong *)0x0;
                  while( true ) {
                    if ((puVar36 == (ulong *)0x0) && (plVar32 == (long *)&DAT_fffffffffffffff0)) {
                      puVar36 = puVar30;
                    }
                    uVar3 = (int)uVar27 + iVar13;
                    iVar13 = iVar13 + 1;
                    uVar27 = (ulong)(uVar3 & uVar35);
                    puVar30 = local_200 + uVar27 * 2;
                    plVar32 = (long *)local_200[uVar27 * 2];
                    if (plVar39 == plVar32) break;
                    if (plVar32 == (long *)&DAT_fffffffffffffff8) {
                      if (puVar36 == (ulong *)0x0) goto LAB_00a6c8ec;
                      goto LAB_00a6c8f4;
                    }
                  }
                  goto LAB_00a6c5b0;
                }
LAB_00a6c8ec:
                puVar36 = puVar30;
LAB_00a6c8f4:
                iVar13 = local_1f8 + 1;
                if (local_1f0 * 3 <= (uint)(iVar13 * 4)) goto LAB_00a6c748;
                if (local_1f0 >> 3 < (local_1f0 - local_1f4) - iVar13) goto LAB_00a6c924;
                uVar35 = uVar35 | uVar35 >> 1;
                uVar35 = uVar35 | uVar35 >> 2;
                uVar35 = uVar35 | uVar35 >> 4;
                uVar35 = uVar35 | uVar35 >> 8;
                local_1f0 = (uVar35 | uVar35 >> 0x10) + 1;
                if (local_1f0 < 0x40) {
                  local_1f0 = 0x40;
                }
                local_200 = operator_new((ulong)local_1f0 << 4);
                local_1f8 = 0;
                local_1f4 = 0;
                if (puVar41 != (ulong *)0x0) {
                  for (puVar29 = local_200; puVar29 != local_200 + (ulong)local_1f0 * 2;
                      puVar29 = puVar29 + 2) {
                    if (puVar29 != (ulong *)0x0) {
                      *puVar29 = 0xfffffffffffffff8;
                    }
                  }
                  for (puVar29 = puVar41; puVar29 != puVar41 + uVar17 * 2; puVar29 = puVar29 + 2) {
                    uVar27 = *puVar29;
                    if ((uVar27 != 0xfffffffffffffff8) && (uVar27 != 0xfffffffffffffff0)) {
                      if (local_1f0 == 0) goto LAB_00a6cc18;
                      uVar28 = (ulong)(((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9) &
                                      local_1f0 - 1);
                      puVar30 = local_200 + uVar28 * 2;
                      uVar23 = local_200[uVar28 * 2];
                      if ((uVar27 == uVar23) || (uVar23 == 0xfffffffffffffff8)) {
LAB_00a6ca10:
                        puVar36 = puVar30;
                      }
                      else {
                        iVar13 = 1;
                        puVar36 = (ulong *)0x0;
                        do {
                          if ((puVar36 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                            puVar36 = puVar30;
                          }
                          uVar14 = (int)uVar28 + iVar13;
                          iVar13 = iVar13 + 1;
                          uVar28 = (ulong)(uVar14 & local_1f0 - 1);
                          puVar30 = local_200 + uVar28 * 2;
                          uVar23 = local_200[uVar28 * 2];
                          if (uVar27 == uVar23) goto LAB_00a6ca10;
                        } while (uVar23 != 0xfffffffffffffff8);
                        if (puVar36 == (ulong *)0x0) goto LAB_00a6ca10;
                      }
                      *puVar36 = uVar27;
                      *(int *)(puVar36 + 1) = (int)puVar29[1];
                      local_1f8 = local_1f8 + 1;
                    }
                  }
                  operator_delete(puVar41);
                  goto LAB_00a6ca40;
                }
                puVar29 = local_200;
                if (local_200 == local_200 + (ulong)local_1f0 * 2) {
                  iVar13 = 1;
                }
                else {
                  do {
                    if (puVar29 != (ulong *)0x0) {
                      *puVar29 = 0xfffffffffffffff8;
                    }
                    puVar29 = puVar29 + 2;
                  } while (local_200 + (ulong)local_1f0 * 2 != puVar29);
LAB_00a6ca40:
                  iVar13 = local_1f8 + 1;
                }
                if (local_1f0 == 0) goto LAB_00a6caac;
                uVar17 = (ulong)(local_1f0 - 1 & uVar38);
                puVar29 = local_200 + uVar17 * 2;
                plVar32 = (long *)local_200[uVar17 * 2];
                if ((plVar39 != plVar32) && (plVar32 != (long *)&DAT_fffffffffffffff8)) {
                  iVar37 = 1;
                  puVar36 = (ulong *)0x0;
                  do {
                    if ((puVar36 == (ulong *)0x0) && (plVar32 == (long *)&DAT_fffffffffffffff0)) {
                      puVar36 = puVar29;
                    }
                    uVar14 = (int)uVar17 + iVar37;
                    iVar37 = iVar37 + 1;
                    uVar17 = (ulong)(uVar14 & local_1f0 - 1);
                    puVar29 = local_200 + uVar17 * 2;
                    plVar32 = (long *)local_200[uVar17 * 2];
                    if (plVar39 == plVar32) goto LAB_00a6caa4;
                  } while (plVar32 != (long *)&DAT_fffffffffffffff8);
                  if (puVar36 != (ulong *)0x0) goto LAB_00a6c924;
                }
LAB_00a6caa4:
                puVar36 = puVar29;
              }
LAB_00a6c924:
              if (*puVar36 != 0xfffffffffffffff8) {
                local_1f4 = local_1f4 + -1;
              }
              *puVar36 = (ulong)plVar39;
              *(undefined4 *)(puVar36 + 1) = 0xffffffff;
              local_1f8 = iVar13;
              goto LAB_00a6b38c;
            }
            if (plVar39 != (long *)&DAT_fffffffffffffff8) {
              iVar13 = 1;
              puVar36 = (ulong *)0x0;
              while( true ) {
                if ((puVar36 == (ulong *)0x0) && (plVar39 == (long *)&DAT_fffffffffffffff0)) {
                  puVar36 = puVar30;
                }
                uVar35 = (int)uVar27 + iVar13;
                iVar13 = iVar13 + 1;
                uVar27 = (ulong)(uVar35 & uVar14);
                puVar30 = puVar29 + uVar27 * 2;
                plVar39 = (long *)puVar29[uVar27 * 2];
                if (local_220 == plVar39) break;
                if (plVar39 == (long *)&DAT_fffffffffffffff8) {
                  if (puVar36 == (ulong *)0x0) goto LAB_00a6c888;
                  goto LAB_00a6c88c;
                }
              }
              goto LAB_00a6c578;
            }
LAB_00a6c888:
            puVar36 = puVar30;
LAB_00a6c88c:
            iVar13 = local_210 + 1;
            if (uVar38 * 3 <= (uint)(iVar13 * 4)) goto LAB_00a6c60c;
            if (uVar38 >> 3 < (uVar38 - local_20c) - iVar13) goto LAB_00a6c8bc;
            uVar14 = uVar14 | uVar14 >> 1;
            uVar14 = uVar14 | uVar14 >> 2;
            uVar14 = uVar14 | uVar14 >> 4;
            uVar14 = uVar14 | uVar14 >> 8;
            local_208 = (uVar14 | uVar14 >> 0x10) + 1;
            if (local_208 < 0x40) {
              local_208 = 0x40;
            }
            local_218 = operator_new((ulong)local_208 << 4);
            local_210 = 0;
            local_20c = 0;
            if (puVar29 != (ulong *)0x0) {
              for (puVar30 = local_218; puVar30 != local_218 + (ulong)local_208 * 2;
                  puVar30 = puVar30 + 2) {
                if (puVar30 != (ulong *)0x0) {
                  *puVar30 = 0xfffffffffffffff8;
                }
              }
              uVar16 = uRam0000000000000000;
              for (puVar30 = puVar29; puVar30 != puVar29 + uVar17 * 2; puVar30 = puVar30 + 2) {
                uRam0000000000000000 = *puVar30;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  if (local_208 == 0) {
                    /* WARNING: Does not return */
                    pcVar11 = (code *)SoftwareBreakpoint(1000,0xa6cef4);
                    (*pcVar11)();
                  }
                  uVar27 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & local_208 - 1);
                  puVar41 = local_218 + uVar27 * 2;
                  uVar28 = local_218[uVar27 * 2];
                  if ((uRam0000000000000000 == uVar28) || (uVar28 == 0xfffffffffffffff8)) {
LAB_00a6cd30:
                    puVar36 = puVar41;
                  }
                  else {
                    iVar13 = 1;
                    puVar36 = (ulong *)0x0;
                    do {
                      if ((puVar36 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                        puVar36 = puVar41;
                      }
                      uVar14 = (int)uVar27 + iVar13;
                      iVar13 = iVar13 + 1;
                      uVar27 = (ulong)(uVar14 & local_208 - 1);
                      puVar41 = local_218 + uVar27 * 2;
                      uVar28 = local_218[uVar27 * 2];
                      if (uRam0000000000000000 == uVar28) goto LAB_00a6cd30;
                    } while (uVar28 != 0xfffffffffffffff8);
                    if (puVar36 == (ulong *)0x0) goto LAB_00a6cd30;
                  }
                  *puVar36 = uRam0000000000000000;
                  uRam0000000000000000 = uVar16;
                  puVar36[1] = puVar30[1];
                  local_210 = local_210 + 1;
                  uVar16 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar16;
                uVar16 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar16;
              operator_delete(puVar29);
              goto LAB_00a6cd60;
            }
            puVar29 = local_218;
            if (local_218 == local_218 + (ulong)local_208 * 2) {
              iVar13 = 1;
            }
            else {
              do {
                if (puVar29 != (ulong *)0x0) {
                  *puVar29 = 0xfffffffffffffff8;
                }
                puVar29 = puVar29 + 2;
              } while (local_218 + (ulong)local_208 * 2 != puVar29);
LAB_00a6cd60:
              iVar13 = local_210 + 1;
            }
            if (local_208 == 0) goto LAB_00a6cddc;
            uVar17 = (ulong)(local_208 - 1 &
                            ((uint)((ulong)local_220 >> 4) & 0xfffffff ^ (uint)local_220 >> 9));
            puVar29 = local_218 + uVar17 * 2;
            plVar39 = (long *)local_218[uVar17 * 2];
            if ((local_220 == plVar39) || (plVar39 == (long *)&DAT_fffffffffffffff8)) {
LAB_00a6cdd0:
              puVar36 = puVar29;
            }
            else {
              iVar37 = 1;
              puVar36 = (ulong *)0x0;
              do {
                if ((puVar36 == (ulong *)0x0) && (plVar39 == (long *)&DAT_fffffffffffffff0)) {
                  puVar36 = puVar29;
                }
                uVar14 = (int)uVar17 + iVar37;
                iVar37 = iVar37 + 1;
                uVar17 = (ulong)(uVar14 & local_208 - 1);
                puVar29 = local_218 + uVar17 * 2;
                plVar39 = (long *)local_218[uVar17 * 2];
                if (local_220 == plVar39) goto LAB_00a6cdd0;
              } while (plVar39 != (long *)&DAT_fffffffffffffff8);
              if (puVar36 == (ulong *)0x0) goto LAB_00a6cdd0;
            }
          }
LAB_00a6c8bc:
          if (*puVar36 != 0xfffffffffffffff8) {
            local_20c = local_20c + -1;
          }
          *puVar36 = (ulong)local_220;
          puVar36[1] = 0;
          local_210 = iVar13;
        }
        else {
          uVar17 = (ulong)(((uint)((ulong)plVar39 >> 4) & 0xfffffff ^ (uint)plVar39 >> 9) &
                          local_1f0 - 1);
          puVar29 = local_200 + uVar17 * 2;
          plVar32 = (long *)local_200[uVar17 * 2];
          if (plVar39 != plVar32) {
            if (plVar32 == (long *)&DAT_fffffffffffffff8) {
LAB_00a6c4ac:
              puVar30 = puVar29;
            }
            else {
              iVar13 = 1;
              puVar30 = (ulong *)0x0;
              do {
                if ((puVar30 == (ulong *)0x0) && (plVar32 == (long *)&DAT_fffffffffffffff0)) {
                  puVar30 = puVar29;
                }
                uVar17 = (ulong)((int)uVar17 + iVar13 & local_1f0 - 1);
                iVar13 = iVar13 + 1;
                puVar29 = local_200 + uVar17 * 2;
                plVar32 = (long *)local_200[uVar17 * 2];
                if (plVar39 == plVar32) goto LAB_00a6b384;
              } while (plVar32 != (long *)&DAT_fffffffffffffff8);
              if (puVar30 == (ulong *)0x0) goto LAB_00a6c4ac;
            }
            iVar13 = local_1f8 + 1;
            if (local_1f0 * 3 <= (uint)(iVar13 * 4)) goto LAB_00a6d068;
            if ((local_1f0 - local_1f4) - iVar13 <= local_1f0 >> 3) {
              uVar14 = local_1f0;
              goto LAB_00a6cff4;
            }
            goto LAB_00a6c4e4;
          }
LAB_00a6b384:
          if ((uint)puVar29[1] == 0) goto LAB_00a6c508;
        }
LAB_00a6b38c:
      }
    }
    operator_delete(local_200);
    operator_delete(local_218);
    if (local_160 != auStack_150) {
      free(local_160);
    }
    if (local_110 != local_100) {
      free(local_110);
    }
  }
  iVar13 = *(int *)(param_1 + 0x670);
  if ((iVar13 == 0) && (*(int *)(param_1 + 0x674) == 0)) goto joined_r0x00a6b4d8;
  uVar14 = *(uint *)(param_1 + 0x678);
  if (((uint)(iVar13 * 4) < uVar14) && (0x40 < uVar14)) {
    piVar44 = *(int **)(param_1 + 0x668);
    piVar4 = piVar44 + (ulong)uVar14 * 8;
    if (piVar44 == piVar4) {
      if (iVar13 == 0) {
LAB_00a6b610:
        operator_delete(*(void **)(param_1 + 0x668));
        *(undefined4 *)(param_1 + 0x678) = 0;
        *(undefined8 *)(param_1 + 0x668) = 0;
        *(undefined4 *)(param_1 + 0x670) = 0;
        *(undefined4 *)(param_1 + 0x674) = 0;
        goto joined_r0x00a6b4d8;
      }
      uVar17 = (ulong)uVar14;
      if (iVar13 != 1) goto LAB_00a6b474;
      iVar37 = 0x40;
    }
    else {
      do {
        if ((1 < *piVar44 + 2U) && (*(void **)(piVar44 + 2) != (void *)0x0)) {
          operator_delete(*(void **)(piVar44 + 2));
        }
        piVar44 = piVar44 + 8;
      } while (piVar4 != piVar44);
      uVar17 = (ulong)*(uint *)(param_1 + 0x678);
      if (iVar13 == 0) {
        if (*(uint *)(param_1 + 0x678) != 0) goto LAB_00a6b610;
        goto LAB_00a6b6bc;
      }
      iVar37 = 0x40;
      if (iVar13 != 1) {
LAB_00a6b474:
        iVar37 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar13 + -1) & 0x1f);
        if (iVar37 < 0x41) {
          iVar37 = 0x40;
        }
      }
      if ((int)uVar17 == iVar37) {
        puVar31 = *(undefined4 **)(param_1 + 0x668);
        *(undefined4 *)(param_1 + 0x670) = 0;
        puVar19 = puVar31 + uVar17 * 8;
        *(undefined4 *)(param_1 + 0x674) = 0;
        for (; puVar31 != puVar19; puVar31 = puVar31 + 8) {
          if (puVar31 != (undefined4 *)0x0) {
            *puVar31 = 0xffffffff;
          }
        }
        goto joined_r0x00a6b4d8;
      }
    }
    operator_delete(*(void **)(param_1 + 0x668));
    uVar14 = (uint)(iVar37 << 2) / 3 + 1;
    uVar14 = uVar14 | uVar14 >> 1;
    uVar14 = uVar14 | uVar14 >> 2;
    uVar14 = uVar14 | uVar14 >> 4;
    uVar14 = uVar14 | uVar14 >> 8;
    lVar20 = (ulong)(uVar14 | uVar14 >> 0x10) + 1;
    *(int *)(param_1 + 0x678) = (int)lVar20;
    puVar31 = operator_new(lVar20 * 0x20);
    *(undefined4 *)(param_1 + 0x670) = 0;
    *(undefined4 **)(param_1 + 0x668) = puVar31;
    *(undefined4 *)(param_1 + 0x674) = 0;
    puVar19 = puVar31 + (ulong)*(uint *)(param_1 + 0x678) * 8;
    for (; puVar31 != puVar19; puVar31 = puVar31 + 8) {
      if (puVar31 != (undefined4 *)0x0) {
        *puVar31 = 0xffffffff;
      }
    }
  }
  else {
    piVar44 = *(int **)(param_1 + 0x668);
    piVar4 = piVar44 + (ulong)uVar14 * 8;
    for (; piVar44 != piVar4; piVar44 = piVar44 + 8) {
      if (*piVar44 != -1) {
        if ((*piVar44 != -2) && (*(void **)(piVar44 + 2) != (void *)0x0)) {
          operator_delete(*(void **)(piVar44 + 2));
        }
        *piVar44 = -1;
      }
    }
LAB_00a6b6bc:
    *(undefined4 *)(param_1 + 0x670) = 0;
    *(undefined4 *)(param_1 + 0x674) = 0;
  }
joined_r0x00a6b4d8:
  if ((DAT_013eae38 != '\0') && (uVar17 = FUN_00a64b18(param_1), uVar17 != 0)) {
    puVar2 = (undefined1 *)(uVar17 + 0x18);
    local_110 = local_100;
    local_108 = 0;
    local_104 = 8;
    puVar46 = *(undefined1 **)(uVar17 + 0x20);
    if (puVar2 != puVar46) {
      do {
        while ((cVar12 = FUN_00a657a8(param_1,puVar46), cVar12 == '\0' ||
               (cVar12 = FUN_00a66820(param_1,puVar46), cVar12 != '\0'))) {
          puVar46 = *(undefined1 **)(puVar46 + 8);
          if (puVar2 == puVar46) goto LAB_00a6b580;
        }
        local_160 = puVar46;
        if (local_104 <= local_108) {
          FUN_00ffe354(&local_110,local_100,0,8);
        }
        local_110[local_108] = (ulong)local_160;
        local_108 = local_108 + 1;
        puVar46 = *(undefined1 **)(puVar46 + 8);
      } while (puVar2 != puVar46);
LAB_00a6b580:
      puVar22 = local_110 + local_108;
      puVar49 = local_110;
      if (puVar22 != local_110) {
        do {
          uVar27 = *puVar49;
          pcVar21 = *(char **)(uVar27 + 0x28);
          if (((pcVar21[3] & 1U) != 0) && (*pcVar21 == '\0')) {
            uVar14 = *(uint *)(pcVar21 + 4);
            if (uVar14 != 0) {
              lVar20 = *(long *)(param_1 + 0x90);
              if ((int)uVar14 < 0) {
                lVar33 = *(long *)(*(long *)(lVar20 + 0x18) + ((ulong)uVar14 & 0x7fffffff) * 0x10 +
                                  8);
              }
              else {
                lVar33 = *(long *)(*(long *)(lVar20 + 0xf8) + (ulong)uVar14 * 8);
              }
              if (((lVar33 != 0) &&
                  (((*(byte *)(lVar33 + 3) & 1) != 0 ||
                   ((lVar33 = *(long *)(lVar33 + 0x18), lVar33 != 0 &&
                    ((*(byte *)(lVar33 + 3) & 1) != 0)))))) &&
                 ((*(long *)(lVar33 + 0x18) == 0 ||
                  ((*(byte *)(*(long *)(lVar33 + 0x18) + 3) & 1) == 0)))) {
                if ((int)uVar14 < 0) {
                  lVar20 = *(long *)(*(long *)(lVar20 + 0x18) + ((ulong)uVar14 & 0x7fffffff) * 0x10
                                    + 8);
                }
                else {
                  lVar20 = *(long *)(*(long *)(lVar20 + 0xf8) + (ulong)uVar14 * 8);
                }
                if (lVar20 == 0) {
LAB_00a6b8d8:
                  lVar20 = 0;
                }
                else if ((*(byte *)(lVar20 + 3) & 1) != 0) {
                  lVar20 = *(long *)(lVar20 + 0x18);
                  if (lVar20 == 0) goto LAB_00a6b8d8;
                  do {
                    if ((*(byte *)(lVar20 + 3) & 1) == 0) break;
                    lVar20 = *(long *)(lVar20 + 0x18);
                  } while (lVar20 != 0);
                }
                uVar28 = 0;
                while (uVar23 = uVar28, lVar20 != 0) {
                  lVar33 = *(long *)(lVar20 + 8);
                  if (**(short **)(lVar33 + 0x18) != 0xf) goto LAB_00a6b5e4;
                  if (uVar28 == 0) {
                    uVar23 = *(ulong *)(lVar33 + 0x20);
                  }
                  else {
                    lVar51 = *(long *)(param_1 + 0x1c8);
                    uVar50 = *(ulong *)(lVar33 + 0x20);
                    FUN_00a4d360(lVar51);
                    lVar33 = *(long *)(lVar51 + 0x4a0);
                    uVar23 = *(ulong *)(*(long *)(uVar28 + 0x38) + 0x148);
                    if ((uVar50 != uVar23) && (uVar28 != uVar23)) {
                      uVar14 = *(uint *)(lVar33 + 0x28);
                      lVar33 = *(long *)(lVar33 + 0x18);
                      if (uVar14 == 0) goto LAB_00a6b5e4;
                      uVar38 = uVar14 - 1;
                      uVar23 = (ulong)(((uint)(uVar28 >> 4) & 0xfffffff ^ (uint)uVar28 >> 9) &
                                      uVar38);
                      lVar51 = uVar23 * 0x10;
                      if (uVar28 == *(ulong *)(lVar33 + lVar51)) {
LAB_00a6b7e0:
                        lVar43 = lVar33 + (ulong)uVar14 * 0x10;
                        if (lVar43 == lVar33 + lVar51) {
                          puVar29 = (ulong *)0x0;
                        }
                        else {
                          puVar29 = *(ulong **)(lVar33 + lVar51 + 8);
                        }
                      }
                      else {
                        if (*(ulong *)(lVar33 + lVar51) != 0xfffffffffffffff8) {
                          iVar13 = 1;
                          do {
                            uVar35 = (int)uVar23 + iVar13;
                            iVar13 = iVar13 + 1;
                            uVar23 = (ulong)(uVar35 & uVar38);
                            lVar51 = uVar23 * 0x10;
                            if (uVar28 == *(ulong *)(lVar33 + lVar51)) goto LAB_00a6b7e0;
                          } while (*(ulong *)(lVar33 + lVar51) != 0xfffffffffffffff8);
                        }
                        puVar29 = (ulong *)0x0;
                        lVar43 = lVar33 + (ulong)uVar14 * 0x10;
                      }
                      uVar28 = (ulong)(uVar38 & ((uint)(uVar50 >> 4) & 0xfffffff ^ (uint)uVar50 >> 9
                                                ));
                      lVar51 = uVar28 * 0x10;
                      if (uVar50 != *(ulong *)(lVar33 + lVar51)) {
                        if (*(ulong *)(lVar33 + lVar51) == 0xfffffffffffffff8) goto LAB_00a6b5e4;
                        iVar13 = 1;
                        while( true ) {
                          uVar14 = (int)uVar28 + iVar13;
                          iVar13 = iVar13 + 1;
                          uVar28 = (ulong)(uVar14 & uVar38);
                          lVar51 = uVar28 * 0x10;
                          if (uVar50 == *(ulong *)(lVar33 + lVar51)) break;
                          if (*(ulong *)(lVar33 + lVar51) == 0xfffffffffffffff8) goto LAB_00a6b5e4;
                        }
                      }
                      if (((lVar43 == lVar33 + lVar51) ||
                          (puVar30 = *(ulong **)(lVar33 + lVar51 + 8), puVar30 == (ulong *)0x0)) ||
                         (puVar29 == (ulong *)0x0)) goto LAB_00a6b5e4;
                      if (puVar29 != puVar30) {
                        uVar14 = (uint)puVar30[2];
                        do {
                          uVar38 = (uint)puVar29[2];
                          if (uVar38 < uVar14) {
                            puVar41 = puVar29;
                            puVar29 = puVar30;
                          }
                          else {
                            uVar38 = uVar14;
                            puVar41 = puVar30;
                          }
                          puVar30 = puVar41;
                          puVar29 = (ulong *)puVar29[1];
                        } while ((puVar29 != puVar30) && (uVar14 = uVar38, puVar29 != (ulong *)0x0))
                        ;
                        if (puVar29 == (ulong *)0x0) goto LAB_00a6b5e4;
                      }
                      uVar23 = *puVar29;
                    }
                    if (uVar23 == 0) goto LAB_00a6b5e4;
                    lVar33 = *(long *)(lVar20 + 8);
                  }
                  do {
                    lVar20 = *(long *)(lVar20 + 0x18);
                    if (lVar20 == 0) goto LAB_00a6b890;
                  } while (((*(byte *)(lVar20 + 3) & 1) != 0) ||
                          (uVar28 = uVar23, *(long *)(lVar20 + 8) == lVar33));
                }
LAB_00a6b890:
                if ((uVar17 != uVar23) && (uVar23 != 0)) {
                  uVar16 = FUN_00a24180(uVar23);
                  FUN_005df224(uVar23,uVar16,uVar17,uVar27);
                }
              }
            }
          }
LAB_00a6b5e4:
          puVar49 = puVar49 + 1;
        } while (puVar22 != puVar49);
        puVar22 = local_110;
      }
      if (puVar22 != local_100) {
        free(puVar22);
      }
    }
  }
  uVar27 = (ulong)local_1a8;
  goto LAB_00a6ae60;
code_r0x00a6b2bc:
  lVar33 = (long)(int)uVar14 << 3;
  do {
    local_1d0 = *(ulong **)(puVar49[3] + lVar33);
    lVar51 = FUN_00a6a570(&local_218,&local_1d0);
    *(ulong **)(lVar51 + 8) = local_1e8;
    if (local_154 <= local_158) {
      FUN_00ffe354(&local_160,auStack_150,0,8);
    }
    lVar33 = lVar33 + -8;
    *(ulong **)(local_160 + (ulong)local_158 * 8) = local_1d0;
    uVar17 = (ulong)local_158 + 1;
    local_158 = (uint)uVar17;
  } while (lVar33 != ((long)(int)uVar14 - (ulong)uVar14) * 8 + -8);
  goto LAB_00a6aff0;
LAB_00a6ba8c:
  plVar32 = plVar32 + 1;
  if (plVar47 == plVar32) goto LAB_00a6bdd8;
  goto LAB_00a6ba98;
code_r0x00a6c5c0:
  uVar14 = *(int *)(param_1 + 0x360) - 1;
  *(uint *)(param_1 + 0x360) = uVar14;
  lVar33 = (ulong)uVar14 * 0x30;
  pvVar45 = *(void **)(*(long *)(param_1 + 0x358) + lVar33);
  if (pvVar45 != (void *)(*(long *)(param_1 + 0x358) + lVar33 + 0x10)) {
    free(pvVar45);
    puVar29 = local_218;
  }
  uVar17 = (ulong)local_208;
  local_220 = plVar39;
  if (local_208 == 0) goto LAB_00a6c60c;
  goto LAB_00a6c550;
}

