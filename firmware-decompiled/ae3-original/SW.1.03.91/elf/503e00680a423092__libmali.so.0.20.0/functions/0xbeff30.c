// 功能：功能未能确认；可见对 switchD_00be080c::default、memcpy 的调用。
// rea decompile_all
// name: FUN_00beff30
// address: 0xbeff30
// body: available
// range: 0xbed0e8-0xbf0277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bee0e8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte FUN_00beff30(long param_1,long param_2)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  _Rb_tree_node *p_Var5;
  long *plVar6;
  undefined1 *puVar7;
  ulong **ppuVar8;
  code *pcVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  long lVar16;
  uint *puVar17;
  uint *puVar18;
  long lVar19;
  ulong uVar20;
  ulong ***pppuVar21;
  ulong uVar22;
  long *plVar23;
  ulong uVar24;
  undefined8 uVar25;
  long *plVar26;
  undefined8 *puVar27;
  long *plVar28;
  long lVar29;
  long *plVar30;
  long lVar31;
  undefined8 uVar32;
  byte extraout_w1;
  uint extraout_w1_00;
  uint extraout_w1_01;
  int iVar33;
  _Rb_tree_node *p_Var34;
  ulong **ppuVar35;
  undefined8 *puVar36;
  long lVar37;
  uint *puVar38;
  ulong **ppuVar39;
  long lVar40;
  long *plVar41;
  int iVar42;
  uint uVar43;
  undefined8 *puVar44;
  undefined8 *puVar45;
  long lVar46;
  ulong uVar47;
  long *plVar48;
  undefined8 *puVar49;
  ulong *puVar50;
  size_t sVar51;
  uint uVar52;
  undefined8 *puVar53;
  ulong *puVar54;
  void *pvVar55;
  undefined8 *puVar56;
  undefined1 *puVar57;
  ulong **ppuVar58;
  undefined8 uVar59;
  int iVar60;
  undefined8 *puVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [12];
  undefined8 local_80c8;
  ulong local_80b0;
  ulong local_8078;
  void *local_8050 [3];
  undefined1 local_8038 [32];
  uint *local_8018;
  undefined4 local_8010;
  undefined4 uStack_800c;
  undefined4 local_8000;
  undefined4 local_7ffc;
  undefined1 auStack_7ff8 [16];
  uint *local_7fe8;
  uint *local_7fe0;
  uint local_7fd8;
  uint local_7fd4;
  int local_7fd0;
  uint local_7fc8 [12];
  undefined1 *local_7f98;
  undefined8 local_7f90;
  undefined1 local_7f88 [8];
  undefined8 local_7f80;
  ulong **local_7f78;
  undefined4 local_7f70;
  undefined4 local_7f6c;
  ulong *local_7f68 [4];
  undefined8 local_7f48;
  undefined8 local_7f40;
  ulong **local_7f38;
  ulong **local_7f30;
  undefined8 local_7f28;
  ulong *local_7f20;
  ulong *local_7f18;
  ulong **local_7f10;
  ulong local_7f08;
  ulong *local_7f00;
  undefined8 local_7ef8;
  undefined8 local_7ee8;
  undefined8 local_7ee0;
  long *local_7b28;
  ulong local_7b20;
  long local_7b18;
  long local_7b10;
  undefined8 local_7b08;
  long local_7b00;
  byte local_7af8;
  undefined8 local_7af0;
  long *local_7ae8;
  uint local_7ae0;
  uint local_7adc;
  long local_7ad8 [8];
  _Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>> a_Stack_7a98 [8];
  undefined4 local_7a90 [2];
  _Rb_tree_node *local_7a88;
  undefined4 *local_7a80;
  undefined4 *local_7a78;
  long local_7a70;
  undefined1 *local_7a68;
  uint local_7a60;
  uint local_7a5c;
  undefined1 local_7a58 [64];
  uint local_7a18;
  int local_7a14;
  void *local_7a10;
  uint local_7a08;
  undefined1 *local_79f0;
  uint local_79e8;
  uint local_79e4;
  undefined1 auStack_79e0 [32];
  undefined8 *local_79c0;
  uint local_79b8;
  undefined4 local_79b4;
  undefined8 auStack_79b0 [3808];
  long *local_2b0;
  int local_2a8;
  int local_2a4;
  uint local_2a0;
  undefined1 *local_298;
  uint local_290;
  undefined4 local_28c;
  undefined1 auStack_288 [128];
  undefined8 *local_208;
  uint local_200;
  uint local_1fc;
  undefined8 local_1f8 [48];
  long *local_78;
  long *local_70;
  uint local_68;
  uint local_64;
  int local_60;
  long local_58 [3];
  
  cVar12 = FUN_00db7710();
  if (cVar12 != '\0') {
    return 0;
  }
  puVar27 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar27 == (code *)&LAB_005ce910) {
    puVar36 = (undefined8 *)puVar27[1];
    if (puVar36 == (undefined8 *)puVar27[2]) goto LAB_00beffd0;
    if ((undefined *)*puVar36 != &DAT_013f51e0) {
      do {
        puVar36 = puVar36 + 2;
        if ((undefined8 *)puVar27[2] == puVar36) goto LAB_00beffd0;
      } while ((undefined *)*puVar36 != &DAT_013f51e0);
    }
    plVar28 = (long *)puVar36[1];
  }
  else {
    plVar28 = (long *)(**(code **)*puVar27)(puVar27,&DAT_013f51e0);
  }
  lVar29 = (**(code **)(*plVar28 + 0x60))(plVar28,&DAT_013f51e0);
  plVar28 = *(long **)(lVar29 + 0x28);
  puVar27 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar27 == (code *)&LAB_005ce910) {
    puVar36 = (undefined8 *)puVar27[1];
    if (puVar36 == (undefined8 *)puVar27[2]) goto LAB_00beffd0;
    if ((undefined *)*puVar36 != &DAT_013f6040) {
      do {
        puVar36 = puVar36 + 2;
        if ((undefined8 *)puVar27[2] == puVar36) goto LAB_00beffd0;
      } while ((undefined *)*puVar36 != &DAT_013f6040);
    }
    plVar30 = (long *)puVar36[1];
  }
  else {
    plVar30 = (long *)(**(code **)*puVar27)(puVar27,&DAT_013f6040);
  }
  lVar29 = (**(code **)(*plVar30 + 0x60))(plVar30,&DAT_013f6040);
  uVar59 = *(undefined8 *)(lVar29 + 0x28);
  puVar27 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar27 == (code *)&LAB_005ce910) {
    puVar36 = (undefined8 *)puVar27[1];
    if (puVar36 == (undefined8 *)puVar27[2]) goto LAB_00beffd0;
    if ((undefined *)*puVar36 != &DAT_013f8f70) {
      do {
        puVar36 = puVar36 + 2;
        if ((undefined8 *)puVar27[2] == puVar36) goto LAB_00beffd0;
      } while ((undefined *)*puVar36 != &DAT_013f8f70);
    }
    plVar30 = (long *)puVar36[1];
  }
  else {
    plVar30 = (long *)(**(code **)*puVar27)(puVar27,&DAT_013f8f70);
  }
  lVar29 = (**(code **)(*plVar30 + 0x60))(plVar30,&DAT_013f8f70);
  puVar27 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar27 == (code *)&LAB_005ce910) {
    puVar36 = (undefined8 *)puVar27[1];
    if (puVar36 == (undefined8 *)puVar27[2]) goto LAB_00beffd0;
    if ((undefined *)*puVar36 != &DAT_013f5430) {
      do {
        puVar36 = puVar36 + 2;
        if ((undefined8 *)puVar27[2] == puVar36) goto LAB_00beffd0;
      } while ((undefined *)*puVar36 != &DAT_013f5430);
    }
    plVar30 = (long *)puVar36[1];
  }
  else {
    plVar30 = (long *)(**(code **)*puVar27)(puVar27,&DAT_013f5430);
  }
  lVar31 = (**(code **)(*plVar30 + 0x60))(plVar30,&DAT_013f5430);
  puVar27 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar27 == (code *)&LAB_005ce910) {
    puVar36 = (undefined8 *)puVar27[1];
    if (puVar36 == (undefined8 *)puVar27[2]) {
LAB_00beffd0:
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0xbeffdc);
      (*pcVar9)();
    }
    if ((undefined *)*puVar36 != &DAT_013f8538) {
      do {
        puVar36 = puVar36 + 2;
        if ((undefined8 *)puVar27[2] == puVar36) goto LAB_00beffd0;
      } while ((undefined *)*puVar36 != &DAT_013f8538);
    }
    plVar30 = (long *)puVar36[1];
  }
  else {
    plVar30 = (long *)(**(code **)*puVar27)(puVar27,&DAT_013f8538);
  }
  uVar32 = (**(code **)(*plVar30 + 0x60))(plVar30,&DAT_013f8538);
  uVar32 = FUN_00e3bbdc(uVar32,*(undefined8 *)(**(long **)(param_2 + 0x20) + 0x38));
  local_7a80 = local_7a90;
  local_7ae8 = local_7ad8;
  local_7a68 = local_7a58;
  local_7af8 = 0;
  local_7af0 = 0;
  local_7ae0 = 0;
  local_7adc = 8;
  local_7a90[0] = 0;
  local_7a88 = (_Rb_tree_node *)0x0;
  local_7a70 = 0;
  local_7a60 = 0;
  local_7a5c = 8;
  local_7a18 = local_7a18 | 1;
  local_7b28 = plVar28;
  local_7b20 = uVar59;
  local_7b18 = lVar29 + 0x28;
  local_7b10 = lVar31 + 0x28;
  local_7b08 = uVar32;
  local_7b00 = param_2;
  local_7a78 = local_7a80;
  FUN_00be95c0(&local_7a18);
  local_79f0 = auStack_79e0;
  local_79e4 = 4;
  local_79e8 = 0;
  local_79b8 = 0;
  local_79c0 = auStack_79b0;
  local_79b4 = 0x10;
  local_298 = auStack_288;
  local_78 = local_58;
  local_2a0 = 0;
  local_2b0 = (long *)0x0;
  local_208 = local_1f8;
  local_2a8 = 0;
  local_2a4 = 0;
  local_290 = 0;
  local_28c = 0x10;
  local_200 = 0;
  local_1fc = 8;
  local_68 = 8;
  local_64 = 0;
  local_60 = 0;
  local_70 = local_78;
  bVar10 = FUN_00db1d04(param_2);
  if ((bVar10 != 0) && (plVar30 = plVar28 + 0x19, plVar30 != (long *)plVar28[0x19])) {
    iVar13 = 0xc9;
    for (plVar48 = (long *)plVar28[0x1a]; plVar30 != plVar48; plVar48 = (long *)plVar48[1]) {
      if (plVar48 == (long *)0x0) {
        plVar23 = (long *)0x0;
      }
      else {
        plVar23 = plVar48 + -4;
      }
      iVar13 = iVar13 + -1;
      if (iVar13 == 0) goto LAB_00bed334;
      lVar31 = plVar23[3];
      if (*(char *)(lVar31 + 0x10) == 'N') {
        lVar16 = FUN_00e7d184(*(undefined8 *)(lVar31 + 0x28));
        if ((*(byte *)(lVar16 + 0x10) - 0x4a < 2) || (*(byte *)(lVar16 + 0x10) == 0x22)) {
          if ((*(byte *)(lVar31 + 0x17) >> 6 & 1) == 0) {
            uVar47 = (ulong)*(uint *)(lVar31 + 0x14) & 0xfffffff;
            lVar16 = lVar31 + uVar47 * -0x18;
          }
          else {
            lVar16 = *(long *)(lVar31 + -8);
            uVar47 = (ulong)*(uint *)(lVar31 + 0x14) & 0xfffffff;
          }
          puVar27 = (undefined8 *)(lVar16 + (ulong)*(uint *)(lVar31 + 0x38) * 0x18 + 8);
          puVar36 = puVar27 + uVar47;
          for (; puVar36 != puVar27; puVar27 = puVar27 + 1) {
            lVar31 = FUN_00e7d184(*puVar27);
            if (*(char *)(lVar31 + 0x10) == '\"') goto LAB_00bed334;
          }
        }
      }
    }
    switchD_00be080c::default(&local_7b28);
    FUN_00be7588(&local_7b28);
    lVar31 = local_7b18;
    if ((plVar30 != (long *)plVar28[0x19]) && (*(long *)(param_2 + 8) == *(long *)(param_2 + 0x10)))
    {
      local_7f38 = (ulong **)&local_7f28;
      local_7f30 = (ulong **)&DAT_800000000;
      local_7f90._0_4_ = 0;
      local_7f90._4_4_ = 8;
      local_8018 = (uint *)**(undefined8 **)(local_7b00 + 0x20);
      local_7f98 = local_7f88;
      uVar15 = FUN_00db1c5c(local_7b00);
      puVar27 = (undefined8 *)FUN_00eb6090(lVar31,uVar15);
      puVar18 = (uint *)*puVar27;
      puVar38 = local_7fe8;
      while (local_7fe8 = puVar18, local_8018 != local_7fe8) {
        if (local_7f90._4_4_ <= (uint)local_7f90) {
          FUN_00ffe354(&local_7f98,local_7f88,0,8);
        }
        *(uint **)(local_7f98 + (ulong)(uint)local_7f90 * 8) = local_7fe8;
        local_7f90._0_4_ = (uint)local_7f90 + 1;
        puVar27 = (undefined8 *)puVar27[1];
        puVar38 = local_7fe8;
        puVar18 = (uint *)*puVar27;
      }
      local_7fe8 = puVar38;
      if (local_7f90._4_4_ <= (uint)local_7f90) {
        FUN_00ffe354(&local_7f98,local_7f88,0,8);
      }
      puVar7 = local_7f98;
      *(uint **)(local_7f98 + (ulong)(uint)local_7f90 * 8) = local_8018;
      local_7f90._0_4_ = (uint)local_7f90 + 1;
      puVar57 = local_7f98 + (ulong)(uint)local_7f90 * 8;
      if (local_7f98 != puVar57) {
        do {
          lVar16 = *(long *)(puVar57 + -8);
          plVar28 = local_7b28;
          for (lVar31 = *(long *)(lVar16 + 0x30); local_7b28 = plVar28, lVar31 != lVar16 + 0x28;
              lVar31 = *(long *)(lVar31 + 8)) {
            if (lVar31 == 0) {
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1000,0xbedc50);
              (*pcVar9)();
            }
            if (*(char *)(lVar31 + -8) != 'N') {
              lVar46 = lVar31 + -0x18;
              plVar30 = (long *)FUN_009b6720(plVar28 + 5,lVar46);
              lVar40 = plVar28[5];
              lVar37 = plVar28[6];
              if (lVar40 == lVar37) {
                plVar48 = (long *)(lVar40 + (ulong)*(uint *)((long)plVar28 + 0x3c) * 8);
                if (plVar30 == plVar48) goto LAB_00beddf8;
                if (*plVar30 + 2U < 2) goto LAB_00bedd98;
LAB_00bedd6c:
                plVar28 = (long *)(lVar40 + (ulong)*(uint *)((long)plVar28 + 0x3c) * 8);
              }
              else {
                plVar48 = (long *)(lVar37 + (ulong)*(uint *)(plVar28 + 7) * 8);
                if (plVar30 == plVar48) {
LAB_00beddf8:
                  plVar28 = plVar30;
                }
                else {
                  if (*plVar30 + 2U < 2) {
LAB_00bedd98:
                    do {
                      plVar30 = plVar30 + 1;
                      if (plVar30 == plVar48) break;
                    } while (*plVar30 + 2U < 2);
                    if (lVar40 == lVar37) goto LAB_00bedd6c;
                  }
                  plVar28 = (long *)(lVar37 + (ulong)*(uint *)(plVar28 + 7) * 8);
                }
              }
              if ((plVar28 != plVar30) &&
                 ((cVar12 = FUN_00de3498(local_7b20,*(undefined8 *)(lVar31 + -0x18)), cVar12 == '\0'
                  || (lVar37 = FUN_00dff4d4(local_7b20,lVar46,0), *(short *)(lVar37 + 0x18) == 10)))
                 ) {
                if (local_200 != 0) {
                  uVar14 = local_200 - 1;
                  lVar37 = 0;
                  do {
                    ppuVar35 = local_7f38;
                    plVar28 = *(long **)((long)local_7f38 + lVar37 + 0x40);
                    if (plVar28 == *(long **)((long)local_7f38 + lVar37 + 0x48)) {
                      plVar30 = plVar28 + *(uint *)((long)local_7f38 + lVar37 + 0x54);
                      if (plVar28 == plVar30) {
                        plVar30 = plVar28;
                      }
                      else {
                        do {
                          if (lVar46 == *plVar28) goto LAB_00beda08;
                          plVar28 = plVar28 + 1;
                        } while (plVar30 != plVar28);
                        plVar28 = plVar30;
                      }
                    }
                    else {
                      plVar28 = (long *)FUN_00ffdd34((long)local_7f38 + lVar37 + 0x40,lVar46);
                      if (lVar46 == *plVar28) {
                        lVar19 = *(long *)((long)ppuVar35 + lVar37 + 0x40);
                        lVar40 = *(long *)((long)ppuVar35 + lVar37 + 0x48);
                        if (lVar19 == lVar40) {
                          plVar30 = (long *)(lVar19 + (ulong)*(uint *)((long)ppuVar35 +
                                                                      lVar37 + 0x54) * 8);
                        }
                        else {
                          plVar30 = (long *)(lVar40 + (ulong)*(uint *)((long)ppuVar35 +
                                                                      lVar37 + 0x50) * 8);
                        }
                      }
                      else {
                        lVar40 = *(long *)((long)ppuVar35 + lVar37 + 0x40);
                        lVar19 = *(long *)((long)ppuVar35 + lVar37 + 0x48);
                        if (lVar40 == lVar19) {
                          plVar28 = (long *)(lVar40 + (ulong)*(uint *)((long)ppuVar35 +
                                                                      lVar37 + 0x54) * 8);
                          plVar30 = plVar28;
                        }
                        else {
                          plVar28 = (long *)(lVar19 + (ulong)*(uint *)((long)ppuVar35 +
                                                                      lVar37 + 0x50) * 8);
                          plVar30 = plVar28;
                        }
                      }
                    }
LAB_00beda08:
                    if (plVar30 != plVar28) {
                      *plVar28 = -2;
                      *(int *)((long)ppuVar35 + lVar37 + 0x58) =
                           *(int *)((long)ppuVar35 + lVar37 + 0x58) + 1;
                    }
                    lVar37 = lVar37 + 0x80;
                  } while (lVar37 != ((ulong)uVar14 + 1) * 0x80);
                }
                local_7fd4 = 0;
                local_7fd8 = 4;
                local_7fd0 = 0;
                if ((*(byte *)(lVar31 + -1) >> 6 & 1) == 0) {
                  uVar47 = (ulong)*(uint *)(lVar31 + -4) & 0xfffffff;
                  lVar37 = lVar46 + uVar47 * -0x18;
                  plVar28 = (long *)(lVar37 + uVar47 * 0x18);
                }
                else {
                  lVar37 = *(long *)(lVar31 + -0x20);
                  plVar28 = (long *)(lVar37 + ((ulong)*(uint *)(lVar31 + -4) & 0xfffffff) * 0x18);
                }
                local_7fe8 = local_7fc8;
                local_7fe0 = local_7fc8;
                for (plVar30 = (long *)FUN_00bde2f4(lVar37,plVar28,local_7b00,local_7b20);
                    plVar30 != plVar28;
                    plVar30 = (long *)FUN_00bde2f4(plVar30 + 3,plVar28,local_7b00,local_7b20)) {
                  lVar37 = *plVar30;
                  if (local_7fe8 == local_7fe0) {
                    puVar38 = local_7fe8 + (ulong)local_7fd4 * 2;
                    bVar11 = bVar10;
                    if (local_7fe8 == puVar38) {
LAB_00beddc4:
                      if (local_7fd8 <= local_7fd4) goto LAB_00bedae8;
                      *(long *)puVar38 = lVar37;
                      puVar17 = local_7fe8 + (ulong)local_7fd4 * 2;
                      local_7fd4 = local_7fd4 + 1;
                      goto LAB_00bedafc;
                    }
                    puVar17 = (uint *)0x0;
                    lVar40 = *(long *)local_7fe8;
                    puVar18 = local_7fe8;
                    while (lVar37 != lVar40) {
                      if (lVar40 == -2) {
                        puVar17 = puVar18;
                      }
                      puVar18 = puVar18 + 2;
                      if (puVar38 == puVar18) {
                        if (puVar17 == (uint *)0x0) goto LAB_00beddc4;
                        *(long *)puVar17 = lVar37;
                        local_7fd0 = local_7fd0 + -1;
                        goto LAB_00bedafc;
                      }
                      lVar40 = *(long *)puVar18;
                    }
                    bVar11 = 0;
                  }
                  else {
LAB_00bedae8:
                    puVar17 = (uint *)FUN_00ffdf30(&local_7fe8,lVar37);
                    bVar11 = extraout_w1;
LAB_00bedafc:
                    puVar18 = puVar17;
                    if (local_7fe0 == local_7fe8) {
                      puVar38 = local_7fe8 + (ulong)local_7fd4 * 2;
                    }
                    else {
                      puVar38 = local_7fe0 + (ulong)local_7fd8 * 2;
                    }
                  }
                  if (puVar38 != puVar18) {
                    lVar40 = *(long *)puVar18;
                    while ((lVar40 + 2U < 2 && (puVar18 = puVar18 + 2, puVar18 != puVar38))) {
                      lVar40 = *(long *)puVar18;
                    }
                  }
                  if (bVar11 != 0) {
                    FUN_00be6ae8(&local_7b28,lVar46,lVar37,&local_7f38);
                  }
                }
                if (local_7fe8 != local_7fe0) {
                  free(local_7fe0);
                }
              }
            }
            plVar28 = local_7b28;
          }
          puVar57 = puVar57 + -8;
        } while (puVar7 != puVar57);
      }
      auVar62 = FUN_00e7d928(**(undefined8 **)(local_7b00 + 0x20));
      puVar27 = auVar62._0_8_;
      if (puVar27 != auVar62._8_8_) {
        do {
          cVar12 = FUN_00de3498(local_7b20,*puVar27);
          if (cVar12 != '\0') {
            lVar31 = FUN_00db1c5c(local_7b00);
            uVar47 = (ulong)*(uint *)((long)puVar27 + 0x14) & 0xfffffff;
            iVar13 = (int)uVar47;
            if (iVar13 != 0) {
              if ((*(byte *)((long)puVar27 + 0x17) >> 6 & 1) == 0) {
                iVar42 = 0;
                puVar36 = puVar27 + uVar47 * -3 + (ulong)*(uint *)(puVar27 + 7) * 3;
                do {
                  if (lVar31 == puVar36[1]) goto LAB_00bede48;
                  iVar42 = iVar42 + 1;
                  puVar36 = puVar36 + 1;
                } while (iVar13 != iVar42);
              }
              else {
                iVar42 = 0;
                lVar16 = puVar27[-1] + (ulong)*(uint *)(puVar27 + 7) * 0x18;
                do {
                  if (lVar31 == *(long *)(lVar16 + 8)) goto LAB_00bede48;
                  iVar42 = iVar42 + 1;
                  lVar16 = lVar16 + 8;
                } while (iVar13 != iVar42);
              }
            }
            iVar42 = -1;
LAB_00bede48:
            lVar31 = FUN_00bd4268(puVar27,iVar42);
            if (0x17 < *(byte *)(lVar31 + 0x10)) {
              FUN_00be6ae8(&local_7b28,puVar27,lVar31,&local_7f38);
            }
          }
          lVar31 = puVar27[4];
          if (lVar31 == 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1000,0xbefa94);
            (*pcVar9)();
          }
          if (*(char *)(lVar31 + -8) == 'N') {
            puVar27 = (undefined8 *)(lVar31 + -0x18);
          }
          else {
            puVar27 = (undefined8 *)0x0;
          }
        } while (auVar62._8_8_ != puVar27);
      }
      uVar14 = local_200;
      if (local_200 != 0) {
        lVar16 = 0;
        lVar31 = 0;
        uVar47 = 0;
        uVar52 = 0;
        do {
          plVar28 = (long *)((long)local_208 + lVar31);
          if ((1 < *(uint *)(plVar28 + 1)) &&
             (*(int *)((long)local_7f38 + lVar16 + 0x14) ==
              *(int *)((long)local_7f38 + lVar16 + 0x18))) {
            lVar37 = *plVar28;
            lVar40 = lVar37 + (ulong)*(uint *)(plVar28 + 1) * 0x18;
            if (*(char *)(*(long *)(lVar40 + -0x18) + 0x10) == 'N') {
              lVar40 = FUN_00dff4d4(local_7b20,*(long *)(lVar40 + -0x18),0);
              lVar37 = *plVar28;
              if (*(long *)(lVar37 + 0x10) != lVar40) {
                lVar40 = lVar37 + (ulong)*(uint *)(plVar28 + 1) * 0x18;
                goto LAB_00bedf2c;
              }
              iVar42 = 0;
              iVar13 = 0;
              lVar40 = lVar37 + (ulong)*(uint *)(plVar28 + 1) * 0x18;
            }
            else {
LAB_00bedf2c:
              iVar42 = 1;
              iVar13 = 1;
            }
            lVar37 = lVar37 + 0x18;
            if (lVar37 != lVar40) {
              iVar60 = 0;
              iVar33 = 0;
              lVar46 = 0;
              uVar43 = 0;
              do {
                cVar12 = FUN_00de2710(*(undefined8 *)(lVar37 + 0x10));
                if (cVar12 == '\0') {
                  lVar19 = *(long *)(lVar37 + 0x10);
                  if (*(short *)(lVar19 + 0x18) == 0) {
                    uVar43 = uVar43 + 1;
                  }
                  else if (lVar19 == lVar46) {
                    iVar33 = iVar33 + 1;
                  }
                  else {
                    iVar60 = iVar60 + 1;
                    lVar46 = lVar19;
                  }
                }
                lVar37 = lVar37 + 0x18;
              } while (lVar40 != lVar37);
              if (uVar43 < 2) {
                iVar33 = (iVar60 + iVar42) - iVar33;
              }
              else {
                iVar33 = (iVar60 + iVar13 + -1) - iVar33;
              }
              if (iVar33 < 0) {
                uVar43 = (uint)uVar47;
                if (uVar52 == uVar43) {
                  uVar47 = (ulong)uVar52;
                }
                else {
                  plVar28 = (long *)((long)local_208 + lVar31);
                  plVar30 = local_208 + uVar47 * 6;
                  if (plVar30 != plVar28) {
                    uVar2 = *(uint *)(plVar28 + 1);
                    uVar3 = *(uint *)(plVar30 + 1);
                    uVar20 = (ulong)uVar2;
                    if (uVar3 < uVar20) {
                      if (*(uint *)((long)plVar30 + 0xc) < uVar20) {
                        *(undefined4 *)(plVar30 + 1) = 0;
                        FUN_00ffe354(plVar30,plVar30 + 2,uVar20,0x18);
                        uVar20 = (ulong)*(uint *)(plVar28 + 1);
                        lVar37 = 0;
                      }
                      else {
                        lVar37 = 0;
                        if ((ulong)uVar3 != 0) {
                          lVar19 = *plVar28;
                          lVar46 = *plVar30;
                          lVar37 = (ulong)uVar3 * 0x18;
                          lVar40 = 0;
                          do {
                            puVar27 = (undefined8 *)(lVar19 + lVar40);
                            puVar36 = (undefined8 *)(lVar46 + lVar40);
                            lVar40 = lVar40 + 0x18;
                            uVar15 = puVar27[1];
                            *puVar36 = *puVar27;
                            puVar36[1] = uVar15;
                            puVar36[2] = puVar27[2];
                          } while (lVar40 != lVar37);
                          uVar20 = (ulong)*(uint *)(plVar28 + 1);
                        }
                      }
                      pvVar55 = (void *)(*plVar28 + lVar37);
                      pvVar1 = (void *)(*plVar28 + uVar20 * 0x18);
                      if (pvVar55 != pvVar1) {
                        memcpy((void *)(*plVar30 + lVar37),pvVar55,(long)pvVar1 - (long)pvVar55);
                      }
                    }
                    else if (uVar20 != 0) {
                      lVar46 = *plVar28;
                      lVar37 = 0;
                      lVar40 = *plVar30;
                      do {
                        puVar27 = (undefined8 *)(lVar46 + lVar37);
                        puVar36 = (undefined8 *)(lVar40 + lVar37);
                        lVar37 = lVar37 + 0x18;
                        uVar15 = puVar27[1];
                        *puVar36 = *puVar27;
                        puVar36[1] = uVar15;
                        puVar36[2] = puVar27[2];
                      } while (lVar37 != (ulong)uVar2 * 0x18);
                    }
                    *(uint *)(plVar30 + 1) = uVar2;
                  }
                  plVar30[5] = plVar28[5];
                }
                plVar28 = (long *)(local_208[uVar47 * 6] + 0x18);
                plVar30 = (long *)(local_208[uVar47 * 6] +
                                  (ulong)*(uint *)(local_208 + uVar47 * 6 + 1) * 0x18);
                if (plVar28 != plVar30) {
                  plVar48 = local_70;
                  do {
                    lVar37 = *plVar28;
                    if ((*(byte *)(lVar37 + 0x17) >> 6 & 1) == 0) {
                      uVar47 = (ulong)*(uint *)(lVar37 + 0x14) & 0xfffffff;
                      lVar40 = lVar37 + uVar47 * -0x18;
                    }
                    else {
                      lVar40 = *(long *)(lVar37 + -8);
                      uVar47 = (ulong)*(uint *)(lVar37 + 0x14) & 0xfffffff;
                    }
                    lVar37 = FUN_00be9358(lVar40,lVar40 + uVar47 * 0x18,plVar28 + 1,0);
                    if (local_78 == plVar48) {
                      plVar23 = plVar48 + local_64;
                      if (plVar48 == plVar23) {
LAB_00befcc0:
                        if (local_68 <= local_64) goto LAB_00befb64;
                        *plVar23 = lVar37;
                        plVar26 = local_78 + local_64;
                        local_64 = local_64 + 1;
                        goto LAB_00befb7c;
                      }
                      lVar40 = *plVar48;
                      plVar6 = (long *)0x0;
                      plVar41 = local_78;
                      while (plVar26 = plVar41, lVar37 != lVar40) {
                        plVar26 = plVar6;
                        if (lVar40 == -2) {
                          plVar26 = plVar41;
                        }
                        plVar41 = plVar41 + 1;
                        if (plVar23 == plVar41) {
                          if (plVar26 == (long *)0x0) goto LAB_00befcc0;
                          *plVar26 = lVar37;
                          local_60 = local_60 + -1;
                          goto LAB_00befb7c;
                        }
                        plVar6 = plVar26;
                        lVar40 = *plVar41;
                      }
                    }
                    else {
LAB_00befb64:
                      plVar26 = (long *)FUN_00ffdf30(&local_78);
LAB_00befb7c:
                      plVar48 = local_70;
                      if (local_70 == local_78) {
                        plVar23 = local_78 + local_64;
                      }
                      else {
                        plVar23 = local_70 + local_68;
                      }
                    }
                    if (plVar23 != plVar26) {
                      lVar37 = *plVar26;
                      while ((lVar37 + 2U < 2 && (plVar26 = plVar26 + 1, plVar26 != plVar23))) {
                        lVar37 = *plVar26;
                      }
                    }
                    plVar28 = plVar28 + 3;
                  } while (plVar30 != plVar28);
                }
                uVar47 = (ulong)(uVar43 + 1);
              }
            }
          }
          uVar52 = uVar52 + 1;
          lVar31 = lVar31 + 0x30;
          lVar16 = lVar16 + 0x80;
        } while (uVar52 != uVar14);
        uVar20 = (ulong)local_200;
        if (uVar47 < uVar20) {
          puVar27 = local_208 + uVar47 * 6;
          puVar36 = local_208 + (ulong)local_200 * 6;
          while (puVar27 != puVar36) {
            puVar56 = puVar36 + -6;
            puVar53 = puVar36 + -4;
            puVar36 = puVar56;
            if ((undefined8 *)*puVar56 != puVar53) {
              free((undefined8 *)*puVar56);
            }
          }
        }
        else {
          if (uVar47 <= uVar20) goto LAB_00bee050;
          if (local_1fc < uVar47) {
            FUN_00bdedd4(&local_208);
            uVar20 = (ulong)local_200;
          }
          for (plVar28 = local_208 + uVar20 * 6; plVar28 != local_208 + uVar47 * 6;
              plVar28 = plVar28 + 6) {
            if (plVar28 != (long *)0x0) {
              *(undefined4 *)(plVar28 + 1) = 0;
              plVar28[2] = 0;
              plVar28[3] = 0;
              plVar28[4] = 0;
              plVar28[5] = 0;
              *plVar28 = (long)(plVar28 + 2);
              *(undefined4 *)((long)plVar28 + 0xc) = 1;
            }
          }
        }
        local_200 = (uint)uVar47;
      }
