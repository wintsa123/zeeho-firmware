// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_00b0944c
// address: 0xb0944c
// body: available
// range: 0xb0944c-0xb0bd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_00b0944c(long param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  undefined1 *puVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  char *pcVar19;
  int *piVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulong *puVar24;
  uint uVar25;
  undefined8 *puVar26;
  ulong uVar27;
  long lVar28;
  long *plVar29;
  uint uVar30;
  long *plVar31;
  ulong *puVar32;
  ulong *puVar33;
  int *piVar34;
  uint uVar35;
  long lVar36;
  undefined1 *puVar37;
  ulong uVar38;
  int iVar39;
  int iVar40;
  long lVar41;
  ulong *puVar42;
  ulong *puVar43;
  ulong *puVar44;
  ulong *puVar45;
  int iVar46;
  ulong uVar47;
  undefined1 *puVar48;
  int *piVar49;
  uint uVar50;
  ulong *puVar51;
  undefined8 *puVar52;
  int iVar53;
  void *pvVar54;
  ulong *puVar55;
  undefined8 *puVar56;
  ulong *puVar57;
  int *piVar58;
  size_t sVar59;
  undefined1 **local_238;
  uint local_230;
  long local_220;
  int *local_1d0;
  int local_1c8;
  int local_1c4;
  uint local_1c0;
  void *local_1b8;
  int local_1b0;
  int local_1ac;
  uint local_1a8;
  undefined1 *local_1a0;
  uint local_198;
  uint local_194;
  undefined1 auStack_190 [16];
  int *local_180;
  uint local_178;
  uint local_174;
  int local_170 [8];
  ulong *local_150;
  ulong local_148;
  undefined8 local_140;
  ulong *local_120;
  ulong *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  ulong local_100 [32];
  
  *(undefined8 **)(param_1 + 0x78) = param_2;
  puVar13 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x70) = param_2[7];
  if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
    puVar26 = (undefined8 *)puVar13[1];
    if (puVar26 == (undefined8 *)puVar13[2]) {
LAB_00b094e4:
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0xb094f0);
      (*pcVar9)();
    }
    if ((undefined *)*puVar26 != &DAT_013edba9) {
      do {
        puVar26 = puVar26 + 2;
        if ((undefined8 *)puVar13[2] == puVar26) goto LAB_00b094e4;
      } while ((undefined *)*puVar26 != &DAT_013edba9);
    }
    plVar16 = (long *)puVar26[1];
  }
  else {
    plVar16 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013edba9);
  }
  uVar14 = (**(code **)(*plVar16 + 0x60))(plVar16,&DAT_013edba9);
  iVar53 = *(int *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x508) = uVar14;
  if (iVar53 == 0) {
    if (*(int *)(param_1 + 0x8c) != 0) {
      uVar50 = *(uint *)(param_1 + 0x90);
      if ((uVar50 == 0) || (uVar50 < 0x41)) goto LAB_00b09970;
      FUN_00b023c8(param_1 + 0x80);
      if (*(int *)(param_1 + 0x90) == 0) goto LAB_00b099d0;
      operator_delete(*(void **)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
  }
  else {
    uVar50 = *(uint *)(param_1 + 0x90);
    if (((uint)(iVar53 * 4) < uVar50) && (0x40 < uVar50)) {
      uVar50 = 0x40;
      FUN_00b023c8(param_1 + 0x80);
      if ((iVar53 + -1 != 0) &&
         (uVar50 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar53 + -1) & 0x1f), (int)uVar50 < 0x41)) {
        uVar50 = 0x40;
      }
      if (*(uint *)(param_1 + 0x90) == uVar50) {
        puVar13 = *(undefined8 **)(param_1 + 0x80);
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        puVar26 = puVar13 + (ulong)uVar50 * 0xd;
        for (; puVar13 != puVar26; puVar13 = puVar13 + 0xd) {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0xfffffffffffffff8;
          }
        }
      }
      else {
        operator_delete(*(void **)(param_1 + 0x80));
        uVar50 = (uVar50 << 2) / 3 + 1;
        uVar50 = uVar50 | uVar50 >> 1;
        uVar50 = uVar50 | uVar50 >> 2;
        uVar50 = uVar50 | uVar50 >> 4;
        uVar50 = uVar50 | uVar50 >> 8;
        lVar36 = (ulong)(uVar50 | uVar50 >> 0x10) + 1;
        *(int *)(param_1 + 0x90) = (int)lVar36;
        puVar13 = operator_new(lVar36 * 0x68);
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined8 **)(param_1 + 0x80) = puVar13;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        puVar26 = puVar13 + (ulong)*(uint *)(param_1 + 0x90) * 0xd;
        for (; puVar13 != puVar26; puVar13 = puVar13 + 0xd) {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0xfffffffffffffff8;
          }
        }
      }
    }
    else {
LAB_00b09970:
      plVar16 = *(long **)(param_1 + 0x80);
      plVar17 = plVar16 + (ulong)uVar50 * 0xd;
      for (; plVar16 != plVar17; plVar16 = plVar16 + 0xd) {
        if (*plVar16 != -8) {
          if (*plVar16 != -0x10) {
            free((void *)plVar16[10]);
            free((void *)plVar16[7]);
            free((void *)plVar16[4]);
            free((void *)plVar16[1]);
          }
          *plVar16 = -8;
        }
      }
LAB_00b099d0:
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
  }
  iVar53 = *(int *)(param_1 + 0xa0);
  if (iVar53 == 0) {
    if (*(int *)(param_1 + 0xa4) != 0) {
      uVar50 = *(uint *)(param_1 + 0xa8);
      uVar27 = (ulong)uVar50;
      if ((uVar50 == 0) || (uVar50 < 0x41)) goto LAB_00b09a38;
      operator_delete(*(void **)(param_1 + 0x98));
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
  else {
    uVar50 = *(uint *)(param_1 + 0xa8);
    uVar27 = (ulong)uVar50;
    if (((uint)(iVar53 * 4) < uVar50) && (0x40 < uVar50)) {
      if ((iVar53 + -1 == 0) ||
         (uVar30 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar53 + -1) & 0x1f), (int)uVar30 < 0x41)) {
        uVar30 = 0x40;
      }
      else if (uVar50 == uVar30) {
        puVar13 = *(undefined8 **)(param_1 + 0x98);
        *(undefined4 *)(param_1 + 0xa0) = 0;
        puVar26 = puVar13 + uVar27 * 2;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        for (; puVar13 != puVar26; puVar13 = puVar13 + 2) {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00b09598;
      }
      operator_delete(*(void **)(param_1 + 0x98));
      uVar50 = (uVar30 << 2) / 3 + 1;
      uVar50 = uVar50 | uVar50 >> 1;
      uVar50 = uVar50 | uVar50 >> 2;
      uVar50 = uVar50 | uVar50 >> 4;
      uVar50 = uVar50 | uVar50 >> 8;
      lVar36 = (ulong)(uVar50 | uVar50 >> 0x10) + 1;
      *(int *)(param_1 + 0xa8) = (int)lVar36;
      puVar13 = operator_new(lVar36 * 0x10);
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined8 **)(param_1 + 0x98) = puVar13;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      puVar26 = puVar13 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
      for (; puVar13 != puVar26; puVar13 = puVar13 + 2) {
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00b09a38:
      puVar26 = *(undefined8 **)(param_1 + 0x98);
      puVar13 = puVar26 + uVar27 * 2;
      for (; puVar26 != puVar13; puVar26 = puVar26 + 2) {
        *puVar26 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
LAB_00b09598:
  puVar26 = *(undefined8 **)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0x518) = 0;
  puVar13 = puVar26 + *(uint *)(param_1 + 0x108);
  while (puVar26 != puVar13) {
    while( true ) {
      puVar13 = puVar13 + -1;
      puVar52 = (undefined8 *)*puVar13;
      if (puVar52 == (undefined8 *)0x0) break;
      FUN_009fb5fc(puVar52);
      pvVar54 = (void *)puVar52[0xc];
      if (pvVar54 != (void *)0x0) {
        FUN_009fb3a8(pvVar54,*(undefined8 *)((long)pvVar54 + 0x10));
        operator_delete(pvVar54);
      }
      if ((undefined8 *)puVar52[8] != puVar52 + 10) {
        free((undefined8 *)puVar52[8]);
      }
      if ((undefined8 *)*puVar52 != puVar52 + 2) {
        free((undefined8 *)*puVar52);
      }
      operator_delete(puVar52);
      if (puVar26 == puVar13) goto LAB_00b09618;
    }
  }
LAB_00b09618:
  *(undefined4 *)(param_1 + 0x108) = 0;
  puVar26 = *(undefined8 **)(param_1 + 400);
  puVar13 = puVar26 + (ulong)*(uint *)(param_1 + 0x198) * 6;
  while (puVar26 != puVar13) {
    puVar56 = puVar13 + -6;
    puVar52 = puVar13 + -4;
    puVar13 = puVar56;
    if ((undefined8 *)*puVar56 != puVar52) {
      free((undefined8 *)*puVar56);
    }
  }
  *(undefined4 *)(param_1 + 0x198) = 0;
  puVar26 = *(undefined8 **)(param_1 + 0x4e0);
  puVar13 = puVar26 + (ulong)*(uint *)(param_1 + 0x4e8) * 2;
  for (; puVar26 != puVar13; puVar26 = puVar26 + 2) {
    free((void *)*puVar26);
  }
  *(undefined4 *)(param_1 + 0x4e8) = 0;
  if (*(uint *)(param_1 + 0x4b8) != 0) {
    plVar17 = *(long **)(param_1 + 0x4b0);
    *(undefined8 *)(param_1 + 0x4f0) = 0;
    plVar16 = plVar17 + *(uint *)(param_1 + 0x4b8);
    lVar36 = *plVar17;
    *(long *)(param_1 + 0x4a0) = lVar36;
    *(long *)(param_1 + 0x4a8) = lVar36 + 0x1000;
    while (plVar17 = plVar17 + 1, plVar17 != plVar16) {
      free((void *)*plVar17);
    }
    *(undefined4 *)(param_1 + 0x4b8) = 1;
  }
  lVar36 = *(long *)(param_1 + 0x70);
  uVar50 = (int)(*(long *)(lVar36 + 0x10) - *(long *)(lVar36 + 8) >> 3) * -0x33333333 -
           *(int *)(lVar36 + 0x20);
  if (uVar50 == 0) {
    return false;
  }
  local_180 = local_170;
  local_178 = 0;
  local_174 = 8;
  uVar27 = (ulong)uVar50;
  if (8 < uVar50) {
    FUN_00ffe354(&local_180,local_180,uVar27,4);
  }
  if (*(uint *)(param_1 + 0x10c) < uVar27) {
    FUN_00b05ee0(param_1 + 0x100,uVar27);
  }
  uVar15 = (ulong)*(uint *)(param_1 + 0x198);
  if (uVar27 < uVar15) {
    puVar13 = (undefined8 *)(*(long *)(param_1 + 400) + (ulong)uVar50 * 0x30);
    puVar26 = (undefined8 *)(*(long *)(param_1 + 400) + (ulong)*(uint *)(param_1 + 0x198) * 0x30);
    while (puVar52 = puVar26, puVar13 != puVar26) {
      while( true ) {
        puVar26 = puVar52 + -6;
        if ((undefined8 *)*puVar26 == puVar52 + -4) break;
        free((undefined8 *)*puVar26);
        puVar52 = puVar26;
        if (puVar13 == puVar26) goto LAB_00b09768;
      }
    }
  }
  else {
    if (uVar27 == uVar15) goto LAB_00b0976c;
    if (*(uint *)(param_1 + 0x19c) < uVar27) {
      FUN_00b059dc(param_1 + 400,uVar27);
      uVar15 = (ulong)*(uint *)(param_1 + 0x198);
    }
    lVar36 = *(long *)(param_1 + 400);
    for (plVar16 = (long *)(lVar36 + uVar15 * 0x30);
        plVar16 != (long *)(lVar36 + (ulong)uVar50 * 0x30); plVar16 = plVar16 + 6) {
      if (plVar16 != (long *)0x0) {
        *(undefined4 *)(plVar16 + 1) = 0;
        *plVar16 = (long)(plVar16 + 2);
        *(undefined4 *)((long)plVar16 + 0xc) = 4;
      }
    }
  }
LAB_00b09768:
  *(uint *)(param_1 + 0x198) = uVar50;
LAB_00b0976c:
  uVar12 = FUN_00b071a8(param_1,uVar50);
  lVar36 = *(long *)(param_1 + 0x70);
  uVar30 = *(uint *)(lVar36 + 0x20);
  uVar25 = (int)(*(long *)(lVar36 + 0x10) - *(long *)(lVar36 + 8) >> 3) * -0x33333333;
  if (0 < (int)(uVar25 - uVar30)) {
    uVar35 = 0;
    do {
      uVar27 = (ulong)uVar30;
      uVar30 = uVar30 + 1;
      uVar35 = uVar35 + (int)*(undefined8 *)(*(long *)(lVar36 + 8) + uVar27 * 0x28 + 8);
    } while (uVar30 != uVar25);
    if ((((1 < uVar12) && (0xf < uVar35)) && (DAT_013edd20 == '\0')) &&
       (cVar11 = FUN_00f014e4(param_1,*param_2), cVar11 == '\0')) {
      uVar30 = 0;
      plVar16 = (long *)(param_1 + 0x4a0);
      do {
        plVar17 = operator_new(0x78);
        *(undefined4 *)((long)plVar17 + 0x74) = 0;
        *plVar17 = (long)(plVar17 + 2);
        *(undefined4 *)(plVar17 + 1) = 0;
        *(undefined4 *)((long)plVar17 + 0xc) = 2;
        plVar17[8] = (long)(plVar17 + 10);
        *(undefined4 *)(plVar17 + 9) = 0;
        *(undefined4 *)((long)plVar17 + 0x4c) = 2;
        plVar17[0xc] = 0;
        plVar17[0xd] = 0;
        *(uint *)(plVar17 + 0xe) = uVar30;
        lVar28 = *plVar16;
        uVar27 = *(ulong *)(*(long *)(param_1 + 0x508) + 0xe0);
        lVar36 = (lVar28 + 0xfU & 0xfffffffffffffff0) - lVar28;
        *(long *)(param_1 + 0x4f0) = *(long *)(param_1 + 0x4f0) + 0x10;
        uVar27 = uVar27 & 0xfffffffffffffff9;
        if ((ulong)(*(long *)(param_1 + 0x4a8) - lVar28) < lVar36 + 0x10U) {
          uVar12 = *(uint *)(param_1 + 0x4b8);
          sVar59 = 0x40000000000;
          if (uVar12 >> 7 < 0x1e) {
            sVar59 = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
          }
          puVar51 = malloc(sVar59);
          if (puVar51 == (ulong *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar12 = *(uint *)(param_1 + 0x4b8);
          }
          local_120 = puVar51;
          if (*(uint *)(param_1 + 0x4bc) <= uVar12) {
            FUN_00ffe354(param_1 + 0x4b0,param_1 + 0x4c0,0,8);
            uVar12 = *(uint *)(param_1 + 0x4b8);
          }
          puVar57 = (ulong *)((long)puVar51 + 0xfU & 0xfffffffffffffff0);
          *(ulong **)(*(long *)(param_1 + 0x4b0) + (ulong)uVar12 * 8) = local_120;
          *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) + 1;
          *(size_t *)(param_1 + 0x4a8) = (long)puVar51 + sVar59;
          *plVar16 = (long)(puVar57 + 2);
          *(undefined4 *)puVar57 = 0;
          puVar57[1] = uVar27;
          uVar12 = *(uint *)(plVar17 + 9);
          local_120 = puVar57;
          if (*(uint *)((long)plVar17 + 0x4c) <= uVar12) goto LAB_00b09e34;
        }
        else {
          local_120 = (ulong *)(lVar28 + lVar36);
          *plVar16 = (long)(local_120 + 2);
          *(undefined4 *)local_120 = 0;
          local_120[1] = uVar27;
          uVar12 = *(uint *)(plVar17 + 9);
          if (*(uint *)((long)plVar17 + 0x4c) <= uVar12) {
LAB_00b09e34:
            FUN_00ffe354(plVar17 + 8,plVar17 + 10,0,8);
            uVar12 = *(uint *)(plVar17 + 9);
          }
        }
        *(ulong **)(plVar17[8] + (ulong)uVar12 * 8) = local_120;
        *(int *)(plVar17 + 9) = (int)plVar17[9] + 1;
        uVar12 = *(uint *)(param_1 + 0x108);
        if (*(uint *)(param_1 + 0x10c) <= uVar12) {
          FUN_00b05ee0(param_1 + 0x100,0);
          uVar12 = *(uint *)(param_1 + 0x108);
        }
        if (*(long *)(param_1 + 0x100) + (ulong)uVar12 * 8 != 0) {
          *(long **)(*(long *)(param_1 + 0x100) + (ulong)uVar12 * 8) = plVar17;
          plVar17 = (long *)0x0;
          uVar12 = *(uint *)(param_1 + 0x108);
        }
        local_120 = (ulong *)CONCAT44(local_120._4_4_,uVar30);
        *(uint *)(param_1 + 0x108) = uVar12 + 1;
        if (local_174 <= local_178) {
          FUN_00ffe354(&local_180,local_170,0,4);
        }
        local_180[local_178] = (int)local_120;
        local_178 = local_178 + 1;
        if (plVar17 != (long *)0x0) {
          FUN_009fb5fc(plVar17);
          pvVar54 = (void *)plVar17[0xc];
          if (pvVar54 != (void *)0x0) {
            FUN_009fb3a8(pvVar54,*(undefined8 *)((long)pvVar54 + 0x10));
            operator_delete(pvVar54);
          }
          if ((long *)plVar17[8] != plVar17 + 10) {
            free((long *)plVar17[8]);
          }
          if ((long *)*plVar17 != plVar17 + 2) {
            free((long *)*plVar17);
          }
          operator_delete(plVar17);
        }
        uVar30 = uVar30 + 1;
      } while (uVar30 != uVar50);
      iVar53 = 0;
LAB_00b09ea4:
      puVar51 = *(ulong **)(param_1 + 0xb0);
      puVar57 = puVar51 + *(uint *)(param_1 + 0xb8);
      iVar53 = iVar53 + 1;
      if (puVar51 != puVar57) {
        bVar10 = false;
LAB_00b09ec8:
        uVar30 = *(uint *)(param_1 + 0x90);
        uVar27 = *puVar51;
        lVar36 = *(long *)(param_1 + 0x80);
        if (uVar30 == 0) {
LAB_00b0ab1c:
          lVar28 = lVar36 + (ulong)uVar30 * 0x68;
          local_140 = (ulong)local_140._4_4_ << 0x20;
          puVar43 = *(ulong **)(uVar27 + 0x40);
          puVar55 = *(ulong **)(uVar27 + 0x48);
          if (puVar43 != puVar55) {
LAB_00b09f18:
            local_148 = 0;
            local_150 = (ulong *)0x0;
            uVar12 = 0;
            do {
              uVar27 = *puVar43;
              if (uVar30 != 0) {
                uVar25 = ((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9) & uVar30 - 1;
                lVar41 = (ulong)uVar25 * 0x68;
                if (uVar27 == *(ulong *)(lVar36 + lVar41)) {
LAB_00b09f4c:
                  lVar41 = lVar36 + lVar41;
                  if (lVar41 != lVar36 + (ulong)uVar30 * 0x68) {
                    uVar30 = *(uint *)(lVar41 + 0x60);
                    if (uVar12 < uVar30) {
                      FUN_00b02964(&local_150);
                      uVar30 = *(uint *)(lVar41 + 0x60);
                    }
                    lVar36 = 0;
                    uVar30 = uVar30 + 0x3f >> 6;
                    uVar27 = 0;
                    if (uVar30 != 0) {
                      do {
                        uVar27 = uVar27 + 1;
                        *(ulong *)((long)local_150 + lVar36) =
                             *(ulong *)((long)local_150 + lVar36) |
                             *(ulong *)(*(long *)(lVar41 + 0x50) + lVar36);
                        lVar36 = lVar36 + 8;
                      } while (uVar30 != uVar27);
                    }
                    uVar12 = (uint)local_140;
                  }
                }
                else if (*(ulong *)(lVar36 + lVar41) != 0xfffffffffffffff8) {
                  iVar39 = 1;
                  do {
                    uVar25 = uVar25 + iVar39;
                    iVar39 = iVar39 + 1;
                    uVar25 = uVar25 & uVar30 - 1;
                    lVar41 = (ulong)uVar25 * 0x68;
                    if (uVar27 == *(ulong *)(lVar36 + lVar41)) goto LAB_00b09f4c;
                  } while (*(ulong *)(lVar36 + lVar41) != 0xfffffffffffffff8);
                }
              }
              puVar43 = puVar43 + 1;
              if (puVar55 == puVar43) goto LAB_00b09fd0;
              lVar36 = *(long *)(param_1 + 0x80);
              uVar30 = *(uint *)(param_1 + 0x90);
            } while( true );
          }
        }
        else {
          uVar12 = ((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9) & uVar30 - 1;
          lVar28 = (ulong)uVar12 * 0x68;
          if (uVar27 != *(ulong *)(lVar36 + lVar28)) {
            if (*(ulong *)(lVar36 + lVar28) != 0xfffffffffffffff8) {
              iVar39 = 1;
              do {
                uVar12 = uVar12 + iVar39;
                iVar39 = iVar39 + 1;
                uVar12 = uVar12 & uVar30 - 1;
                lVar28 = (ulong)uVar12 * 0x68;
                if (uVar27 == *(ulong *)(lVar36 + lVar28)) goto LAB_00b09efc;
              } while (*(ulong *)(lVar36 + lVar28) != 0xfffffffffffffff8);
            }
            goto LAB_00b0ab1c;
          }
LAB_00b09efc:
          lVar28 = lVar36 + lVar28;
          local_140 = (ulong)local_140._4_4_ << 0x20;
          puVar43 = *(ulong **)(uVar27 + 0x40);
          puVar55 = *(ulong **)(uVar27 + 0x48);
          if (puVar43 != puVar55) goto LAB_00b09f18;
        }
        local_148 = 0;
        local_150 = (ulong *)0x0;
        local_120 = (ulong *)0x0;
        local_118 = (ulong *)0x0;
        local_110 = 0;
        uVar30 = 0;
        if (*(int *)(lVar28 + 0x18) != 0) goto LAB_00b0ab54;
        goto LAB_00b0a04c;
      }
      goto LAB_00b0a214;
    }
  }
  uVar50 = *(uint *)(param_1 + 0x518);
  puVar13 = *(undefined8 **)(param_1 + 0x510);
  if (puVar13 == puVar13 + uVar50) {
    bVar10 = false;
  }
  else {
    iVar53 = 0;
    puVar26 = puVar13;
    do {
      puVar52 = puVar26 + 1;
      iVar53 = iVar53 + 1;
      FUN_00a5a078(*puVar26);
      puVar26 = puVar52;
    } while (puVar13 + uVar50 != puVar52);
    bVar10 = iVar53 != 0;
  }
  *(undefined4 *)(param_1 + 0x518) = 0;
LAB_00b09824:
  if (local_180 != local_170) {
    free(local_180);
  }
  return bVar10;
LAB_00b09fd0:
  local_120 = (ulong *)0x0;
  local_118 = (ulong *)0x0;
  uVar30 = uVar12 + 0x3f >> 6;
  puVar43 = (ulong *)0x0;
  local_110 = uVar12;
  if (uVar12 != 0) {
    puVar55 = (ulong *)(ulong)uVar30;
    sVar59 = (long)puVar55 << 3;
    puVar43 = malloc(sVar59);
    if (puVar43 == (ulong *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar30 = local_110 + 0x3f >> 6;
      uVar12 = local_110;
    }
    local_120 = puVar43;
    local_118 = puVar55;
    memcpy(puVar43,local_150,sVar59);
  }
  uVar25 = *(int *)(lVar28 + 0x30) + 0x3fU >> 6;
  if (uVar25 < uVar30) {
    uVar30 = uVar25;
  }
  if (uVar30 != 0) {
    lVar36 = 0;
    while( true ) {
      *(ulong *)((long)puVar43 + lVar36) =
           *(ulong *)((long)puVar43 + lVar36) &
           (*(ulong *)(*(long *)(lVar28 + 0x20) + lVar36) ^ 0xffffffffffffffff);
      lVar36 = lVar36 + 8;
      if (lVar36 == ((ulong)(uVar30 - 1) + 1) * 8) break;
      puVar43 = local_120;
    }
    uVar12 = local_110;
  }
  uVar30 = *(uint *)(lVar28 + 0x18);
  if (uVar12 < uVar30) {
LAB_00b0ab54:
    FUN_00b02964(&local_120);
    uVar30 = *(uint *)(lVar28 + 0x18);
  }
LAB_00b0a04c:
  lVar36 = 0;
  uVar30 = uVar30 + 0x3f >> 6;
  uVar27 = 0;
  if (uVar30 != 0) {
    do {
      uVar27 = uVar27 + 1;
      *(ulong *)((long)local_120 + lVar36) =
           *(ulong *)((long)local_120 + lVar36) | *(ulong *)(*(long *)(lVar28 + 8) + lVar36);
      lVar36 = lVar36 + 8;
    } while (uVar30 != uVar27);
  }
  uVar12 = (uint)local_140 + 0x3f >> 6;
  uVar30 = *(uint *)(lVar28 + 0x48) + 0x3f >> 6;
  if (uVar12 < uVar30) {
    uVar30 = uVar12;
  }
  uVar27 = (ulong)uVar30;
  if (uVar30 == 0) {
LAB_00b0a0f4:
    if (uVar12 == uVar30) goto LAB_00b0a120;
    uVar15 = local_150[uVar30];
    while (uVar15 == 0) {
      uVar30 = (int)uVar27 + 1;
      uVar27 = (ulong)uVar30;
      if (uVar12 == uVar30) goto LAB_00b0a120;
      uVar15 = local_150[uVar27];
    }
  }
  else if ((*local_150 & (**(ulong **)(lVar28 + 0x38) ^ 0xffffffffffffffff)) == 0) {
    lVar36 = 0;
    do {
      if (lVar36 == (ulong)(uVar30 - 1) * 8) goto LAB_00b0a0f4;
      lVar41 = lVar36 + 8;
      lVar3 = lVar36 + 8;
      lVar36 = lVar36 + 8;
    } while ((*(ulong *)((long)local_150 + lVar3) &
             (*(ulong *)((long)*(ulong **)(lVar28 + 0x38) + lVar41) ^ 0xffffffffffffffff)) == 0);
  }
  if (*(uint *)(lVar28 + 0x48) < (uint)local_140) {
    FUN_00b02964(lVar28 + 0x38,local_140 & 0xffffffff);
    uVar12 = (uint)local_140 + 0x3f >> 6;
  }
  lVar36 = 0;
  uVar27 = 0;
  if (uVar12 != 0) {
    do {
      uVar27 = uVar27 + 1;
      *(ulong *)(*(long *)(lVar28 + 0x38) + lVar36) =
           *(ulong *)(*(long *)(lVar28 + 0x38) + lVar36) | *(ulong *)((long)local_150 + lVar36);
      lVar36 = lVar36 + 8;
    } while (uVar12 != uVar27);
  }
  bVar10 = true;
LAB_00b0a120:
  uVar12 = local_110 + 0x3f >> 6;
  uVar30 = *(uint *)(lVar28 + 0x60) + 0x3f >> 6;
  if (uVar12 < uVar30) {
    uVar30 = uVar12;
  }
  if (uVar30 == 0) {
joined_r0x00b0a190:
    do {
      if (uVar12 == uVar30) goto LAB_00b0a1f4;
      if (local_120[uVar30] != 0) goto LAB_00b0a1ac;
      uVar30 = uVar30 + 1;
    } while( true );
  }
  if ((*local_120 & (**(ulong **)(lVar28 + 0x50) ^ 0xffffffffffffffff)) == 0) {
    uVar25 = 0;
    lVar36 = 0;
    do {
      uVar25 = uVar25 + 1;
      if (uVar25 == uVar30) goto joined_r0x00b0a190;
      lVar41 = lVar36 + 8;
      lVar3 = lVar36 + 8;
      lVar36 = lVar36 + 8;
    } while ((*(ulong *)((long)local_120 + lVar3) &
             (*(ulong *)((long)*(ulong **)(lVar28 + 0x50) + lVar41) ^ 0xffffffffffffffff)) == 0);
  }
LAB_00b0a1ac:
  if (*(uint *)(lVar28 + 0x60) < local_110) {
    FUN_00b02964(lVar28 + 0x50);
    uVar12 = local_110 + 0x3f >> 6;
  }
  if (uVar12 != 0) {
    lVar36 = 0;
    uVar27 = 0;
    do {
      uVar27 = uVar27 + 1;
      *(ulong *)(*(long *)(lVar28 + 0x50) + lVar36) =
           *(ulong *)(*(long *)(lVar28 + 0x50) + lVar36) | *(ulong *)((long)local_120 + lVar36);
      lVar36 = lVar36 + 8;
    } while (uVar12 != uVar27);
  }
  bVar10 = true;
LAB_00b0a1f4:
  free(local_120);
  puVar51 = puVar51 + 1;
  free(local_150);
  if (puVar57 == puVar51) goto code_r0x00b0a20c;
  goto LAB_00b09ec8;
code_r0x00b0a20c:
  if (!bVar10) goto LAB_00b0a214;
  goto LAB_00b09ea4;
LAB_00b0a214:
  *(int *)(param_1 + 0x590) = iVar53;
  FUN_00b03de4(param_1,uVar50);
  if (DAT_013edde0 != '\0') {
    FUN_00b0265c(param_1);
  }
  piVar20 = local_180;
  local_1c0 = 0;
  local_1d0 = (int *)0x0;
  local_1c8 = 0;
  lVar36 = 0;
  local_1c4 = 0;
  do {
    if (*(int *)(*(long *)(*(long *)(param_1 + 0x100) + (long)*(int *)((long)local_180 + lVar36) * 8
                          ) + 8) == 0) {
      *(undefined4 *)((long)local_180 + lVar36) = 0xffffffff;
    }
    lVar36 = lVar36 + 4;
  } while (lVar36 != ((ulong)(uVar50 - 1) + 1) * 4);
  piVar58 = local_180 + local_178;
  for (lVar36 = (long)((ulong)local_178 * 4) >> 2; lVar36 != 0; lVar36 = lVar36 >> 1) {
    pvVar54 = operator_new(lVar36 << 2,(nothrow_t *)&std::nothrow);
    if (pvVar54 != (void *)0x0) {
      FUN_00b053a4(piVar20,piVar58,pvVar54,lVar36,param_1);
      goto LAB_00b0a2dc;
    }
  }
  pvVar54 = (void *)0x0;
  FUN_00b045bc(piVar20,piVar58,param_1);
LAB_00b0a2dc:
  operator_delete(pvVar54,(nothrow_t *)&std::nothrow);
  puVar13 = *(undefined8 **)(param_1 + 400);
  puVar26 = puVar13 + (ulong)*(uint *)(param_1 + 0x198) * 6;
joined_r0x00b0a304:
  if (puVar13 != puVar26) {
    do {
      puVar57 = (ulong *)*puVar13;
      uVar27 = (ulong)*(uint *)(puVar13 + 1) * 8;
      puVar51 = puVar57 + *(uint *)(puVar13 + 1);
      if (puVar57 != puVar51) {
        FUN_00b09234(puVar57,puVar51,(0x3f - LZCOUNT((long)uVar27 >> 3)) * 2);
        if (uVar27 < 0x88) goto LAB_00b0b094;
        puVar43 = puVar57 + 0x10;
        FUN_00b03278(puVar57,puVar43);
        for (; puVar51 != puVar43; puVar43 = puVar43 + 1) {
          while( true ) {
            uVar27 = *puVar43;
            uVar30 = (uint)(uVar27 >> 1) & 3;
            puVar57 = puVar43;
            if ((*(uint *)((uVar27 & 0xfffffffffffffff8) + 0x18) | uVar30) <
                (*(uint *)((puVar43[-1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar43[-1] >> 1) & 3
                )) break;
            puVar57 = puVar43 + 1;
            *puVar43 = uVar27;
            puVar43 = puVar57;
            if (puVar51 == puVar57) goto LAB_00b0a3e0;
          }
          do {
            puVar32 = puVar57 + -1;
            puVar55 = puVar57 + -2;
            *puVar57 = *puVar32;
            puVar57 = puVar32;
          } while ((uVar30 | *(uint *)((uVar27 & 0xfffffffffffffff8) + 0x18)) <
                   (*(uint *)((*puVar55 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar55 >> 1) & 3));
          *puVar32 = uVar27;
        }
      }
LAB_00b0a3e0:
      puVar13 = puVar13 + 6;
      if (puVar26 == puVar13) break;
    } while( true );
  }
  iVar39 = 0;
  iVar53 = 0;
  piVar20 = local_180;
  do {
    bVar10 = false;
    local_230 = 1;
    local_238 = (undefined1 **)0x0;
    uVar30 = 1;
    if (*piVar20 == -1) goto LAB_00b0a4c8;
    while (local_230 < uVar50) {
      uVar12 = local_230;
      do {
        iVar40 = piVar20[uVar12];
        if (iVar40 != -1) {
          lVar36 = *(long *)(param_1 + 400);
          lVar41 = (long)iVar40 * 0x30;
          iVar5 = *(int *)((long)piVar20 + (long)local_238);
          local_150 = (ulong *)CONCAT44(local_150._4_4_,iVar40);
          lVar28 = *(long *)(*(long *)(param_1 + 0x100) + (long)iVar5 * 8);
          uVar14 = *(undefined8 *)(*(long *)(param_1 + 0x100) + (long)iVar40 * 8);
          cVar11 = FUN_009f9ae0(lVar28,*(undefined8 *)(lVar36 + lVar41),
                                *(undefined4 *)(lVar36 + lVar41 + 8));
          if (cVar11 == '\0') {
            lVar21 = (long)iVar5 * 0x30;
            lVar3 = lVar36 + lVar21;
            cVar11 = FUN_009f9ae0(uVar14,*(undefined8 *)(lVar36 + lVar21),*(undefined4 *)(lVar3 + 8)
                                 );
            if (cVar11 == '\0') {
              FUN_009fe1d0(lVar28,uVar14,**(undefined8 **)(lVar28 + 0x40));
              uVar30 = *(uint *)(lVar3 + 8);
              uVar15 = (ulong)uVar30;
              uVar27 = (ulong)*(uint *)(lVar36 + lVar41 + 8);
              pvVar54 = *(void **)(lVar36 + lVar41);
              sVar59 = uVar27 << 3;
              uVar47 = (long)sVar59 >> 3;
              if (*(uint *)(lVar3 + 0xc) - uVar15 < uVar47) {
                FUN_00ffe354(lVar3,lVar3 + 0x10,uVar47 + uVar15,8);
                uVar15 = (ulong)*(uint *)(lVar3 + 8);
              }
              puVar13 = *(undefined8 **)(lVar36 + lVar21);
              if (uVar27 != 0) {
                memcpy(puVar13 + uVar15,pvVar54,sVar59);
                uVar15 = (ulong)*(uint *)(lVar3 + 8);
                puVar13 = *(undefined8 **)(lVar36 + lVar21);
              }
              uVar38 = -(ulong)(uVar30 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar30 << 3;
              uVar27 = (uVar15 + uVar47) * 8 & 0x7fffffff8;
              puVar26 = (undefined8 *)((long)puVar13 + uVar38);
              puVar52 = (undefined8 *)((long)puVar13 + uVar27);
              *(int *)(lVar3 + 8) = (int)(uVar15 + uVar47);
              if ((puVar26 == puVar52) || (puVar26 == puVar13)) {
                if (local_1c0 != 0) goto LAB_00b0acfc;
LAB_00b0af88:
                uVar30 = local_1c0 * 2;
LAB_00b0af8c:
                FUN_008074b0(&local_1d0,uVar30);
                FUN_00802530(&local_1d0,&local_150,&local_120);
                iVar40 = local_1c8 + 1;
                puVar51 = local_120;
LAB_00b0b050:
                if ((int)*puVar51 != 0x7fffffff) {
                  local_1c4 = local_1c4 + -1;
                }
                *(int *)puVar51 = (int)local_150;
                *(int *)((long)puVar51 + 4) = 0;
                local_1c8 = iVar40;
              }
              else {
                lVar36 = (long)uVar38 >> 3;
                lVar41 = (long)uVar27 >> 3;
                lVar28 = (long)puVar52 - (long)puVar26 >> 3;
                if (lVar41 != 0) {
LAB_00b0aedc:
                  puVar56 = operator_new(lVar41 * 8,(nothrow_t *)&std::nothrow);
                  if (puVar56 == (undefined8 *)0x0) goto LAB_00b0aed4;
                  puVar23 = puVar56 + lVar41;
                  if (puVar23 != puVar56) {
                    puVar22 = puVar56 + 1;
                    *puVar56 = *puVar13;
                    if (puVar23 == puVar22) {
                      puVar23 = puVar56;
                    }
                    else {
                      do {
                        if (puVar22 != (undefined8 *)0x0) {
                          *puVar22 = puVar22[-1];
                        }
                        puVar22 = puVar22 + 1;
                      } while (puVar23 != puVar22);
                      puVar23 = (undefined8 *)
                                ((long)puVar56 +
                                ((long)puVar23 - (long)(puVar56 + 2) & 0xfffffffffffffff8U) + 8);
                    }
                    *puVar13 = *puVar23;
                  }
                  FUN_00b0681c(puVar13,puVar26,puVar52,lVar36,lVar28,puVar56,lVar41,0);
                  goto LAB_00b0af6c;
                }
LAB_00b0aff0:
                puVar56 = (undefined8 *)0x0;
                FUN_00b05c9c(puVar13,puVar26,puVar52,lVar36,lVar28,0);
LAB_00b0af6c:
                operator_delete(puVar56,(nothrow_t *)&std::nothrow);
                if (local_1c0 == 0) goto LAB_00b0af88;
LAB_00b0acfc:
                uVar27 = (ulong)((int)local_150 * 0x25 & local_1c0 - 1);
                puVar51 = (ulong *)(local_1d0 + uVar27 * 2);
                iVar40 = local_1d0[uVar27 * 2];
                if ((int)local_150 != iVar40) {
                  if (iVar40 != 0x7fffffff) {
                    iVar46 = 1;
                    puVar57 = (ulong *)0x0;
                    do {
                      if ((puVar57 == (ulong *)0x0) && (iVar40 == -0x80000000)) {
                        puVar57 = puVar51;
                      }
                      uVar30 = (int)uVar27 + iVar46;
                      iVar46 = iVar46 + 1;
                      uVar27 = (ulong)(uVar30 & local_1c0 - 1);
                      puVar51 = (ulong *)(local_1d0 + uVar27 * 2);
                      iVar40 = local_1d0[uVar27 * 2];
                      if ((int)local_150 == iVar40) goto LAB_00b0ad24;
                    } while (iVar40 != 0x7fffffff);
                    if (puVar57 != (ulong *)0x0) {
                      puVar51 = puVar57;
                    }
                  }
                  iVar40 = local_1c8 + 1;
                  if (local_1c0 * 3 <= (uint)(iVar40 * 4)) goto LAB_00b0af88;
                  uVar30 = local_1c0;
                  if ((local_1c0 - local_1c4) - iVar40 <= local_1c0 >> 3) goto LAB_00b0af8c;
                  goto LAB_00b0b050;
                }
              }
LAB_00b0ad24:
              *(int *)((long)puVar51 + 4) = iVar5;
              iVar53 = iVar53 + 1;
              local_180[uVar12] = -1;
              bVar10 = true;
              lVar41 = *(long *)(param_1 + 0x70);
              lVar36 = *(long *)(lVar41 + 8) +
                       (ulong)(uint)(*(int *)(lVar41 + 0x20) + (int)local_150) * 0x28;
              lVar28 = *(long *)(lVar41 + 8) + (ulong)(uint)(iVar5 + *(int *)(lVar41 + 0x20)) * 0x28
              ;
              uVar30 = *(uint *)(lVar36 + 0x10);
              uVar25 = *(uint *)(lVar28 + 0x10);
              uVar14 = *(undefined8 *)(lVar36 + 8);
              if (uVar30 < uVar25) {
                uVar30 = uVar25;
              }
              *(uint *)(lVar28 + 0x10) = uVar30;
              iVar39 = iVar39 + (int)uVar14;
              FUN_00a4dcf4(lVar41);
              *(undefined8 *)
               (*(long *)(*(long *)(param_1 + 0x70) + 8) +
                (ulong)(uint)((int)local_150 + *(int *)(*(long *)(param_1 + 0x70) + 0x20)) * 0x28 +
               8) = 0xffffffffffffffff;
            }
          }
          piVar20 = local_180;
        }
        uVar12 = uVar12 + 1;
        uVar30 = local_230;
      } while (uVar12 < uVar50);
      while( true ) {
        local_230 = uVar30 + 1;
        uVar27 = (ulong)uVar30;
        local_238 = (undefined1 **)(uVar27 << 2);
        uVar30 = local_230;
        if (piVar20[uVar27] != -1) break;
LAB_00b0a4c8:
        if (uVar50 <= uVar30) goto LAB_00b0a4d4;
      }
    }
LAB_00b0a4d4:
  } while (bVar10);
  if (iVar39 != 0) {
    do {
      cVar11 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(0x13bb598,0x10);
      if (bVar10) {
        cVar11 = ExclusiveMonitorsStatus();
        DAT_013bb598 = DAT_013bb598 + iVar39;
      }
    } while (cVar11 != '\0');
    if (DAT_013bb59c == '\0') {
      FUN_01002ae4();
    }
  }
  if (iVar53 != 0) {
    do {
      cVar11 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(0x13bb538,0x10);
      if (bVar10) {
        cVar11 = ExclusiveMonitorsStatus();
        DAT_013bb538 = DAT_013bb538 + iVar53;
      }
    } while (cVar11 != '\0');
    if (DAT_013bb53c == '\0') {
      FUN_01002ae4();
    }
  }
  FUN_00b087b0(&local_1d0,uVar50);
  plVar16 = *(long **)(*(long *)(param_1 + 0x78) + 0x270);
  plVar17 = plVar16 + (ulong)*(uint *)(*(long *)(param_1 + 0x78) + 0x278) * 4;
  for (; plVar16 != plVar17; plVar16 = plVar16 + 4) {
    if (*plVar16 != 0) {
      cVar11 = FUN_00802530(&local_1d0,plVar16 + 2,&local_120);
      if (cVar11 != '\0') {
        lVar36 = FUN_00b084e8(&local_1d0,plVar16 + 2);
        *(undefined4 *)(plVar16 + 2) = *(undefined4 *)(lVar36 + 4);
      }
    }
  }
  local_120 = local_100;
  local_1a8 = 0;
  local_1b8 = (void *)0x0;
  local_1b0 = 0;
  local_1ac = 0;
  local_110 = 0x20;
  local_10c = 0;
  local_108 = 0;
  if (local_1c8 == 0) {
    piVar20 = local_1d0 + (ulong)local_1c0 * 2;
    piVar58 = piVar20;
  }
  else {
    piVar58 = local_1d0 + (ulong)local_1c0 * 2;
    if (local_1d0 == piVar58) {
      piVar20 = piVar58;
    }
    else {
      iVar53 = *local_1d0;
      piVar20 = local_1d0;
      while( true ) {
        if (iVar53 + 0x7fffffffU < 0xfffffffe) break;
        piVar20 = piVar20 + 2;
        if (piVar58 == piVar20) break;
        iVar53 = *piVar20;
      }
    }
  }
  local_118 = local_120;
  do {
    if (piVar58 == piVar20) {
      lVar36 = *(long *)(param_1 + 0x78);
      local_220 = *(long *)(lVar36 + 0x148);
      if (local_220 != lVar36 + 0x140) {
        do {
          for (puVar13 = *(undefined8 **)(local_220 + 0x20);
              puVar13 != (undefined8 *)(local_220 + 0x18); puVar13 = (undefined8 *)puVar13[1]) {
            if (1 < (ushort)(*(short *)puVar13[3] - 0x11U)) {
              local_150 = (ulong *)puVar13[8];
              puVar51 = puVar13 + 8;
              if (((ulong)local_150 & 0xfffffffffffffff8) != 0) {
                if ((puVar13[8] & 7) == 0) {
                  local_150 = (ulong *)*puVar51;
                  if (((ulong)local_150 & 7) == 0) {
                    local_150 = (ulong *)*puVar51;
                    uVar27 = (ulong)local_150 & 0xfffffffffffffff8;
                  }
                  else {
                    uVar27 = 0;
                  }
                  puVar13[8] = uVar27;
                  lVar28 = 8;
                  puVar57 = puVar51;
LAB_00b0b2f8:
                  puVar43 = (ulong *)((long)puVar57 + lVar28);
                  if (puVar43 != puVar57) {
LAB_00b0b31c:
                    local_238 = &local_1a0;
                    puVar55 = (ulong *)*puVar57;
                    uVar27 = *puVar55;
                    if (((uint)uVar27 >> 2 & 1) == 0) {
                      puVar4 = (undefined1 *)(uVar27 & 0xfffffffffffffff8);
                      if (puVar4 != (undefined1 *)0x0) {
                        if (puVar4[0x10] == '6') {
                          local_1a0 = puVar4;
                          if (local_1a8 != 0) {
                            uVar50 = local_1a8 - 1;
                            uVar15 = (ulong)(((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)puVar4 >> 9) &
                                            uVar50);
                            puVar32 = (ulong *)((long)local_1b8 + uVar15 * 0x10);
                            puVar37 = *(undefined1 **)((long)local_1b8 + uVar15 * 0x10);
                            if (puVar4 == puVar37) {
LAB_00b0b374:
                              *puVar55 = puVar32[1];
                            }
                            else {
                              iVar53 = 1;
                              uVar47 = uVar15;
                              if (puVar37 != &DAT_fffffffffffffff8) {
                                do {
                                  uVar30 = (int)uVar47 + iVar53;
                                  iVar53 = iVar53 + 1;
                                  uVar47 = (ulong)(uVar30 & uVar50);
                                  puVar48 = *(undefined1 **)((long)local_1b8 + uVar47 * 0x10);
                                  if (puVar4 == puVar48) {
                                    iVar53 = 1;
                                    puVar42 = (ulong *)0x0;
                                    goto LAB_00b0b3b4;
                                  }
                                } while (puVar48 != &DAT_fffffffffffffff8);
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LAB_00b0b310;
                  }
                }
                else {
                  local_150 = (ulong *)*puVar51;
                  if (((uint)local_150 & 7) == 3) {
                    local_150 = (ulong *)*puVar51;
                    piVar20 = (int *)((ulong)local_150 & 0xfffffffffffffff8);
                    if (piVar20 != (int *)0x0) {
                      lVar28 = (long)*piVar20 << 3;
                      puVar57 = (ulong *)(piVar20 + 2);
                      goto LAB_00b0b2f8;
                    }
                  }
                }
              }
LAB_00b0a86c:
              local_238 = &local_1a0;
              pcVar19 = (char *)puVar13[5];
              pcVar2 = pcVar19 + (ulong)*(uint *)(puVar13 + 6) * 0x20;
              for (; pcVar19 != pcVar2; pcVar19 = pcVar19 + 0x20) {
                while (*pcVar19 == '\x05') {
                  iVar53 = *(int *)(pcVar19 + 0x10);
                  local_150 = (ulong *)CONCAT44(local_150._4_4_,iVar53);
                  if ((iVar53 < 0) || (local_1c0 == 0)) break;
                  uVar27 = (ulong)(iVar53 * 0x25 & local_1c0 - 1);
                  if (iVar53 != local_1d0[uVar27 * 2]) {
                    if (local_1d0[uVar27 * 2] == 0x7fffffff) break;
                    iVar39 = 1;
                    while( true ) {
                      uVar50 = (int)uVar27 + iVar39;
                      iVar39 = iVar39 + 1;
                      uVar27 = (ulong)(uVar50 & local_1c0 - 1);
                      if (iVar53 == local_1d0[uVar27 * 2]) break;
                      if (local_1d0[uVar27 * 2] == 0x7fffffff) goto LAB_00b0a888;
                    }
                  }
                  pcVar1 = pcVar19 + 0x20;
                  lVar28 = FUN_00b084e8(&local_1d0,&local_150);
                  *(undefined4 *)(pcVar19 + 0x10) = *(undefined4 *)(lVar28 + 4);
                  pcVar19 = pcVar1;
                  if (pcVar2 == pcVar1) goto LAB_00b0a8f8;
                }
LAB_00b0a888:
              }
LAB_00b0a8f8:
              local_198 = 0;
              local_1a0 = auStack_190;
              local_194 = 2;
              local_150 = (ulong *)*puVar51;
              if (((ulong)local_150 & 0xfffffffffffffff8) != 0) {
                if ((*puVar51 & 7) == 0) {
                  local_150 = (ulong *)*puVar51;
                  if (((ulong)local_150 & 7) == 0) {
                    local_150 = (ulong *)*puVar51;
                    uVar27 = (ulong)local_150 & 0xfffffffffffffff8;
                  }
                  else {
                    uVar27 = 0;
                  }
                  puVar13[8] = uVar27;
                  lVar28 = 8;
LAB_00b0b48c:
                  puVar57 = (ulong *)((long)puVar51 + lVar28);
                  if (puVar57 != puVar51) {
                    bVar10 = false;
                    do {
                      puVar43 = (ulong *)*puVar51;
                      if (((puVar43[5] == 0) && (puVar43[6] == 0)) && (puVar43[7] == 0)) {
                        if (local_194 <= local_198) {
LAB_00b0b72c:
                          FUN_00ffe354(local_238,auStack_190,0,8);
                        }
LAB_00b0b638:
                        *(ulong **)(local_1a0 + (ulong)local_198 * 8) = puVar43;
                      }
                      else {
                        if ((((uint)*puVar43 >> 2 & 1) != 0) ||
                           (uVar27 = *puVar43 & 0xfffffffffffffff8, uVar27 == 0)) {
LAB_00b0b62c:
                          if (local_194 <= local_198) goto LAB_00b0b72c;
                          goto LAB_00b0b638;
                        }
                        local_148 = 0x400000000;
                        local_150 = &local_140;
                        uVar14 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x78));
                        FUN_00e43f6c(uVar27,&local_150,uVar14);
                        if ((int)local_148 != 0) {
                          puVar55 = local_150 + (local_148 & 0xffffffff);
                          for (puVar32 = local_150; puVar32 != puVar55; puVar32 = puVar32 + 1) {
                            uVar27 = *puVar32;
                            if ((uVar27 != 0) && (*(char *)(uVar27 + 0x10) == '6')) {
                              if (local_120 == local_118) {
                                puVar33 = local_120 + local_10c;
                                puVar42 = local_120;
                                if (local_120 == puVar33) {
                                  puVar33 = local_120;
                                }
                                else {
                                  uVar15 = *local_120;
                                  while (uVar15 != uVar27) {
                                    puVar42 = puVar42 + 1;
                                    if (puVar33 == puVar42) {
                                      puVar42 = puVar33;
                                      goto LAB_00b0b698;
                                    }
                                    uVar15 = *puVar42;
                                  }
                                }
LAB_00b0b698:
                                puVar44 = local_120;
                                puVar45 = local_120;
                                if (puVar42 != puVar33) {
                                  do {
                                    puVar24 = puVar42;
                                    if (1 < *puVar42 + 2) {
                                      if (puVar45 != puVar44) goto LAB_00b0b6bc;
                                      goto LAB_00b0b704;
                                    }
LAB_00b0b6f0:
                                    puVar42 = puVar24 + 1;
                                  } while (puVar42 != puVar33);
                                  puVar24 = puVar42;
                                  if (puVar45 != puVar44) goto LAB_00b0b6bc;
LAB_00b0b704:
                                  puVar33 = puVar45 + local_10c;
                                }
                              }
                              else {
                                puVar24 = (ulong *)FUN_00ffdd34(&local_120,uVar27);
                                if (uVar27 == *puVar24) {
                                  if (local_120 == local_118) {
                                    puVar42 = puVar24;
                                    puVar33 = local_120 + local_10c;
                                    goto LAB_00b0b698;
                                  }
                                  puVar42 = local_118 + local_110;
                                  puVar33 = puVar42;
                                  if (puVar24 == puVar42) goto LAB_00b0b57c;
                                  puVar44 = local_118;
                                  puVar45 = local_120;
                                  if (uVar27 + 2 < 2) goto LAB_00b0b6f0;
LAB_00b0b6bc:
                                  puVar42 = puVar24;
                                  puVar33 = puVar44 + local_110;
                                }
                                else {
                                  if (local_120 == local_118) {
                                    puVar42 = local_120 + local_10c;
                                    puVar33 = local_120 + local_10c;
                                    goto LAB_00b0b698;
                                  }
                                  puVar42 = local_118 + local_110;
                                  puVar33 = puVar42;
                                }
                              }
LAB_00b0b57c:
                              if (puVar42 != puVar33) goto LAB_00b0b584;
                            }
                          }
                          if (local_150 != &local_140) {
                            free(local_150);
                          }
                          goto LAB_00b0b62c;
                        }
LAB_00b0b584:
                        if (local_150 != &local_140) {
                          free(local_150);
                        }
                        local_150 = (ulong *)0x0;
                        local_148 = 0;
                        local_140 = 0;
                        uVar14 = FUN_00a517d4(*(undefined8 *)(param_1 + 0x78),puVar43,&local_150);
                        if (local_194 <= local_198) {
                          FUN_00ffe354(local_238,auStack_190,0,8);
                        }
                        bVar10 = true;
                        *(undefined8 *)(local_1a0 + (ulong)local_198 * 8) = uVar14;
                      }
                      local_198 = local_198 + 1;
                      puVar51 = puVar51 + 1;
                    } while (puVar57 != puVar51);
                    if (bVar10) {
                      FUN_00a59054(puVar13,*(undefined8 *)(param_1 + 0x78),local_1a0,local_198);
                    }
                  }
                }
                else {
                  local_150 = (ulong *)*puVar51;
                  if (((uint)local_150 & 7) == 3) {
                    local_150 = (ulong *)*puVar51;
                    piVar20 = (int *)((ulong)local_150 & 0xfffffffffffffff8);
                    if (piVar20 != (int *)0x0) {
                      puVar51 = (ulong *)(piVar20 + 2);
                      lVar28 = (long)*piVar20 << 3;
                      goto LAB_00b0b48c;
                    }
                  }
                }
              }
              if (local_1a0 != auStack_190) {
                free(local_1a0);
              }
            }
            if (((uint)*puVar13 >> 2 & 1) == 0) {
              while ((*(ushort *)((long)puVar13 + 0x36) >> 3 & 1) != 0) {
                puVar13 = (undefined8 *)puVar13[1];
              }
            }
          }
          local_220 = *(long *)(local_220 + 8);
        } while (lVar36 + 0x140 != local_220);
        lVar36 = *(long *)(param_1 + 0x78);
      }
      lVar36 = *(long *)(lVar36 + 0x58);
      if (lVar36 != 0) {
        lVar28 = *(long *)(lVar36 + 0xb0);
        lVar36 = lVar28 + (ulong)*(uint *)(lVar36 + 0xb8) * 0x40;
        if (lVar28 != lVar36) {
          do {
            piVar20 = *(int **)(lVar28 + 0x10);
            piVar58 = piVar20 + (ulong)*(uint *)(lVar28 + 0x18) * 8;
            piVar7 = piVar20 + 2;
            piVar8 = local_1d0;
            uVar50 = local_1c0;
            while( true ) {
              local_1d0 = piVar8;
              local_1c0 = uVar50;
              if (piVar20 == piVar58) break;
              iVar53 = *piVar7;
              if ((iVar53 != 0x7fffffff) && (uVar50 != 0)) {
                uVar30 = uVar50 - 1;
                uVar27 = (ulong)(iVar53 * 0x25 & uVar30);
                puVar51 = (ulong *)(piVar8 + uVar27 * 2);
                iVar39 = piVar8[uVar27 * 2];
                if (iVar53 == iVar39) {
LAB_00b0aa00:
                  iVar39 = *(int *)((long)puVar51 + 4);
                }
                else {
                  iVar40 = 1;
                  uVar15 = uVar27;
                  iVar5 = iVar39;
                  do {
                    if (iVar5 == 0x7fffffff) goto LAB_00b0aa08;
                    uVar12 = (int)uVar15 + iVar40;
                    iVar40 = iVar40 + 1;
                    uVar15 = (ulong)(uVar12 & uVar30);
                    iVar5 = piVar8[uVar15 * 2];
                  } while (iVar53 != iVar5);
                  if (iVar39 == iVar53) goto LAB_00b0aa00;
                  iVar40 = 1;
                  puVar57 = (ulong *)0x0;
                  do {
                    if ((puVar57 == (ulong *)0x0) && (iVar39 == -0x80000000)) {
                      puVar57 = puVar51;
                    }
                    uVar12 = (int)uVar27 + iVar40;
                    iVar40 = iVar40 + 1;
                    uVar27 = (ulong)(uVar12 & uVar30);
                    puVar51 = (ulong *)(piVar8 + uVar27 * 2);
                    iVar39 = piVar8[uVar27 * 2];
                    if (iVar53 == iVar39) goto LAB_00b0aa00;
                  } while (iVar39 != 0x7fffffff);
                  iVar53 = local_1c8 + 1;
                  if (puVar57 == (ulong *)0x0) {
                    puVar57 = puVar51;
                  }
                  if ((uint)(iVar53 * 4) < uVar50 * 3) {
                    if ((uVar50 - local_1c4) - iVar53 <= uVar50 >> 3) {
                      FUN_008074b0(&local_1d0,uVar50);
                      FUN_00802530(&local_1d0,piVar7,&local_150);
                      iVar53 = local_1c8 + 1;
                      puVar57 = local_150;
                    }
                  }
                  else {
                    uVar30 = uVar50 * 2 - 1;
                    uVar30 = uVar30 | uVar30 >> 1;
                    uVar30 = uVar30 | uVar30 >> 2;
                    uVar30 = uVar30 | uVar30 >> 4;
                    uVar30 = uVar30 | uVar30 >> 8;
                    local_1c0 = (uVar30 | uVar30 >> 0x10) + 1;
                    if (local_1c0 < 0x40) {
                      local_1c0 = 0x40;
                    }
                    local_1d0 = operator_new((ulong)local_1c0 << 3);
                    if (piVar8 == (int *)0x0) {
                      local_1c8 = 0;
                      local_1c4 = 0;
                      for (piVar20 = local_1d0; piVar20 != local_1d0 + (ulong)local_1c0 * 2;
                          piVar20 = piVar20 + 2) {
                        if (piVar20 != (int *)0x0) {
                          *piVar20 = 0x7fffffff;
                        }
                      }
                    }
                    else {
                      local_1c8 = 0;
                      local_1c4 = 0;
                      for (piVar20 = local_1d0; piVar20 != local_1d0 + (ulong)local_1c0 * 2;
                          piVar20 = piVar20 + 2) {
                        if (piVar20 != (int *)0x0) {
                          *piVar20 = 0x7fffffff;
                        }
                      }
                      for (piVar20 = piVar8; piVar20 != piVar8 + (ulong)uVar50 * 2;
                          piVar20 = piVar20 + 2) {
                        iVar53 = *piVar20;
                        if (iVar53 + 0x7fffffffU < 0xfffffffe) {
                          if (local_1c0 == 0) {
                            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                            pcVar9 = (code *)SoftwareBreakpoint(1000,0xb0bd08);
                            (*pcVar9)();
                          }
                          uVar27 = (ulong)(iVar53 * 0x25 & local_1c0 - 1);
                          piVar49 = local_1d0 + uVar27 * 2;
                          iVar39 = local_1d0[uVar27 * 2];
                          if ((iVar53 == iVar39) || (iVar39 == 0x7fffffff)) {
LAB_00b0bcac:
                            piVar34 = piVar49;
                          }
                          else {
                            iVar40 = 1;
                            piVar34 = (int *)0x0;
                            do {
                              if ((piVar34 == (int *)0x0) && (iVar39 == -0x80000000)) {
                                piVar34 = piVar49;
                              }
                              uVar30 = (int)uVar27 + iVar40;
                              iVar40 = iVar40 + 1;
                              uVar27 = (ulong)(uVar30 & local_1c0 - 1);
                              piVar49 = local_1d0 + uVar27 * 2;
                              iVar39 = local_1d0[uVar27 * 2];
                              if (iVar53 == iVar39) goto LAB_00b0bcac;
                            } while (iVar39 != 0x7fffffff);
                            if (piVar34 == (int *)0x0) goto LAB_00b0bcac;
                          }
                          *piVar34 = iVar53;
                          piVar34[1] = piVar20[1];
                          local_1c8 = local_1c8 + 1;
                        }
                      }
                      operator_delete(piVar8);
                    }
                    FUN_00802530(&local_1d0,piVar7,&local_150);
                    iVar53 = local_1c8 + 1;
                    puVar57 = local_150;
                  }
                  if ((int)*puVar57 != 0x7fffffff) {
                    local_1c4 = local_1c4 + -1;
                  }
                  *(int *)puVar57 = *piVar7;
                  *(int *)((long)puVar57 + 4) = 0;
                  iVar39 = 0;
                  local_1c8 = iVar53;
                }
                *piVar7 = iVar39;
              }
LAB_00b0aa08:
              piVar20 = piVar7 + 6;
              piVar7 = piVar7 + 8;
              piVar8 = local_1d0;
              uVar50 = local_1c0;
            }
            lVar28 = lVar28 + 0x40;
          } while (lVar36 != lVar28);
        }
      }
      if (local_120 != local_118) {
        free(local_118);
      }
      operator_delete(local_1b8);
      uVar50 = *(uint *)(param_1 + 0x518);
      puVar13 = *(undefined8 **)(param_1 + 0x510);
      bVar10 = false;
      if (puVar13 != puVar13 + uVar50) {
        iVar53 = 0;
        puVar26 = puVar13;
        do {
          puVar52 = puVar26 + 1;
          iVar53 = iVar53 + 1;
          FUN_00a5a078(*puVar26);
          puVar26 = puVar52;
        } while (puVar13 + uVar50 != puVar52);
        bVar10 = iVar53 != 0;
      }
      *(undefined4 *)(param_1 + 0x518) = 0;
      operator_delete(local_1d0);
      goto LAB_00b09824;
    }
    iVar53 = *(int *)(*(long *)(param_1 + 0x70) + 0x20);
    lVar36 = *(long *)(*(long *)(param_1 + 0x70) + 8);
    plVar17 = *(long **)(lVar36 + (ulong)(uint)(iVar53 + *piVar20) * 0x28 + 0x18);
    plVar16 = *(long **)(lVar36 + (ulong)(uint)(iVar53 + piVar20[1]) * 0x28 + 0x18);
    uVar50 = (uint)plVar17;
    if (local_1a8 == 0) {
LAB_00b0b918:
      FUN_00b08f44(&local_1b8,local_1a8 * 2);
      if (local_1a8 == 0) {
LAB_00b0ba08:
        local_1b0 = local_1b0 + 1;
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,0xb0ba20);
        (*pcVar9)();
      }
      uVar27 = (ulong)((uVar50 >> 4 ^ uVar50 >> 9) & local_1a8 - 1);
      plVar31 = (long *)((long)local_1b8 + uVar27 * 0x10);
      plVar29 = *(long **)((long)local_1b8 + uVar27 * 0x10);
      if ((plVar17 != plVar29) && (plVar29 != (long *)&DAT_fffffffffffffff8)) {
        iVar53 = 1;
        plVar18 = (long *)0x0;
        do {
          if ((plVar18 == (long *)0x0) && (plVar29 == (long *)&DAT_fffffffffffffff0)) {
            plVar18 = plVar31;
          }
          uVar50 = (int)uVar27 + iVar53;
          iVar53 = iVar53 + 1;
          uVar27 = (ulong)(uVar50 & local_1a8 - 1);
          plVar31 = (long *)((long)local_1b8 + uVar27 * 0x10);
          plVar29 = *(long **)((long)local_1b8 + uVar27 * 0x10);
          if (plVar17 == plVar29) goto LAB_00b0b8ac;
        } while (plVar29 != (long *)&DAT_fffffffffffffff8);
LAB_00b0b9e0:
        if (plVar18 != (long *)0x0) {
          iVar53 = local_1b0 + 1;
          goto LAB_00b0b1b8;
        }
      }
LAB_00b0b8ac:
      plVar18 = plVar31;
      iVar53 = local_1b0 + 1;
LAB_00b0b1b8:
      local_1b0 = iVar53;
      if (*plVar18 != -8) {
        local_1ac = local_1ac + -1;
      }
      *plVar18 = (long)plVar17;
      plVar18[1] = 0;
    }
    else {
      uVar30 = (uint)((ulong)plVar17 >> 4) & 0xfffffff ^ uVar50 >> 9;
      uVar27 = (ulong)(uVar30 & local_1a8 - 1);
      plVar18 = (long *)((long)local_1b8 + uVar27 * 0x10);
      plVar31 = *(long **)((long)local_1b8 + uVar27 * 0x10);
      if (plVar17 != plVar31) {
        if (plVar31 == (long *)&DAT_fffffffffffffff8) {
LAB_00b0b184:
          plVar29 = plVar18;
          if (local_1a8 * 3 <= (uint)((local_1b0 + 1) * 4)) goto LAB_00b0b918;
        }
        else {
          iVar53 = 1;
          plVar29 = (long *)0x0;
          do {
            if ((plVar29 == (long *)0x0) && (plVar31 == (long *)&DAT_fffffffffffffff0)) {
              plVar29 = plVar18;
            }
            uVar12 = (int)uVar27 + iVar53;
            iVar53 = iVar53 + 1;
            uVar27 = (ulong)(uVar12 & local_1a8 - 1);
            plVar18 = (long *)((long)local_1b8 + uVar27 * 0x10);
            plVar31 = *(long **)((long)local_1b8 + uVar27 * 0x10);
            if (plVar17 == plVar31) goto LAB_00b0a63c;
          } while (plVar31 != (long *)&DAT_fffffffffffffff8);
          if (plVar29 == (long *)0x0) goto LAB_00b0b184;
          if (local_1a8 * 3 <= (uint)((local_1b0 + 1) * 4)) goto LAB_00b0b918;
        }
        plVar18 = plVar29;
        iVar53 = local_1b0 + 1;
        if ((local_1a8 - local_1ac) - (local_1b0 + 1) <= local_1a8 >> 3) {
          FUN_00b08f44(&local_1b8);
          if (local_1a8 == 0) goto LAB_00b0ba08;
          uVar27 = (ulong)(uVar30 & local_1a8 - 1);
          plVar31 = (long *)((long)local_1b8 + uVar27 * 0x10);
          plVar29 = *(long **)((long)local_1b8 + uVar27 * 0x10);
          if ((plVar17 != plVar29) && (plVar29 != (long *)&DAT_fffffffffffffff8)) {
            iVar53 = 1;
            plVar18 = (long *)0x0;
            do {
              if ((plVar18 == (long *)0x0) && (plVar29 == (long *)&DAT_fffffffffffffff0)) {
                plVar18 = plVar31;
              }
              uVar50 = (int)uVar27 + iVar53;
              iVar53 = iVar53 + 1;
              uVar27 = (ulong)(uVar50 & local_1a8 - 1);
              plVar31 = (long *)((long)local_1b8 + uVar27 * 0x10);
              plVar29 = *(long **)((long)local_1b8 + uVar27 * 0x10);
              if (plVar17 == plVar29) goto LAB_00b0b8ac;
            } while (plVar29 != (long *)&DAT_fffffffffffffff8);
            goto LAB_00b0b9e0;
          }
          goto LAB_00b0b8ac;
        }
        goto LAB_00b0b1b8;
      }
    }
LAB_00b0a63c:
    plVar18[1] = (long)plVar16;
    lVar36 = *plVar17;
    if (lVar36 == *plVar16) {
      plVar18 = plVar16;
    }
    else {
      local_140 = CONCAT62(local_140._2_6_,0x101);
      plVar18 = (long *)FUN_00f0bbf8(0x38,1);
      FUN_00ed545c(plVar18,plVar16,lVar36,&local_150,0);
      FUN_00ecdc50(plVar18,plVar16);
    }
    if (local_120 == local_118) {
      puVar51 = local_120 + local_10c;
      if (local_120 == puVar51) {
LAB_00b0bab8:
        if (local_110 <= local_10c) goto LAB_00b0a698;
        *puVar51 = (ulong)plVar17;
        puVar55 = local_120 + local_10c;
        local_10c = local_10c + 1;
        goto LAB_00b0a6a8;
      }
      plVar31 = (long *)*local_120;
      puVar57 = local_120;
      puVar43 = local_120;
      if (plVar17 != plVar31) {
        puVar55 = (ulong *)0x0;
        do {
          if (plVar31 == (long *)0xfffffffffffffffe) {
            puVar55 = puVar57;
          }
          puVar57 = puVar57 + 1;
          if (puVar51 == puVar57) {
            if (puVar55 == (ulong *)0x0) goto LAB_00b0bab8;
            *puVar55 = (ulong)plVar17;
            local_108 = local_108 + -1;
            if (local_118 == local_120) goto LAB_00b0b13c;
            goto LAB_00b0a6b8;
          }
          plVar31 = (long *)*puVar57;
        } while (plVar17 != plVar31);
      }
LAB_00b0b144:
      puVar32 = local_118;
      if (puVar57 != puVar51) {
        if (*puVar57 + 2 < 2) {
          puVar42 = puVar43;
          goto LAB_00b0add4;
        }
LAB_00b0adfc:
        puVar57 = puVar43 + local_10c;
      }
      if (puVar43 == puVar57) {
LAB_00b0ba34:
        if (local_110 <= local_10c) goto LAB_00b0a6d8;
        *puVar57 = (ulong)plVar16;
        puVar51 = local_120 + local_10c;
        puVar32 = local_118;
        local_10c = local_10c + 1;
      }
      else {
        puVar51 = (ulong *)0x0;
        plVar31 = (long *)*puVar43;
        while (plVar16 != plVar31) {
          if (plVar31 == (long *)0xfffffffffffffffe) {
            puVar51 = puVar43;
          }
          puVar43 = puVar43 + 1;
          if (puVar43 == puVar57) {
            if (puVar51 == (ulong *)0x0) goto LAB_00b0ba34;
            *puVar51 = (ulong)plVar16;
            local_108 = local_108 + -1;
            puVar32 = local_118;
            if (local_118 == local_120) goto LAB_00b0ae64;
            goto LAB_00b0a6f8;
          }
          plVar31 = (long *)*puVar43;
        }
        puVar51 = puVar43;
      }
    }
    else {
LAB_00b0a698:
      puVar55 = (ulong *)FUN_00ffdf30(&local_120,plVar17);
LAB_00b0a6a8:
      if (local_118 == local_120) {
LAB_00b0b13c:
        puVar51 = local_120 + local_10c;
        puVar57 = puVar55;
        puVar43 = local_118;
        goto LAB_00b0b144;
      }
LAB_00b0a6b8:
      puVar51 = local_118 + local_110;
      if (puVar51 != puVar55) {
        puVar57 = puVar55;
        puVar43 = local_120;
        puVar42 = local_118;
        puVar32 = local_118;
        if (1 < *puVar55 + 2) goto LAB_00b0a6d8;
LAB_00b0add4:
        do {
          puVar57 = puVar57 + 1;
          if (puVar57 == puVar51) break;
        } while (*puVar57 + 2 < 2);
        if (puVar43 == puVar42) {
          goto LAB_00b0adfc;
        }
      }
LAB_00b0a6d8:
      puVar51 = (ulong *)FUN_00ffdf30(&local_120,plVar16);
      puVar32 = local_118;
    }
    if (puVar32 == local_120) {
LAB_00b0ae64:
      puVar32 = puVar32 + local_10c;
    }
    else {
LAB_00b0a6f8:
      puVar32 = puVar32 + local_110;
    }
    if ((puVar32 != puVar51) && (*puVar51 + 2 < 2)) {
      do {
        puVar51 = puVar51 + 1;
        if (puVar51 == puVar32) break;
      } while (*puVar51 + 2 < 2);
    }
    iVar53 = *(int *)(*(long *)(param_1 + 0x70) + 0x20);
    lVar28 = *(long *)(*(long *)(param_1 + 0x70) + 8);
    lVar36 = lVar28 + (ulong)(uint)(iVar53 + piVar20[1]) * 0x28;
    cVar11 = *(char *)(lVar28 + (ulong)(uint)(iVar53 + *piVar20) * 0x28 + 0x24);
    cVar6 = *(char *)(lVar36 + 0x24);
    if ((cVar11 != '\0') && ((cVar6 == '\0' || ((cVar11 != '\x03' && (cVar6 != '\x01')))))) {
      *(char *)(lVar36 + 0x24) = cVar11;
    }
    if ((*(byte *)((long)plVar17 + 0x17) >> 4 & 1) != 0) {
      uVar14 = FUN_00e939c8(*plVar17);
      FUN_00efcf5c(plVar17,uVar14);
    }
    for (puVar13 = (undefined8 *)plVar17[1]; puVar13 != (undefined8 *)0x0;
        puVar13 = (undefined8 *)puVar13[1]) {
      while ((puVar26 = (undefined8 *)*puVar13, *(char *)(puVar26 + 2) == 'H' &&
             ((*(byte *)((long)puVar26 + 0x17) >> 4 & 1) != 0))) {
        uVar14 = FUN_00e939c8(*puVar26);
        FUN_00efcf5c(puVar26,uVar14);
        puVar13 = (undefined8 *)puVar13[1];
        if (puVar13 == (undefined8 *)0x0) goto LAB_00b0a7b8;
      }
    }
LAB_00b0a7b8:
    FUN_00f11284(plVar17,plVar18);
    do {
      piVar20 = piVar20 + 2;
      if (piVar58 == piVar20) break;
    } while (0xfffffffd < *piVar20 + 0x7fffffffU);
  } while( true );
LAB_00b0b094:
  puVar13 = puVar13 + 6;
  FUN_00b03278(puVar57,puVar51);
  goto joined_r0x00b0a304;
LAB_00b0aed4:
  lVar41 = lVar41 >> 1;
  if (lVar41 == 0) goto LAB_00b0aff0;
  goto LAB_00b0aedc;
LAB_00b0b3b4:
  do {
    if ((puVar42 == (ulong *)0x0) && (puVar37 == &DAT_fffffffffffffff0)) {
      puVar42 = puVar32;
    }
    uVar30 = (int)uVar15 + iVar53;
    iVar53 = iVar53 + 1;
    uVar15 = (ulong)(uVar30 & uVar50);
    puVar32 = (ulong *)((long)local_1b8 + uVar15 * 0x10);
    puVar37 = *(undefined1 **)((long)local_1b8 + uVar15 * 0x10);
    if (puVar4 == puVar37) goto LAB_00b0b374;
  } while (puVar37 != &DAT_fffffffffffffff8);
  iVar53 = local_1b0 + 1;
  if (puVar42 == (ulong *)0x0) {
    puVar42 = puVar32;
  }
  if ((uint)(iVar53 * 4) < local_1a8 * 3) {
    uVar50 = local_1a8;
    if (local_1a8 >> 3 < (local_1a8 - local_1ac) - iVar53) goto LAB_00b0b420;
  }
  else {
    uVar50 = local_1a8 * 2;
  }
  FUN_00b08f44(&local_1b8,uVar50);
  FUN_00b05930(&local_1b8,local_238,&local_150);
  iVar53 = local_1b0 + 1;
  puVar42 = local_150;
LAB_00b0b420:
  if (*puVar42 != 0xfffffffffffffff8) {
    local_1ac = local_1ac + -1;
  }
  *puVar42 = (ulong)local_1a0;
  puVar42[1] = 0;
  *puVar55 = uVar27 & 4;
  local_1b0 = iVar53;
LAB_00b0b310:
  puVar57 = puVar57 + 1;
  if (puVar43 == puVar57) goto LAB_00b0a86c;
  goto LAB_00b0b31c;
}