LAB_00bee050:
      if (local_7f98 != local_7f88) {
        free(local_7f98);
      }
      ppuVar8 = local_7f38;
      ppuVar35 = local_7f38 + ((ulong)local_7f30 & 0xffffffff) * 0x10;
      while (ppuVar8 != ppuVar35) {
        ppuVar39 = ppuVar35 + -0x10;
        if (ppuVar35[-8] != ppuVar35[-7]) {
          free(ppuVar35[-7]);
        }
        ppuVar58 = ppuVar35 + -0xf;
        ppuVar35 = ppuVar39;
        if (*ppuVar39 != *ppuVar58) {
          free(*ppuVar58);
        }
      }
      if (local_7f38 != (ulong **)&local_7f28) {
        free(local_7f38);
      }
      local_7f38 = (ulong **)0x1;
      for (pppuVar21 = &local_7f30; &local_7f10 != pppuVar21; pppuVar21 = pppuVar21 + 1) {
        if (pppuVar21 != (ulong ***)0x0) {
          *pppuVar21 = (ulong **)0xfffffffffffffff8;
        }
      }
      local_7f10 = &local_7f00;
      local_7f08 = 0x400000000;
      plVar28 = local_7b28 + 0x19;
      local_7f98 = local_7f88;
      local_7f90 = 0x400000000;
      plVar30 = (long *)local_7b28[0x1a];
      if (plVar30 == plVar28) {
        lVar31 = 0;
      }
      else {
        do {
          if (plVar30 == (long *)0x0) {
            plVar48 = (long *)0x0;
          }
          else {
            plVar48 = plVar30 + -4;
          }
          FUN_00d9262c(local_7b28,plVar48);
          uVar47 = local_7b20;
          uVar15 = FUN_00de26a4();
          local_8018 = (uint *)FUN_00de34f4(uVar47,uVar15);
          cVar12 = FUN_00be9890(&local_7a18,&local_8018,&local_7fe8);
          if (cVar12 == '\0') {
            iVar13 = (local_7a18 >> 1) + 1;
            if ((local_7a18 & 1) == 0) {
              uVar52 = local_7a08 * 3;
              uVar14 = local_7a08;
            }
            else {
              uVar52 = 0xc;
              uVar14 = 4;
            }
            if ((uint)(iVar13 * 4) < uVar52) {
              if (uVar14 - (iVar13 + local_7a14) <= uVar14 >> 3) goto LAB_00bee344;
            }
            else {
              uVar14 = uVar14 * 2;
LAB_00bee344:
              FUN_00beb044(&local_7a18,uVar14);
              FUN_00be9890(&local_7a18,&local_8018,&local_7fe8);
              iVar13 = (local_7a18 >> 1) + 1;
            }
            local_7a18 = local_7a18 & 1 | iVar13 << 1;
            if (*(long *)local_7fe8 != -8) {
              local_7a14 = local_7a14 + -1;
            }
            *(uint **)local_7fe8 = local_8018;
            if (local_79e4 <= local_79e8) {
              FUN_00ffe354(&local_79f0,auStack_79e0,0,8);
            }
            *(uint **)(local_79f0 + (ulong)local_79e8 * 8) = local_8018;
            local_79e8 = local_79e8 + 1;
          }
          FUN_00be1d30(&local_7f98,local_8038);
          uVar47 = local_7f90 & 0xffffffff;
          do {
            uVar20 = uVar47 & 0xffffffff;
            uVar47 = uVar20 - 1;
            lVar31 = *(long *)(local_7f98 + uVar20 * 8 + -8);
            local_7f90 = CONCAT44(local_7f90._4_4_,(int)uVar47);
            if (*(short *)(lVar31 + 0x18) == 7) {
              if (*(long *)(lVar31 + 0x30) == local_7b00) {
                local_7fe8 = (uint *)FUN_00bd4350(lVar31,local_7b20);
                FUN_00beb844(&local_7f38,&local_7fe8);
              }
              local_7fe8 = (uint *)**(undefined8 **)(lVar31 + 0x20);
              FUN_00be1d30(&local_7f98,&local_7fe8);
              uVar47 = local_7f90 & 0xffffffff;
            }
            else if (*(short *)(lVar31 + 0x18) == 4) {
              FUN_00be3d2c(&local_7f98,*(long *)(lVar31 + 0x20),
                           *(long *)(lVar31 + 0x20) + *(long *)(lVar31 + 0x28) * 8);
              uVar47 = local_7f90 & 0xffffffff;
            }
          } while ((int)uVar47 != 0);
          plVar30 = (long *)plVar30[1];
        } while (plVar28 != plVar30);
        lVar31 = (local_7f08 & 0xffffffff) << 3;
      }
      ppuVar35 = (ulong **)((long)local_7f10 + lVar31);
      if (ppuVar35 != local_7f10) {
        ppuVar8 = local_7f10;
        while( true ) {
          ppuVar39 = ppuVar8;
          ppuVar8 = ppuVar39 + 1;
          if (ppuVar35 == ppuVar8) break;
          ppuVar58 = ppuVar8;
          do {
            uVar47 = local_7b20;
            puVar50 = *ppuVar39;
            puVar54 = *ppuVar58;
            uVar15 = FUN_00de26a4(puVar50);
            lVar31 = FUN_00de34b0(uVar47,uVar15);
            uVar47 = local_7b20;
            uVar15 = FUN_00de26a4(puVar54);
            lVar16 = FUN_00de34b0(uVar47,uVar15);
            uVar47 = local_7b20;
            if (lVar31 != lVar16) {
              uVar15 = FUN_00de26a4(puVar50);
              uVar20 = FUN_00de34b0(uVar47,uVar15);
              uVar47 = local_7b20;
              uVar15 = FUN_00de26a4(puVar54);
              uVar22 = FUN_00de34b0(uVar47,uVar15);
              uVar47 = local_7b20;
              if (uVar22 < uVar20) {
                uVar15 = FUN_00de26a4(puVar50);
                puVar54 = (ulong *)FUN_00dfa538(uVar47,puVar54,uVar15,0);
              }
              else {
                uVar15 = FUN_00de26a4(puVar54);
                puVar50 = (ulong *)FUN_00dfa538(uVar47,puVar50,uVar15,0);
              }
            }
            lVar31 = FUN_00be26d4(puVar54,puVar50,local_7b20);
            if ((lVar31 == 0) || (*(short *)(lVar31 + 0x18) != 0)) {
              lVar31 = FUN_00be26d4(puVar50,puVar54,local_7b20);
              if ((lVar31 != 0) && (*(short *)(lVar31 + 0x18) == 0)) {
                lVar31 = *(long *)(lVar31 + 0x20);
                uVar14 = FUN_008470a8(lVar31 + 0x18);
                if (uVar14 < 0x41) {
                  if (*(uint *)(lVar31 + 0x20) < 0x41) {
                    uVar47 = (ulong)(0x40 - *(uint *)(lVar31 + 0x20));
                    local_7fe8 = (uint *)(((long)*(undefined8 **)(lVar31 + 0x18) << (uVar47 & 0x3f))
                                         >> (uVar47 & 0x3f));
                  }
                  else {
                    local_7fe8 = (uint *)**(undefined8 **)(lVar31 + 0x18);
                  }
                  FUN_00be91ec(&local_7ae8,&local_7fe8);
                }
              }
            }
            else {
              lVar31 = *(long *)(lVar31 + 0x20);
              uVar14 = *(uint *)(lVar31 + 0x20);
              uVar47 = 1L << (uVar14 - 1 & 0x3f);
              if (uVar14 < 0x41) {
                uVar20 = *(ulong *)(lVar31 + 0x18);
                if ((uVar47 & uVar20) == 0) {
                  iVar13 = (int)LZCOUNT(uVar20);
                  if (uVar20 == 0) {
                    iVar13 = 0x40;
                  }
                  iVar13 = iVar13 - (0x40 - uVar14);
                }
                else {
                  uVar47 = ~(uVar20 << ((ulong)(0x40 - uVar14) & 0x3f));
                  iVar13 = (int)LZCOUNT(uVar47);
                  if (uVar47 == 0) {
                    iVar13 = 0x40;
                  }
                }
              }
              else if ((uVar47 & *(ulong *)(*(long *)(lVar31 + 0x18) + (ulong)(uVar14 - 1 >> 6) * 8)
                       ) == 0) {
                iVar13 = FUN_00fd9f6c();
              }
              else {
                iVar13 = FUN_00fda054();
              }
              if ((uVar14 + 1) - iVar13 < 0x41) {
                if (uVar14 < 0x41) {
                  local_7fe8 = (uint *)(((long)*(undefined8 **)(lVar31 + 0x18) <<
                                        ((ulong)(0x40 - uVar14) & 0x3f)) >>
                                       ((ulong)(0x40 - uVar14) & 0x3f));
                }
                else {
                  local_7fe8 = (uint *)**(undefined8 **)(lVar31 + 0x18);
                }
                if (local_7a70 == 0) {
                  uVar47 = (ulong)local_7ae0;
                  plVar28 = local_7ae8 + uVar47;
                  if (local_7ae8 == plVar28) {
LAB_00bee548:
                    if (local_7ae0 < 8) {
                      if (local_7adc <= local_7ae0) {
                        FUN_00ffe354(&local_7ae8,local_7ad8,0,8);
                        plVar28 = local_7ae8 + local_7ae0;
                      }
                      *plVar28 = (long)local_7fe8;
                      local_7ae0 = local_7ae0 + 1;
                    }
                    else {
                      do {
                        std::
                        _Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>
                        ::_M_insert_unique<long_const&>
                                  (a_Stack_7a98,local_7ae8 + ((uVar47 & 0xffffffff) - 1));
                        uVar47 = (ulong)local_7ae0 - 1;
                        local_7ae0 = (uint)uVar47;
                      } while (local_7ae0 != 0);
                      std::
                      _Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>
                      ::_M_insert_unique<long_const&>(a_Stack_7a98,(long *)&local_7fe8);
                    }
                    goto LAB_00bee58c;
                  }
                  if (local_7fe8 != (uint *)*local_7ae8) {
                    plVar30 = local_7ae8;
                    do {
                      plVar30 = plVar30 + 1;
                      if (plVar28 == plVar30) goto LAB_00bee548;
                    } while (local_7fe8 != (uint *)*plVar30);
                  }
                }
                else {
                  std::_Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>
                  ::_M_insert_unique<long_const&>(a_Stack_7a98,(long *)&local_7fe8);
                  if ((extraout_w1_00 & 0xff) != 0) {
LAB_00bee58c:
                    if (local_7a5c <= local_7a60) {
                      FUN_00ffe354(&local_7a68,local_7a58,0,8);
                    }
                    *(uint **)(local_7a68 + (ulong)local_7a60 * 8) = local_7fe8;
                    local_7a60 = local_7a60 + 1;
                  }
                }
              }
            }
            ppuVar58 = ppuVar58 + 1;
          } while (ppuVar35 != ppuVar58);
        }
      }
      if (local_79e8 == 1) {
        FUN_00be9620(&local_7a18);
        local_79e8 = 0;
      }
      FUN_00be1d18(&local_7f98);
      if (local_7f10 != &local_7f00) {
        free(local_7f10);
      }
      if (((ulong)local_7f38 & 1) == 0) {
        operator_delete(local_7f30);
      }
      plVar28 = local_7b28 + 0x19;
      plVar30 = (long *)local_7b28[0x1a];
      if (plVar30 != plVar28) {
        do {
          if (plVar30 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1000,0xbeea0c);
            (*pcVar9)();
          }
          lVar31 = plVar30[-1];
          if ((*(byte *)(lVar31 + 0x17) >> 6 & 1) == 0) {
            uVar47 = (ulong)*(uint *)(lVar31 + 0x14) & 0xfffffff;
            lVar16 = lVar31 + uVar47 * -0x18;
          }
          else {
            lVar16 = *(long *)(lVar31 + -8);
            uVar47 = (ulong)*(uint *)(lVar31 + 0x14) & 0xfffffff;
          }
          local_7f38 = (ulong **)plVar30[5];
          lVar16 = FUN_00be9358(lVar16,lVar16 + uVar47 * 0x18,&local_7f38,0);
          if (local_78 == local_70) {
            plVar48 = local_78 + local_64;
            plVar23 = local_78;
            if (local_78 == plVar48) {
              plVar48 = local_78;
            }
            else {
              lVar37 = *local_78;
              while (lVar16 != lVar37) {
                plVar23 = plVar23 + 1;
                if (plVar48 == plVar23) {
                  plVar23 = plVar48;
                  goto LAB_00beeae4;
                }
                lVar37 = *plVar23;
              }
            }
LAB_00beeae4:
            if (plVar23 != plVar48) {
              lVar16 = *plVar23;
              plVar41 = local_78;
              goto joined_r0x00beeb04;
            }
          }
          else {
            plVar23 = (long *)FUN_00ffdd34(&local_78,lVar16);
            if (lVar16 == *plVar23) {
              if (local_78 == local_70) {
                plVar48 = local_78 + local_64;
                goto LAB_00beeae4;
              }
              plVar48 = local_70 + local_68;
              if (plVar23 == plVar48) {
                plVar23 = plVar48;
              }
              else {
                plVar41 = local_70;
                if (lVar16 + 2U < 2) {
                  do {
                    plVar23 = plVar23 + 1;
                    if (plVar23 == plVar48) break;
                    lVar16 = *plVar23;
joined_r0x00beeb04:
                  } while (lVar16 + 2U < 2);
                  if (local_78 == plVar41) {
                    plVar48 = local_78 + local_64;
                  }
                  else {
                    plVar48 = plVar41 + local_68;
                  }
                }
                else {
                  plVar48 = local_70 + local_68;
                }
              }
            }
            else {
              if (local_78 == local_70) {
                plVar48 = local_78 + local_64;
                plVar23 = local_78 + local_64;
                goto LAB_00beeae4;
              }
              plVar48 = local_70 + local_68;
              plVar23 = plVar48;
            }
          }
          uVar47 = local_8078;
          if (plVar48 == plVar23) {
            uVar47 = local_8078 | 0xffffffff;
            local_80c8 = 0;
            cVar12 = FUN_00bdf210(local_7b08,lVar31,plVar30[5]);
            if (cVar12 == '\0') {
              uVar15 = 0;
            }
            else {
              uVar15 = 2;
              auVar62 = FUN_00bde0f8(local_7b08,lVar31,plVar30[5]);
              local_80c8 = auVar62._0_8_;
              uVar47 = local_8078 & 0xffffffff00000000 | auVar62._8_8_ & 0xffffffff;
            }
            local_8050[0] = (void *)FUN_00d9262c(local_7b28,plVar30 + -4);
            FUN_00ffe074(&local_8018,auStack_7ff8,plVar30 + 6);
            if ((*(char *)(lVar31 + 0x10) == 'L') &&
               ((*(ushort *)(lVar31 + 0x12) & 0xffff7fff) - 0x20 < 2)) {
              lVar16 = *(long *)(lVar31 + -0x18);
              if (lVar16 == plVar30[5]) {
                FUN_00780f44(lVar31 + -0x18,*(undefined8 *)(lVar31 + -0x30));
                FUN_00780f44(lVar31 + -0x30,lVar16);
                lVar16 = *(long *)(lVar31 + -0x18);
                local_7af8 = 1;
              }
              uVar25 = FUN_00dff4d4(local_7b20,lVar16,0);
              cVar12 = FUN_00df2e34(local_7b20,uVar25,local_7b00);
              if ((cVar12 != '\0') && (cVar12 = FUN_00e17870(uVar25,local_7b20), cVar12 != '\0')) {
                uVar15 = 3;
                uVar25 = FUN_00e2b16c(uVar25,&local_8018,local_7b20);
                local_8050[0] = (void *)FUN_00e0a684(local_7b20,uVar25,local_8050[0],0,0);
              }
              uVar22 = (ulong)local_7a60;
              lVar16 = 0;
              uVar20 = 0;
              if (uVar22 != 0) {
                do {
                  lVar37 = *(long *)(local_7a68 + lVar16);
                  if (lVar37 != -1) {
                    local_7f38 = (ulong **)-lVar37;
                    if (local_7a70 == 0) {
                      uVar24 = (ulong)local_7ae0;
                      plVar48 = local_7ae8 + uVar24;
                      if (local_7ae8 == plVar48) {
LAB_00bef088:
                        if (local_7ae0 < 8) {
                          if (local_7adc <= local_7ae0) {
                            FUN_00ffe354(&local_7ae8,local_7ad8,0,8);
                            plVar48 = local_7ae8 + local_7ae0;
                          }
                          *plVar48 = (long)local_7f38;
                          local_7ae0 = local_7ae0 + 1;
                        }
                        else {
                          do {
                            std::
                            _Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>
                            ::_M_insert_unique<long_const&>
                                      (a_Stack_7a98,local_7ae8 + ((uVar24 & 0xffffffff) - 1));
                            uVar24 = (ulong)local_7ae0 - 1;
                            local_7ae0 = (uint)uVar24;
                          } while (local_7ae0 != 0);
                          std::
                          _Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>
                          ::_M_insert_unique<long_const&>(a_Stack_7a98,(long *)&local_7f38);
                        }
                        goto LAB_00bef0e8;
                      }
                      if (-*local_7ae8 != lVar37) {
                        plVar23 = local_7ae8;
                        do {
                          plVar23 = plVar23 + 1;
                          if (plVar48 == plVar23) goto LAB_00bef088;
                        } while (-*plVar23 != lVar37);
                      }
                    }
                    else {
                      std::
                      _Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>
                      ::_M_insert_unique<long_const&>(a_Stack_7a98,(long *)&local_7f38);
                      if ((extraout_w1_01 & 0xff) != 0) {
LAB_00bef0e8:
                        if (local_7a5c <= local_7a60) {
                          FUN_00ffe354(&local_7a68,local_7a58,0,8);
                        }
                        *(ulong ***)(local_7a68 + (ulong)local_7a60 * 8) = local_7f38;
                        local_7a60 = local_7a60 + 1;
                      }
                    }
                  }
                  uVar20 = uVar20 + 1;
                  lVar16 = lVar16 + 8;
                } while (uVar22 != uVar20);
              }
              local_7f38 = (ulong **)0xffffffffffffffff;
              FUN_00be91ec(&local_7ae8,&local_7f38);
            }
            auVar62 = FUN_00be601c(&local_7b28,local_8050,uVar15,local_80c8,uVar47);
            uVar20 = auVar62._0_8_;
            local_7f38 = (ulong **)0x0;
            local_7f30 = (ulong **)0x0;
            puVar27 = local_79c0 + uVar20 * 0xee;
            local_7f28 = &local_7f08;
            local_7f10 = (ulong **)((ulong)local_7f10 & 0xffffffff00000000);
            local_7f08 = 0;
            local_7f00 = (ulong *)0x0;
            local_7ef8 = 0;
            local_7f18 = (ulong *)((long)&uRam0000000000000000 + 2);
            uVar14 = *(uint *)(puVar27 + 7);
            local_7f20 = local_7f28;
            if (*(uint *)((long)puVar27 + 0x3c) <= uVar14) {
              FUN_00bdef80(puVar27 + 6,0);
              uVar14 = *(uint *)(puVar27 + 7);
            }
            lVar16 = puVar27[6] + (ulong)uVar14 * 0x48;
            if (lVar16 != 0) {
              *(ulong ***)(puVar27[6] + (ulong)uVar14 * 0x48) = local_7f38;
              *(ulong ***)(lVar16 + 8) = local_7f30;
              FUN_00ffe140(lVar16 + 0x10,lVar16 + 0x30,2,&local_7f28);
              *(undefined8 *)(lVar16 + 0x40) = local_7ef8;
              uVar14 = *(uint *)(puVar27 + 7);
            }
            *(uint *)(puVar27 + 7) = uVar14 + 1;
            if (local_7f28 != local_7f20) {
              free(local_7f20);
            }
            lVar40 = puVar27[6];
            lVar37 = (ulong)*(uint *)(puVar27 + 7) * 0x48 + -0x48;
            lVar16 = lVar40 + lVar37;
            *(long *)(lVar40 + lVar37) = lVar31;
            *(long *)(lVar16 + 8) = plVar30[5];
            if ((uint **)(lVar16 + 0x10) != &local_8018) {
              FUN_00ffe1c8((uint **)(lVar16 + 0x10),&local_8018);
              lVar31 = *(long *)(lVar40 + lVar37);
            }
            *(long *)(lVar16 + 0x40) = auVar62._8_8_;
            bVar11 = FUN_00be5be8(lVar31,lVar16 + 8,local_7b00);
            *(byte *)(puVar27 + 0x52) = bVar11 & *(byte *)(puVar27 + 0x52);
            if (puVar27[0x53] == 0) {
LAB_00beedb0:
              puVar27[0x53] = **(undefined8 **)(lVar16 + 8);
            }
            else {
              uVar22 = FUN_00de34b0(local_7b20);
              uVar24 = FUN_00de34b0(local_7b20,**(undefined8 **)(lVar16 + 8));
              if (uVar22 < uVar24) goto LAB_00beedb0;
            }
            if (*(int *)(puVar27 + 0x55) == 0) {
              cVar12 = FUN_00e17870(local_8050[0],local_7b20);
              lVar31 = local_7b00;
              uVar22 = local_7b20;
              if (cVar12 == '\0') {
                *(undefined1 *)((long)puVar27 + 0x291) = 1;
              }
              local_7f18 = &local_7f08;
              local_7f98 = local_7f88;
              local_7fe8 = &local_7fd8;
              local_7f38 = (ulong **)0x0;
              local_7f30 = (ulong **)0x0;
              local_7f28 = (ulong *)((ulong)local_7f28 & 0xffffffffffffff00);
              local_7f20 = (ulong *)0x0;
              local_7f10 = (ulong **)&DAT_400000000;
              local_7ee8 = 0;
              local_7ee0 = 0;
              local_7fe0 = (uint *)&DAT_400000000;
              local_7f90 = 0x400000000;
              FUN_00be3db0(local_8050[0],local_7b00,&local_7fe8,&local_7f98,local_7b20);
              if ((int)local_7fe0 != 0) {
                FUN_00e04d54(uVar22,&local_7fe8,0,0);
                cVar12 = FUN_00de2710();
                if (cVar12 == '\0') {
                  FUN_00be1d30(&local_7f18,local_8038);
                }
                local_7f28 = (ulong *)CONCAT71(local_7f28._1_7_,1);
              }
              if ((uint)local_7f90 != 0) {
                FUN_00e04d54(uVar22,&local_7f98,0,0);
                cVar12 = FUN_00de2710();
                if (cVar12 == '\0') {
                  FUN_00be1d30(&local_7f18,local_8038);
                }
                local_7f28 = (ulong *)CONCAT71(local_7f28._1_7_,1);
              }
              FUN_00bde790(&local_7f38,lVar31);
              if (local_7f98 != local_7f88) {
                free(local_7f98);
              }
              if (local_7fe8 != &local_7fd8) {
                free(local_7fe8);
              }
              FUN_00bec588(&local_7b28,puVar27,uVar20 & 0xffffffff,&local_7f38);
              if (local_7f18 != &local_7f08) {
                free(local_7f18);
              }
              FUN_00be2278(&local_7b28,
                           puVar27[0x54] + (ulong)*(uint *)(puVar27 + 0x55) * 0x60 + -0x60,uVar20);
            }
            if (local_8018 != (uint *)CONCAT44(uStack_800c,local_8010)) {
              free((uint *)CONCAT44(uStack_800c,local_8010));
            }
          }
          plVar30 = (long *)plVar30[1];
          local_8078 = uVar47;
        } while (plVar28 != plVar30);
      }
      puVar57 = local_298;
      local_7fe0 = (uint *)0x800000000;
      uVar20 = (ulong)local_290;
      local_7fe8 = &local_7fd8;
      sVar51 = uVar20 << 3;
      uVar47 = (long)sVar51 >> 3;
      if (uVar47 < 9) {
        uVar22 = 0;
        lVar31 = 0;
      }
      else {
        FUN_00ffe354(&local_7fe8,&local_7fd8,uVar47,8);
        uVar22 = (ulong)local_7fe0 & 0xffffffff;
        lVar31 = uVar22 << 3;
      }
      if (uVar20 != 0) {
        memcpy((undefined1 *)((long)local_7fe8 + lVar31),puVar57,sVar51);
        uVar22 = (ulong)local_7fe0 & 0xffffffff;
      }
      uVar22 = uVar22 + uVar47;
      local_7fe0 = (uint *)CONCAT44(local_7fe0._4_4_,(int)uVar22);
      local_7f38 = &local_7f18;
      local_7f30 = &local_7f18;
      local_7f28 = (ulong *)&DAT_00000020;
      local_7f20 = (ulong *)((ulong)local_7f20 & 0xffffffff00000000);
LAB_00bee934:
      if ((int)uVar22 != 0) {
        puVar54 = *(ulong **)(local_7fe8 + ((uVar22 & 0xffffffff) - 1) * 2);
        local_7fe0 = (uint *)CONCAT44(local_7fe0._4_4_,(int)uVar22 + -1);
        if (local_7f30 == local_7f38) {
          uVar14 = local_7f28._4_4_;
          ppuVar35 = local_7f30 + local_7f28._4_4_;
          uVar52 = (uint)bVar10;
          if (ppuVar35 == local_7f30) {
LAB_00befefc:
            if ((uint)local_7f28 <= local_7f28._4_4_) goto LAB_00bee95c;
            local_7f28 = (ulong *)CONCAT44(local_7f28._4_4_ + 1,(uint)local_7f28);
            *ppuVar35 = puVar54;
            ppuVar39 = local_7f38 + uVar14;
            goto LAB_00bee96c;
          }
          ppuVar39 = (ulong **)0x0;
          puVar50 = *local_7f30;
          ppuVar8 = local_7f30;
          while (puVar54 != puVar50) {
            if (puVar50 == (ulong *)0xfffffffffffffffe) {
              ppuVar39 = ppuVar8;
            }
            ppuVar8 = ppuVar8 + 1;
            if (ppuVar35 == ppuVar8) {
              if (ppuVar39 == (ulong **)0x0) goto LAB_00befefc;
              *ppuVar39 = puVar54;
              local_7f20 = (ulong *)CONCAT44(local_7f20._4_4_,(int)local_7f20 + -1);
              goto LAB_00bee96c;
            }
            puVar50 = *ppuVar8;
          }
          uVar52 = 0;
        }
        else {
LAB_00bee95c:
          auVar63 = FUN_00ffdf30(&local_7f38);
          ppuVar39 = auVar63._0_8_;
          uVar52 = auVar63._8_4_ & 0xff;
LAB_00bee96c:
          ppuVar8 = ppuVar39;
          if (local_7f30 == local_7f38) {
            ppuVar35 = local_7f38 + ((ulong)local_7f28 >> 0x20);
          }
          else {
            ppuVar35 = local_7f30 + ((ulong)local_7f28 & 0xffffffff);
          }
        }
        for (; (ppuVar35 != ppuVar8 && ((long)*ppuVar8 + 2U < 2)); ppuVar8 = ppuVar8 + 1) {
        }
        if (uVar52 == 0) goto LAB_00bee9e4;
        sVar4 = (short)puVar54[3];
        if (((ushort)(sVar4 - 7U) < 3) || ((ushort)(sVar4 - 4U) < 2)) {
          uVar22 = (ulong)local_7fe0 & 0xffffffff;
          sVar51 = puVar54[5] << 3;
          pvVar55 = (void *)puVar54[4];
          uVar47 = (long)sVar51 >> 3;
          if (((ulong)local_7fe0 >> 0x20) - uVar22 < uVar47) {
            FUN_00ffe354(&local_7fe8,&local_7fd8,uVar47 + uVar22,8);
            uVar22 = (ulong)local_7fe0 & 0xffffffff;
          }
          if (sVar51 != 0) {
            memcpy(local_7fe8 + uVar22 * 2,pvVar55,sVar51);
            uVar22 = (ulong)local_7fe0 & 0xffffffff;
          }
          uVar22 = uVar22 + uVar47;
          local_7fe0 = (uint *)CONCAT44(local_7fe0._4_4_,(int)uVar22);
        }
        else if ((ushort)(sVar4 - 1U) < 3) {
          local_7f98 = (undefined1 *)puVar54[4];
          FUN_00be1d30(&local_7fe8,&local_7f98);
          uVar22 = (ulong)local_7fe0 & 0xffffffff;
        }
        else if (sVar4 == 6) {
          local_7f98 = (undefined1 *)puVar54[4];
          FUN_00be1d30(&local_7fe8,&local_7f98);
          local_7f98 = (undefined1 *)puVar54[5];
          FUN_00be1d30(&local_7fe8,&local_7f98);
          uVar22 = (ulong)local_7fe0 & 0xffffffff;
        }
        else {
          if ((sVar4 == 10) && (puVar54 != (ulong *)0x20)) {
            uVar47 = puVar54[-1];
            if (*(byte *)(uVar47 + 0x10) < 0x18) {
              if (*(byte *)(uVar47 + 0x10) != 9) goto LAB_00bef430;
            }
            else {
              iVar13 = FUN_00bd4868(local_7b00 + 0x38,*(undefined8 *)(uVar47 + 0x28));
              if (iVar13 == 0) {
LAB_00bef430:
                for (plVar28 = *(long **)(uVar47 + 8); plVar28 != (long *)0x0;
                    plVar28 = (long *)plVar28[1]) {
                  puVar27 = (undefined8 *)FUN_00f0b6b8(plVar28);
                  if (0x17 < *(byte *)(puVar27 + 2)) {
                    lVar16 = puVar27[5];
                    lVar31 = **(long **)(local_7b00 + 0x20);
                    if (*(long *)(lVar16 + 0x38) == *(long *)(lVar31 + 0x38)) {
                      if (*(byte *)(puVar27 + 2) == 0x4e) {
                        uVar47 = FUN_00f0b738(plVar28);
                        lVar31 = FUN_009b728c(puVar27);
                        lVar16 = *(long *)(lVar31 + (uVar47 & 0xffffffff) * 8);
                        lVar31 = **(long **)(local_7b00 + 0x20);
                      }
                      cVar12 = FUN_00eb6d5c(local_7b18,lVar31,lVar16);
                      if (cVar12 != '\0') {
                        lVar31 = FUN_00e7d0bc(lVar16);
                        uVar14 = *(byte *)(lVar31 + 0x10) - 0x18;
                        if (uVar14 < 0x34) {
                          if ((uVar14 < 0x32) && (uVar14 != 10)) goto LAB_00bef4e4;
                        }
                        else if (uVar14 != 0x41) {
LAB_00bef4e4:
                          lVar31 = FUN_00e7d0bc(puVar27[5]);
                          if (*(char *)(lVar31 + 0x10) != '\"') {
                            cVar12 = FUN_00de3498(local_7b20,*puVar27);
                            if (cVar12 == '\0') {
LAB_00bef50c:
                              if (*(char *)(puVar27 + 2) == 'L') {
                                iVar13 = FUN_00f0b738(plVar28);
                                uVar47 = local_7b20;
                                uVar15 = FUN_00dff4d4(local_7b20,
                                                      puVar27[(ulong)(iVar13 == 0) * 3 + -6],0);
                                cVar12 = FUN_00df3018(uVar47,uVar15,local_7b00);
                                if (cVar12 != '\0') goto LAB_00bef43c;
                              }
                              local_80b0 = local_80b0 | 0xffffffff;
                              auVar62 = FUN_00be601c(&local_7b28,&local_8018,0,0,local_80b0);
                              puVar36 = local_79c0 + auVar62._0_8_ * 0xee;
                              plVar30 = (long *)FUN_00bdf120(puVar36);
                              *plVar30 = (long)puVar27;
                              plVar30[1] = *plVar28;
                              plVar30[8] = auVar62._8_8_;
                              bVar11 = FUN_00be5be8(puVar27,plVar30 + 1,local_7b00);
                              *(byte *)(puVar36 + 0x52) = bVar11 & *(byte *)(puVar36 + 0x52);
                              if (puVar36[0x53] == 0) {
LAB_00bef69c:
                                puVar36[0x53] = *(undefined8 *)plVar30[1];
                              }
                              else {
                                uVar47 = FUN_00de34b0(local_7b20);
                                uVar20 = FUN_00de34b0(local_7b20,*(undefined8 *)plVar30[1]);
                                if (uVar47 < uVar20) goto LAB_00bef69c;
                              }
                              local_7f98 = (undefined1 *)0x0;
                              local_7f90 = 0;
                              local_7f80 = 0;
                              local_7f48 = 0;
                              local_7f6c = 4;
                              local_7f40 = 0;
                              local_7f70 = 1;
                              local_7f88[0] = 1;
                              local_7f78 = local_7f68;
                              local_7f68[0] = puVar54;
                              FUN_00bec588(&local_7b28,puVar36,auVar62._0_8_ & 0xffffffff,
                                           &local_7f98);
                              if (local_7f78 != local_7f68) {
                                free(local_7f78);
                              }
                              FUN_00be2278(&local_7b28,
                                           puVar36[0x54] +
                                           (ulong)*(uint *)(puVar36 + 0x55) * 0x60 + -0x60,
                                           (ulong)local_79b8 - 1);
                              uVar22 = (ulong)local_7fe0 & 0xffffffff;
                              goto LAB_00bee934;
                            }
                            puVar50 = (ulong *)FUN_00dff4d4(local_7b20,puVar27,0);
                            if ((short)puVar50[3] == 10) {
                              if (puVar50 != puVar54) goto LAB_00bef50c;
                              local_7f98 = (undefined1 *)FUN_00dea4e4(local_7b20,puVar27);
                              FUN_00be1d30(&local_7fe8,&local_7f98);
                            }
                          }
                        }
                      }
                    }
                  }
LAB_00bef43c:
                }
              }
            }
          }
LAB_00bee9e4:
          uVar22 = (ulong)local_7fe0 & 0xffffffff;
        }
        goto LAB_00bee934;
      }
      if (local_7f38 != local_7f30) {
        free(local_7f30);
      }
      if (local_7fe8 != &local_7fd8) {
        free(local_7fe8);
      }
      if (local_79b8 != 0) {
        FUN_0021fb00(&local_7b28);
        FUN_0021debc(&local_7b28);
        FUN_0021e8f0(&local_7b28);
        local_7f38 = &local_7f18;
        local_7fe8 = &local_7fd8;
        local_7fe0 = (uint *)&DAT_800000000;
        local_7f90 = 0x800000000;
        local_8000 = 0;
        local_7ffc = 0;
        local_7f28 = (ulong *)&DAT_00000010;
        local_7f20 = (ulong *)((ulong)local_7f20 & 0xffffffff00000000);
        local_7f98 = local_7f88;
        local_7f30 = local_7f38;
        FUN_00be8f78(local_8050,0);
        if (local_7f90._4_4_ < local_79b8) {
          FUN_00ffe354(&local_7f98,local_7f88,local_79b8,8);
        }
        FUN_00bebad0(&local_7b28,&local_7fe8,local_8038,&local_7f98,&local_8018,&local_7f38,
                     local_8050);
        operator_delete(local_8050[0]);
        if (local_7f38 != local_7f30) {
          free(local_7f30);
        }
        FUN_0021b250(&local_7f98);
        local_7ae0 = 0;
        p_Var5 = local_7a88;
        while (p_Var5 != (_Rb_tree_node *)0x0) {
          std::_Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>::
          _M_erase(a_Stack_7a98,*(_Rb_tree_node **)(p_Var5 + 0x18));
          p_Var34 = *(_Rb_tree_node **)(p_Var5 + 0x10);
          operator_delete(p_Var5);
          p_Var5 = p_Var34;
        }
        local_7a88 = (_Rb_tree_node *)0x0;
        local_7a80 = local_7a90;
        local_7a70 = 0;
        local_7a60 = 0;
        local_7a78 = local_7a80;
        FUN_00be9620(&local_7a18);
        iVar13 = local_2a8;
        local_79e8 = 0;
        if ((local_2a8 != 0) || (local_2a4 != 0)) {
          if (((uint)(local_2a8 * 4) < local_2a0) && (0x40 < local_2a0)) {
            plVar30 = local_2b0 + (ulong)local_2a0 * 2;
            plVar28 = local_2b0;
            if (local_2b0 == plVar30) {
              if (local_2a8 != 0) {
                uVar47 = (ulong)local_2a0;
                if (local_2a8 != 1) goto LAB_00bef7a8;
                iVar42 = 0x40;
                goto LAB_00bef830;
              }
LAB_00bef8dc:
              operator_delete(local_2b0);
              local_2a0 = 0;
              local_2b0 = (long *)0x0;
            }
            else {
              do {
                if ((((*plVar28 != -8) && (*plVar28 != -0x10)) &&
                    (puVar27 = (undefined8 *)plVar28[1], ((ulong)puVar27 & 1) == 0)) &&
                   (puVar27 != (undefined8 *)0x0)) {
                  free((void *)*puVar27);
                  operator_delete(puVar27);
                }
                plVar28 = plVar28 + 2;
              } while (plVar30 != plVar28);
              uVar47 = (ulong)local_2a0;
              if (iVar13 != 0) {
                iVar42 = 0x40;
                if (iVar13 != 1) {
LAB_00bef7a8:
                  iVar42 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar13 + -1) & 0x1f);
                  if (iVar42 < 0x41) {
                    iVar42 = 0x40;
                  }
                }
                if ((int)uVar47 == iVar42) {
                  local_2a8 = 0;
                  local_2a4 = 0;
                  for (plVar28 = local_2b0; plVar28 != local_2b0 + uVar47 * 2; plVar28 = plVar28 + 2
                      ) {
                    if (plVar28 != (long *)0x0) {
                      *plVar28 = -8;
                    }
                  }
                  goto LAB_00bef3e0;
                }
LAB_00bef830:
                operator_delete(local_2b0);
                uVar14 = (uint)(iVar42 << 2) / 3 + 1;
                uVar14 = uVar14 | uVar14 >> 1;
                uVar14 = uVar14 | uVar14 >> 2;
                uVar14 = uVar14 | uVar14 >> 4;
                uVar14 = uVar14 | uVar14 >> 8;
                lVar31 = (ulong)(uVar14 | uVar14 >> 0x10) + 1;
                local_2a0 = (uint)lVar31;
                local_2b0 = operator_new(lVar31 * 0x10);
                local_2a8 = 0;
                local_2a4 = 0;
                for (plVar28 = local_2b0; plVar28 != local_2b0 + (ulong)local_2a0 * 2;
                    plVar28 = plVar28 + 2) {
                  if (plVar28 != (long *)0x0) {
                    *plVar28 = -8;
                  }
                }
                goto LAB_00bef3e0;
              }
              if (local_2a0 != 0) goto LAB_00bef8dc;
            }
          }
          else {
            plVar30 = local_2b0 + (ulong)local_2a0 * 2;
            for (plVar28 = local_2b0; plVar28 != plVar30; plVar28 = plVar28 + 2) {
              if (*plVar28 != -8) {
                if (*plVar28 != -0x10) {
                  FUN_00be0d90(plVar28 + 1);
                }
                *plVar28 = -8;
              }
            }
          }
          local_2a8 = 0;
          local_2a4 = 0;
        }
LAB_00bef3e0:
        local_290 = 0;
        if ((int)local_7fe0 == 0) {
          FUN_0021b250(&local_7fe8);
        }
        else {
          FUN_0021cf28(&local_7b28,&local_7fe8);
          FUN_0021b250(&local_7fe8);
        }
      }
    }
  }
LAB_00bed334:
  bVar10 = local_7af8;
  operator_delete((void *)0x0);
  if (local_78 != local_70) {
    free(local_70);
  }
  puVar36 = local_208;
  puVar27 = local_208 + (ulong)local_200 * 6;
  while (puVar36 != puVar27) {
    puVar56 = puVar27 + -6;
    puVar53 = puVar27 + -4;
    puVar27 = puVar56;
    if ((undefined8 *)*puVar56 != puVar53) {
      free((undefined8 *)*puVar56);
    }
  }
  if (local_208 != local_1f8) {
    free(local_208);
  }
  if (local_298 != auStack_288) {
    free(local_298);
  }
  if (local_2a0 != 0) {
    plVar30 = local_2b0 + (ulong)local_2a0 * 2;
    plVar28 = local_2b0;
    if (local_2b0 == plVar30) goto LAB_00bed45c;
    do {
      if (((*plVar28 != -8) && (*plVar28 != -0x10)) &&
         ((puVar27 = (undefined8 *)plVar28[1], ((ulong)puVar27 & 1) == 0 &&
          (puVar27 != (undefined8 *)0x0)))) {
        free((void *)*puVar27);
        operator_delete(puVar27);
      }
      plVar28 = plVar28 + 2;
    } while (plVar30 != plVar28);
  }
  plVar30 = local_2b0;
LAB_00bed45c:
  operator_delete(plVar30);
  puVar36 = local_79c0;
  puVar27 = local_79c0 + (ulong)local_79b8 * 0xee;
  if (local_79c0 != puVar27) {
    puVar56 = puVar27 + -8;
    puVar53 = puVar27 + -0x98;
    do {
      puVar49 = puVar27 + -0xee;
      if ((void *)*puVar56 != (void *)puVar56[1]) {
        free((void *)puVar56[1]);
      }
      puVar61 = (undefined8 *)puVar53[-2];
      puVar45 = puVar61 + (ulong)*(uint *)(puVar53 + -1) * 0xc;
      if (puVar61 != puVar61 + (ulong)*(uint *)(puVar53 + -1) * 0xc) {
        do {
          puVar44 = puVar45 + -0xc;
          if ((undefined8 *)puVar45[-8] != puVar45 + -6) {
            free((undefined8 *)puVar45[-8]);
          }
          puVar45 = puVar44;
        } while (puVar61 != puVar44);
        puVar61 = (undefined8 *)puVar53[-2];
      }
      if (puVar53 != puVar61) {
        free(puVar61);
      }
      puVar61 = (undefined8 *)puVar27[-0xe8];
      puVar45 = puVar61 + (ulong)*(uint *)(puVar27 + -0xe7) * 9;
      if (puVar61 != puVar61 + (ulong)*(uint *)(puVar27 + -0xe7) * 9) {
        do {
          puVar44 = puVar45 + -9;
          if ((void *)puVar45[-7] != (void *)puVar45[-6]) {
            free((void *)puVar45[-6]);
          }
          puVar45 = puVar44;
        } while (puVar61 != puVar44);
        puVar61 = (undefined8 *)puVar27[-0xe8];
      }
      if (puVar61 != puVar27 + -0xe6) {
        free(puVar61);
      }
      if (*(int *)(puVar27 + -0xec) != 0) {
        FUN_00be22e8(puVar49);
      }
      puVar56 = puVar56 + -0xee;
      puVar53 = puVar53 + -0xee;
      operator_delete((void *)*puVar49);
      puVar27 = puVar49;
    } while (puVar36 != puVar49);
  }
  if (local_79c0 != auStack_79b0) {
    free(local_79c0);
  }
  if (local_79f0 != auStack_79e0) {
    free(local_79f0);
  }
  if ((local_7a18 & 1) == 0) {
    operator_delete(local_7a10);
  }
  if (local_7a68 != local_7a58) {
    free(local_7a68);
  }
  std::_Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>::_M_erase
            (a_Stack_7a98,local_7a88);
  if (local_7ae8 != local_7ad8) {
    free(local_7ae8);
  }
  bVar11 = FUN_00cad8b4(**(undefined8 **)(param_2 + 0x20),0);
  bVar11 = bVar11 | bVar10;
  if ((DAT_013f2d28 != '\0') && (cVar12 = FUN_00db1d04(param_2), cVar12 != '\0')) {
    local_7b28 = &local_7b18;
    local_7b20 = 0x1000000000;
    FUN_00e7d0b0(**(undefined8 **)(param_2 + 0x20));
    uVar15 = FUN_00efe4a4();
    FUN_00be12d4(&local_7f38,uVar59,uVar15,"lsr");
    iVar13 = FUN_00e2041c(&local_7f38,param_2,lVar29 + 0x28,&local_7b28,uVar32);
    if (iVar13 != 0) {
      bVar11 = 1;
      FUN_00be4a74(&local_7b28);
      FUN_00cad8b4(**(undefined8 **)(param_2 + 0x20),0);
    }
    FUN_00be13cc(&local_7f38);
    plVar30 = local_7b28;
    plVar28 = local_7b28 + (local_7b20 & 0xffffffff) * 3;
    while (plVar30 != plVar28) {
      plVar48 = plVar28 + -3;
      lVar29 = plVar28[-1];
      plVar28 = plVar48;
      if ((lVar29 != 0 && lVar29 != -8) && (lVar29 != -0x10)) {
        FUN_00f0f6e0(plVar48);
      }
    }
    if (local_7b28 != &local_7b18) {
      free(local_7b28);
    }
  }
  return bVar11;
}

