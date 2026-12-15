// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_0083c184
// address: 0x83c184
// body: available
// range: 0x83c184-0x83d2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0083c184(long param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  short sVar5;
  bool bVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long *plVar14;
  void *pvVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char *pcVar19;
  uint *puVar20;
  uint *puVar21;
  undefined **ppuVar22;
  long lVar23;
  long lVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong *extraout_x1;
  ulong uVar27;
  long lVar28;
  code *pcVar29;
  long *plVar30;
  int iVar31;
  uint *puVar32;
  undefined **ppuVar33;
  undefined *puVar34;
  undefined8 uVar35;
  undefined *puVar36;
  uint *puVar37;
  undefined *puVar38;
  undefined8 uVar39;
  ulong *puVar40;
  long *plVar41;
  long lVar42;
  undefined *puVar43;
  int local_c4;
  undefined **local_c0;
  long local_b8;
  byte local_a0;
  int local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined **local_60;
  undefined **local_58;
  undefined8 local_50;
  long local_48;
  long local_40;
  undefined8 local_38;
  undefined **local_30;
  undefined8 local_28;
  undefined *local_20;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  
  local_58 = &PTR_LAB_013a4480;
  local_48 = *(long *)(param_1 + 0x98);
  local_38 = 0;
  local_50 = *(undefined8 *)(local_48 + 0x280);
  *(undefined ****)(local_48 + 0x280) = &local_58;
  *(undefined ****)(param_1 + 0x128) = &local_58;
  if (((uint)*(undefined8 *)param_2[0x2c] >> 7 & 1) != 0) {
    *(undefined8 *)(local_48 + 0x280) = local_50;
    return 0;
  }
  puVar36 = (undefined *)*param_2;
  local_c4 = 0;
  *(ulong **)(param_1 + 0x88) = param_2;
  local_40 = local_48;
  FUN_00bab794(*(undefined8 *)(param_1 + 0x70),puVar36);
  iVar10 = *(int *)(param_1 + 0xb8);
  if (iVar10 != 0) {
    cVar7 = FUN_00f014e4(param_1,puVar36);
    if (cVar7 == '\0') {
      local_c4 = *(int *)(param_1 + 0xb8);
    }
    else {
      local_c4 = *(int *)(param_1 + 0xb8);
      iVar10 = 0;
    }
  }
  if (iVar10 != local_c4) {
    *(int *)(param_1 + 0xb8) = iVar10;
    FUN_00babe58(*(undefined8 *)(param_1 + 0x70),iVar10);
    lVar24 = *(long *)(param_1 + 0x70);
    bVar4 = *(byte *)(lVar24 + 0x2a0);
    local_a0 = bVar4 >> 1 & 1;
    if (iVar10 == 0) {
      *(byte *)(lVar24 + 0x2a0) =
           bVar4 & 0xfc | bVar4 & 1 | (*(byte *)(lVar24 + 0x220) >> 1 & 1) << 1;
    }
  }
  lVar24 = *(long *)(param_1 + 0x88);
  uVar12 = 0;
  pcVar29 = *(code **)(**(long **)(lVar24 + 0x10) + 0x28);
  if (pcVar29 != (code *)&LAB_005bb2fc) {
    uVar12 = (*pcVar29)(*(long **)(lVar24 + 0x10));
    lVar24 = *(long *)(param_1 + 0x88);
  }
  *(undefined8 *)(param_1 + 0xc0) = uVar12;
  uVar12 = 0;
  pcVar29 = *(code **)(**(long **)(lVar24 + 0x10) + 0x38);
  if (pcVar29 != (code *)&LAB_005c4100) {
    uVar12 = (*pcVar29)(*(long **)(lVar24 + 0x10));
    lVar24 = *(long *)(param_1 + 0x88);
  }
  *(undefined8 *)(param_1 + 200) = uVar12;
  puVar13 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar24 + 0x28);
  if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
    puVar25 = (undefined8 *)puVar13[1];
    if (puVar25 == (undefined8 *)puVar13[2]) goto LAB_0083c320;
    if ((undefined *)*puVar25 != &DAT_013f8218) {
      do {
        puVar25 = puVar25 + 2;
        if ((undefined8 *)puVar13[2] == puVar25) goto LAB_0083c320;
      } while ((undefined *)*puVar25 != &DAT_013f8218);
    }
    plVar14 = (long *)puVar25[1];
  }
  else {
    plVar14 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013f8218);
  }
  lVar24 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013f8218);
  *(long *)(param_1 + 0x78) = lVar24 + 0xe8;
  uVar12 = 0;
  if ((*(ushort *)(puVar36 + 0x12) >> 0xe & 1) != 0) {
    puVar13 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
      puVar25 = (undefined8 *)puVar13[1];
      if (puVar25 == (undefined8 *)puVar13[2]) goto LAB_0083c320;
      if ((undefined *)*puVar25 != &DAT_013e9774) {
        do {
          puVar25 = puVar25 + 2;
          if ((undefined8 *)puVar13[2] == puVar25) goto LAB_0083c320;
        } while ((undefined *)*puVar25 != &DAT_013e9774);
      }
      plVar14 = (long *)puVar25[1];
    }
    else {
      plVar14 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013e9774);
    }
    uVar12 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013e9774);
    uVar12 = FUN_009dcd7c(uVar12,puVar36);
  }
  *(undefined8 *)(param_1 + 0xb0) = uVar12;
  pvVar15 = operator_new(0x18);
  FUN_00dd6240(pvVar15,puVar36);
  lVar24 = *(long *)(param_1 + 0x118);
  *(void **)(param_1 + 0x118) = pvVar15;
  if (lVar24 != 0) {
    FUN_0082de50();
  }
  plVar14 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                              (*(long **)(param_1 + 8),&DAT_013f8f70,1);
  if ((plVar14 == (long *)0x0) ||
     (lVar24 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013f8f70), lVar24 == 0)) {
    local_c0 = (undefined **)0x0;
  }
  else {
    local_c0 = (undefined **)(lVar24 + 0x28);
  }
  plVar14 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                              (*(long **)(param_1 + 8),&DAT_013f5430,1);
  if ((plVar14 == (long *)0x0) ||
     (local_b8 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013f5430), local_b8 == 0)) {
    local_b8 = 0;
  }
  else {
    local_b8 = local_b8 + 0x28;
  }
  puVar38 = *(undefined **)(puVar36 + 0x50);
  puVar43 = puVar36 + 0x48;
  if (puVar38 != puVar43) {
    do {
      if (puVar38 == (undefined *)0x0) {
                    /* WARNING: Does not return */
        pcVar29 = (code *)SoftwareBreakpoint(1000,0x83c5bc);
        (*pcVar29)();
      }
      lVar24 = *(long *)(puVar38 + 0x18);
      if (lVar24 == 0) {
LAB_0083c59c:
                    /* WARNING: Does not return */
        pcVar29 = (code *)SoftwareBreakpoint(1000,0x83c5a4);
        (*pcVar29)();
      }
      if ((*(char *)(lVar24 + -8) == 'N') && (lVar24 != 0x18)) {
        for (; lVar24 != 0; lVar24 = *(long *)(lVar24 + 8)) {
LAB_0083c474:
          if ((*(char *)(lVar24 + -8) != 'N') || (lVar23 = lVar24 + -0x18, lVar23 == 0))
          goto LAB_0083c5bc;
          uVar9 = *(uint *)(lVar24 + -4) & 0xfffffff;
          if (uVar9 != 0) {
            lVar42 = 0;
            do {
              if ((*(byte *)(lVar24 + -1) >> 6 & 1) == 0) {
                cVar7 = *(char *)(*(long *)(lVar23 + ((ulong)*(uint *)(lVar24 + -4) & 0xfffffff) *
                                                     -0x18 + lVar42 * 3) + 0x10);
              }
              else {
                cVar7 = *(char *)(*(long *)(*(long *)(lVar24 + -0x20) + lVar42 * 3) + 0x10);
              }
              if ((cVar7 == '\x05') && (cVar7 = FUN_00e8eccc(), cVar7 != '\0')) {
                if ((*(byte *)(lVar24 + -1) >> 6 & 1) == 0) {
                  lVar16 = lVar23 + ((ulong)*(uint *)(lVar24 + -4) & 0xfffffff) * -0x18;
                }
                else {
                  lVar16 = *(long *)(lVar24 + -0x20);
                }
                uVar12 = *(undefined8 *)
                          (lVar16 + lVar42 + (ulong)*(uint *)(lVar24 + 0x20) * 0x18 + 8);
                FUN_00e7d0bc(uVar12);
                iVar10 = FUN_00ecef9c();
                if (iVar10 != 1) goto code_r0x0083c548;
              }
              lVar42 = lVar42 + 8;
              if (lVar42 == ((ulong)(uVar9 - 1) + 1) * 8) break;
            } while( true );
          }
        }
        goto LAB_0083c59c;
      }
LAB_0083c5bc:
      puVar38 = *(undefined **)(puVar38 + 8);
    } while (puVar43 != puVar38);
  }
  uVar12 = *(undefined8 *)(param_1 + 0x98);
  uVar17 = *(undefined8 *)(param_1 + 0x88);
  uVar35 = *(undefined8 *)(param_1 + 0x118);
  uVar39 = *(undefined8 *)(param_1 + 0x78);
  plVar14 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                              (*(long **)(param_1 + 8),&DAT_013f50f0,1);
  if (plVar14 == (long *)0x0) {
    uVar18 = 0;
  }
  else {
    uVar18 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013f50f0);
  }
  FUN_007c72cc(uVar12,uVar17,uVar35,param_1,uVar39,uVar18);
  FUN_008cc5e4(*(undefined8 *)(param_1 + 0x80),puVar36,*(undefined8 *)(param_1 + 0x88),
               *(undefined8 *)(param_1 + 0x98));
  if ((DAT_013e6ab8 == '\0') || (*(int *)(param_1 + 0xb8) == 0)) {
    *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x20) = 0;
  }
  else {
    puVar13 = *(undefined8 **)(param_1 + 8);
    lVar24 = *(long *)(param_1 + 0x80);
    if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
      puVar25 = (undefined8 *)puVar13[1];
      if (puVar25 == (undefined8 *)puVar13[2]) goto LAB_0083c320;
      if ((undefined *)*puVar25 != &DAT_013f4cf8) {
        do {
          puVar25 = puVar25 + 2;
          if ((undefined8 *)puVar13[2] == puVar25) goto LAB_0083c320;
        } while ((undefined *)*puVar25 != &DAT_013f4cf8);
      }
      plVar14 = (long *)puVar25[1];
    }
    else {
      plVar14 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013f4cf8);
    }
    lVar23 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013f4cf8);
    *(long *)(lVar24 + 0x20) = lVar23 + 0x28;
  }
  if (*(int *)(param_1 + 0xb8) == 0) {
    *(undefined8 *)(param_1 + 0xa8) = 0;
    uVar12 = 0;
  }
  else {
    puVar13 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
      puVar25 = (undefined8 *)puVar13[1];
      if (puVar25 == (undefined8 *)puVar13[2]) {
LAB_0083c320:
                    /* WARNING: Does not return */
        pcVar29 = (code *)SoftwareBreakpoint(1000,0x83c32c);
        (*pcVar29)();
      }
      if ((undefined *)*puVar25 != &DAT_013f4188) {
        do {
          puVar25 = puVar25 + 2;
          if ((undefined8 *)puVar13[2] == puVar25) goto LAB_0083c320;
        } while ((undefined *)*puVar25 != &DAT_013f4188);
      }
      plVar14 = (long *)puVar25[1];
    }
    else {
      plVar14 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013f4188);
    }
    lVar24 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013f4188);
    uVar12 = *(undefined8 *)(lVar24 + 0x28);
    *(undefined8 *)(param_1 + 0xa8) = uVar12;
  }
  FUN_007f6764(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xb0),uVar12,
               *(undefined8 *)(param_1 + 0x78));
  *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x159) = 0;
  *(undefined1 *)(*(long *)(param_1 + 0x80) + 0x29) = 0;
  if (*(int *)(param_1 + 0xb8) == 0) {
LAB_0083c704:
    lVar24 = *(long *)(param_1 + 0x88);
  }
  else {
    lVar24 = *(long *)(param_1 + 0x88);
    pcVar29 = *(code **)(**(long **)(param_1 + 200) + 0x500);
    if (pcVar29 != (code *)&LAB_0062b220) {
      cVar7 = (*pcVar29)();
      if (cVar7 != '\0') {
        *(undefined1 *)(*(long *)(param_1 + 0x80) + 0x29) = 1;
        puVar38 = *(undefined **)(puVar36 + 0x50);
        if (puVar38 != puVar43) {
          if (puVar38 == (undefined *)0x0) goto LAB_0083d2a8;
LAB_0083d27c:
          puVar34 = puVar38 + -0x18;
          lVar24 = FUN_00e7d0bc(puVar34);
          if (lVar24 == 0) goto LAB_0083d2b8;
          do {
            iVar10 = FUN_00ecef9c();
            if (iVar10 == 0) goto LAB_0083d2b8;
            while( true ) {
              puVar38 = *(undefined **)(puVar38 + 8);
              if (puVar38 == puVar43) goto LAB_0083c704;
              if (puVar38 != (undefined *)0x0) goto LAB_0083d27c;
LAB_0083d2a8:
              puVar34 = (undefined *)0x0;
              lVar24 = FUN_00e7d0bc(0);
              if (lVar24 != 0) break;
LAB_0083d2b8:
              lVar24 = FUN_00e7d0bc(puVar34);
              if ((*(char *)(lVar24 + 0x10) != '\x1f') && (*(char *)(lVar24 + 0x10) != '\x19')) {
                *(undefined1 *)(*(long *)(param_1 + 0x80) + 0x29) = 0;
                lVar24 = *(long *)(param_1 + 0x88);
                goto LAB_0083c708;
              }
            }
          } while( true );
        }
      }
      goto LAB_0083c704;
    }
  }
LAB_0083c708:
  lVar24 = *(long *)(lVar24 + 0x148);
  if (*(char *)(*(long *)(param_1 + 0x80) + 0x29) != '\0') {
    (**(code **)(**(long **)(param_1 + 200) + 0x508))(*(long **)(param_1 + 200),lVar24);
  }
  FUN_0083990c(param_1,puVar36);
  if ((*(char *)(param_1 + 0xd0) != '\0') && (DAT_013e6940 != '\0')) {
    local_28 = CONCAT35(local_28._5_3_,0x100000006);
    local_30 = &PTR_LAB_01387060;
    local_20 = puVar36;
    uVar12 = FUN_00ec4f80(puVar36);
    FUN_00ed9884(uVar12,&local_30);
  }
  plVar14 = (long *)0x0;
  pcVar29 = *(code **)(**(long **)(*(long *)(param_1 + 0x88) + 0x10) + 0x70);
  if (pcVar29 != (code *)&LAB_005bb30c) {
    plVar14 = (long *)(*pcVar29)();
  }
  FUN_00a81980(*(undefined8 *)(param_1 + 0x90),lVar24,plVar14,*(undefined8 *)(param_1 + 0xc0));
  lVar23 = *(long *)(param_1 + 0x80);
  if (*(char *)(lVar23 + 0x29) != '\0') {
    local_30 = &local_20;
    ppuVar33 = (undefined **)param_2[0x29];
    local_28 = 0x400000000;
joined_r0x0083c7dc:
    if (ppuVar33 != (undefined **)(param_2 + 0x28)) {
      do {
        if ((ppuVar33[0xb] == ppuVar33[0xc]) &&
           (ppuVar22 = (undefined **)FUN_00a243c4(ppuVar33), ppuVar22 != ppuVar33 + 3)) {
          if (((*(ushort *)((long)ppuVar22 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)ppuVar22 + 0x36) & 4) != 0)) {
            uVar9 = (uint)(*(ulong *)(ppuVar22[3] + 8) >> 3) & 1;
          }
          else {
            uVar9 = FUN_00a59d64(ppuVar22,8,1);
            uVar9 = uVar9 & 0xff;
          }
          if (uVar9 != 0) goto code_r0x0083c83c;
        }
        ppuVar33 = (undefined **)ppuVar33[1];
        if ((undefined **)(param_2 + 0x28) == ppuVar33) break;
      } while( true );
    }
    (**(code **)(**(long **)(param_1 + 200) + 0x510))(*(long **)(param_1 + 200),lVar24,&local_30);
    if (local_30 != &local_20) {
      free(local_30);
    }
    lVar23 = *(long *)(param_1 + 0x80);
  }
  local_20 = (undefined *)((ulong)local_20 & 0xffffffff00000000);
  local_30 = (undefined **)0x0;
  local_28._0_4_ = 0;
  local_28._4_4_ = 0;
  iVar10 = *(int *)(lVar23 + 0x148);
  if (iVar10 == 0) {
LAB_0083cbb0:
    lVar23 = *(long *)(param_1 + 0x88);
    lVar24 = lVar23 + 0x140;
    lVar16 = *(long *)(lVar23 + 0x148);
    lVar42 = *(long *)(lVar23 + 0x38);
    if (lVar24 != lVar16) {
      do {
        if ((*(char *)(lVar42 + 0x41) != '\0') &&
           (lVar23 = *(long *)(param_1 + 0x88), *(char *)(lVar23 + 0x159) != '\0'))
        goto LAB_0083cc68;
        for (puVar13 = *(undefined8 **)(lVar16 + 0x20); (undefined8 *)(lVar16 + 0x18) != puVar13;
            puVar13 = (undefined8 *)puVar13[1]) {
          uVar9 = (uint)*(undefined8 *)
                         (*(long *)(*(long *)(param_1 + 0xc0) + 8) +
                          (ulong)*(ushort *)puVar13[3] * 0x40 + 8);
          if ((((uVar9 >> 5 & 1) == 0) || ((uVar9 >> 3 & 1) != 0)) &&
             (cVar7 = FUN_00a5a388(puVar13), cVar7 == '\0')) {
            sVar5 = *(short *)puVar13[3];
          }
          else {
            *(undefined1 *)(lVar42 + 0x41) = 1;
            sVar5 = *(short *)puVar13[3];
          }
          if (sVar5 == 1) {
            *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x159) = 1;
          }
          if (((uint)*puVar13 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar13 + 0x36) >> 3 & 1) != 0) {
              puVar13 = (undefined8 *)puVar13[1];
            }
          }
        }
        lVar16 = *(long *)(lVar16 + 8);
      } while (lVar24 != lVar16);
      lVar23 = *(long *)(param_1 + 0x88);
    }
LAB_0083cc68:
    uVar8 = FUN_00ec7440(puVar36);
    *(undefined1 *)(lVar23 + 0x158) = uVar8;
    lVar24 = *(long *)(param_1 + 0x80);
    lVar23 = *(long *)(*(long *)(param_1 + 0x88) + 0x28);
    if (*(int *)(lVar24 + 0x198) == 0) {
      puVar21 = (uint *)(*(long *)(lVar24 + 400) + (ulong)*(uint *)(lVar24 + 0x1a0) * 8);
      puVar37 = puVar21;
    }
    else {
      puVar32 = *(uint **)(lVar24 + 400);
      puVar37 = puVar32 + (ulong)*(uint *)(lVar24 + 0x1a0) * 2;
      puVar21 = puVar37;
      while (puVar32 != puVar37) {
        puVar21 = puVar32;
        if (1 < *puVar32 + 2) break;
        puVar32 = puVar32 + 2;
        puVar21 = puVar32;
      }
    }
joined_r0x0083ccb4:
    if (puVar37 == puVar21) {
      (**(code **)(**(long **)(param_1 + 200) + 0x420))
                (*(long **)(param_1 + 200),*(undefined8 *)(param_1 + 0x88));
      FUN_008c8ffc(*(undefined8 *)(param_1 + 0x80));
      *(undefined8 *)(param_1 + 0x128) = 0;
      operator_delete(local_30);
      if (local_c4 == *(int *)(param_1 + 0xb8)) {
        *(undefined8 *)(local_48 + 0x280) = local_50;
        return 1;
      }
      *(int *)(param_1 + 0xb8) = local_c4;
      FUN_00babe58(*(undefined8 *)(param_1 + 0x70));
      bVar4 = *(byte *)(*(long *)(param_1 + 0x70) + 0x2a0);
      *(byte *)(*(long *)(param_1 + 0x70) + 0x2a0) = bVar4 & 0xfc | bVar4 & 1 | (local_a0 & 1) << 1;
      *(undefined8 *)(local_48 + 0x280) = local_50;
      return 1;
    }
    uVar9 = *puVar21;
    uVar2 = puVar21[1];
    uVar1 = *(uint *)(*(long *)(param_1 + 0x80) + 0x1a0);
    lVar24 = *(long *)(*(long *)(param_1 + 0x80) + 400);
    puVar32 = (uint *)(lVar24 + (ulong)uVar1 * 8);
    do {
      uVar27 = (ulong)uVar2;
      puVar20 = puVar32;
      if (uVar1 != 0) {
        uVar26 = (ulong)(uVar2 * 0x25 & uVar1 - 1);
        uVar3 = *(uint *)(lVar24 + uVar26 * 8);
        puVar20 = (uint *)(lVar24 + uVar26 * 8);
        if ((uVar2 != uVar3) && (puVar20 = puVar32, uVar3 != 0xffffffff)) {
          iVar10 = 1;
          do {
            uVar3 = (int)uVar26 + iVar10;
            iVar10 = iVar10 + 1;
            uVar26 = (ulong)(uVar3 & uVar1 - 1);
            uVar3 = *(uint *)(lVar24 + uVar26 * 8);
            puVar20 = (uint *)(lVar24 + uVar26 * 8);
            if (uVar2 == uVar3) goto LAB_0083cd00;
          } while (uVar3 != 0xffffffff);
          puVar20 = puVar32;
        }
      }
LAB_0083cd00:
      if (puVar20 == puVar37) goto code_r0x0083cd08;
      uVar2 = puVar20[1];
    } while( true );
  }
  plVar30 = *(long **)(*(long *)(param_1 + 0x90) + 0x150);
  plVar41 = *(long **)(*(long *)(param_1 + 0x90) + 0x158);
  if (plVar30 != plVar41) {
    do {
      while( true ) {
        lVar23 = *plVar30;
        local_68._4_4_ = (int)((ulong)lVar23 >> 0x20);
        local_68 = lVar23;
        if (local_68._4_4_ != 0) break;
LAB_0083c8d0:
        plVar30 = plVar30 + 1;
        if (plVar41 == plVar30) goto LAB_0083c98c;
      }
      if ((uint)local_20 == 0) {
LAB_0083cfe8:
        uVar9 = (uint)local_20 * 2;
LAB_0083cfec:
        FUN_00670be8(&local_30,uVar9);
        FUN_00670a48(&local_30,&local_68,&local_60);
        iVar10 = (int)local_28 + 1;
        ppuVar22 = local_60;
        lVar23 = local_68;
      }
      else {
        local_68._0_4_ = (int)lVar23;
        uVar27 = (ulong)((uint)local_20 - 1 & (int)local_68 * 0x25);
        ppuVar33 = local_30 + uVar27;
        iVar10 = *(int *)(local_30 + uVar27);
        if ((int)local_68 == iVar10) goto LAB_0083c8d0;
        if (iVar10 == -1) {
LAB_0083c924:
          ppuVar22 = ppuVar33;
        }
        else {
          iVar31 = 1;
          ppuVar22 = (undefined **)0x0;
          do {
            if ((ppuVar22 == (undefined **)0x0) && (iVar10 == -2)) {
              ppuVar22 = ppuVar33;
            }
            uVar9 = (int)uVar27 + iVar31;
            iVar31 = iVar31 + 1;
            uVar27 = (ulong)(uVar9 & (uint)local_20 - 1);
            ppuVar33 = local_30 + uVar27;
            iVar10 = *(int *)(local_30 + uVar27);
            if ((int)local_68 == iVar10) goto LAB_0083c8d0;
          } while (iVar10 != -1);
          if (ppuVar22 == (undefined **)0x0) goto LAB_0083c924;
        }
        iVar10 = (int)local_28 + 1;
        if ((uint)local_20 * 3 <= (uint)(iVar10 * 4)) goto LAB_0083cfe8;
        uVar9 = (uint)local_20;
        if (((uint)local_20 - local_28._4_4_) - iVar10 <= (uint)local_20 >> 3) goto LAB_0083cfec;
      }
      local_68 = lVar23;
      if (*(int *)ppuVar22 != -1) {
        local_28._4_4_ = local_28._4_4_ + -1;
      }
      *(int *)ppuVar22 = (int)local_68;
      plVar30 = plVar30 + 1;
      *(int *)((long)ppuVar22 + 4) = local_68._4_4_;
      local_28._0_4_ = iVar10;
    } while (plVar41 != plVar30);
LAB_0083c98c:
    lVar23 = *(long *)(param_1 + 0x80);
    iVar10 = *(int *)(lVar23 + 0x148);
    if (iVar10 == 0) goto LAB_0083cbb0;
  }
  uVar9 = iVar10 - 1;
  lVar42 = *(long *)(*(long *)(lVar23 + 0x140) + (ulong)uVar9 * 8);
  lVar23 = lVar24 + 0x10;
  pcVar19 = *(char **)(lVar42 + 0x28);
  if (*pcVar19 == '\x05') goto LAB_0083cb58;
LAB_0083c9dc:
  local_74 = *(int *)(pcVar19 + 4);
  if (local_74 < 1) goto LAB_0083cb7c;
  do {
    FUN_0083069c(lVar23,*(undefined8 *)(lVar24 + 0x20),lVar42);
LAB_0083c9fc:
    ppuVar33 = (undefined **)FUN_008308c4(&local_30,&local_74);
    if (ppuVar33 != local_30 + ((ulong)local_20 & 0xffffffff)) {
      bVar6 = false;
      local_70 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x90),*(undefined4 *)((long)ppuVar33 + 4));
      uVar12 = FUN_00a5a3d4(lVar42);
      uVar17 = FUN_00a5a3e0(lVar42);
      local_68 = *(long *)(lVar42 + 0x48);
      FUN_00620e6c(&local_68);
      if ((**(short **)(lVar42 + 0x18) == 0xc) && (**(char **)(lVar42 + 0x28) == '\0')) {
        bVar6 = (*(char **)(lVar42 + 0x28))[0x20] == '\x01';
      }
      FUN_005e2acc(&local_70);
      FUN_00a6128c(lVar24,local_70,&local_68,*(long *)(*(long *)(param_1 + 0xc0) + 8) + 0x300,bVar6,
                   *(undefined4 *)((long)ppuVar33 + 4),uVar12,uVar17);
      uVar1 = *(uint *)((long)ppuVar33 + 4);
      if ((int)uVar1 < 0) {
        lVar42 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0x18) +
                           ((ulong)uVar1 & 0x7fffffff) * 0x10 + 8);
      }
      else {
        lVar42 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0xf8) + (ulong)uVar1 * 8);
      }
      if (lVar42 == 0) {
LAB_0083cfa8:
        lVar42 = 0;
        lVar16 = 0;
      }
      else {
        if ((*(byte *)(lVar42 + 3) & 1) != 0) {
          lVar42 = *(long *)(lVar42 + 0x18);
          if (lVar42 == 0) goto LAB_0083cfa8;
          do {
            if ((*(byte *)(lVar42 + 3) & 1) == 0) break;
            lVar42 = *(long *)(lVar42 + 0x18);
          } while (lVar42 != 0);
        }
        lVar16 = 0;
      }
LAB_0083cae0:
      lVar28 = lVar16;
      lVar16 = lVar28;
      if (lVar42 != 0) {
        do {
          lVar28 = *(long *)(lVar42 + 8);
          do {
            lVar42 = *(long *)(lVar42 + 0x18);
            if (lVar42 == 0) break;
          } while (((*(byte *)(lVar42 + 3) & 1) != 0) || (lVar28 == *(long *)(lVar42 + 8)));
          if (**(short **)(lVar28 + 0x18) == 0xc) goto LAB_0083cae0;
          if (((lVar16 != 0) || (**(short **)(lVar28 + 0x18) != 0xf)) ||
             (*(long *)(lVar28 + 0x20) != lVar24)) goto LAB_0083cb20;
          lVar16 = lVar28;
          if (lVar42 == 0) break;
        } while( true );
      }
      if (lVar28 != 0) {
        FUN_00a60e0c(*(undefined8 *)(param_1 + 0x88),&local_68,
                     *(long *)(*(long *)(param_1 + 0xc0) + 8) + 0x300,bVar6,
                     *(undefined4 *)(*(long *)(lVar28 + 0x28) + 4),uVar12,uVar17);
        if (lVar24 + 0x18U == (*(ulong *)(lVar24 + 0x18) & 0xfffffffffffffff8)) {
          FUN_0083069c(lVar23,*(undefined8 *)(lVar24 + 0x20),extraout_x1);
        }
        else {
          puVar40 = *(ulong **)(lVar28 + 8);
          FUN_00a240d8(lVar23);
          uVar27 = *puVar40;
          extraout_x1[1] = (ulong)puVar40;
          *extraout_x1 = *extraout_x1 & 7 | uVar27 & 0xfffffffffffffff8;
          *(ulong **)((uVar27 & 0xfffffffffffffff8) + 8) = extraout_x1;
          *puVar40 = (ulong)extraout_x1 | *puVar40 & 7;
        }
      }
LAB_0083cb20:
      if (local_68 != 0) {
        FUN_00ef1b74(&local_68);
      }
    }
    uVar9 = uVar9 - 1;
    if (uVar9 == 0xffffffff) goto LAB_0083cbb0;
    lVar42 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x140) + (ulong)uVar9 * 8);
    pcVar19 = *(char **)(lVar42 + 0x28);
    if (*pcVar19 != '\x05') goto LAB_0083c9dc;
LAB_0083cb58:
    local_74 = (**(code **)(*plVar14 + 0x1a0))(plVar14,*(undefined8 *)(param_1 + 0x88));
  } while (0 < local_74);
LAB_0083cb7c:
  ppuVar33 = (undefined **)FUN_00a80f10(*(undefined8 *)(param_1 + 0x90));
  if (ppuVar33 != (undefined **)0x0) {
    puVar43 = ppuVar33[4];
    local_60 = ppuVar33;
    FUN_005e2acc(&local_60);
    FUN_0083069c(puVar43 + 0x10,local_60,lVar42);
  }
  goto LAB_0083c9fc;
code_r0x0083c548:
  uVar17 = FUN_00e7d0bc(uVar12);
  uVar11 = FUN_00d60d6c(uVar12,puVar38 + -0x18);
  local_30 = local_c0;
  local_28 = local_b8;
  local_20 = (undefined *)0x0;
  local_17 = 0;
  local_16 = 0;
  local_18 = 1;
  FUN_00cb6260(uVar17,uVar11,&local_30);
  lVar24 = *(long *)(puVar38 + 0x18);
  if (lVar24 == 0) goto LAB_0083c59c;
  goto LAB_0083c474;
code_r0x0083c83c:
  local_60 = ppuVar33;
  FUN_00830868(&local_30,&local_60);
  ppuVar33 = (undefined **)ppuVar33[1];
  goto joined_r0x0083c7dc;
code_r0x0083cd08:
  if ((int)uVar9 < 0) {
    if ((int)uVar2 < 0) {
      FUN_00a80724(lVar23,uVar27,
                   *(ulong *)(*(long *)(lVar23 + 0x18) + ((ulong)uVar9 & 0x7fffffff) * 0x10) &
                   0xfffffffffffffff8,0);
      goto LAB_0083ce74;
    }
  }
  else if ((int)uVar2 < 0) {
LAB_0083ce74:
    lVar24 = *(long *)(*(long *)(lVar23 + 0x18) + (uVar27 & 0x7fffffff) * 0x10 + 8);
    goto joined_r0x0083cd18;
  }
  lVar24 = *(long *)(*(long *)(lVar23 + 0xf8) + uVar27 * 8);
joined_r0x0083cd18:
  for (; lVar24 != 0; lVar24 = *(long *)(lVar24 + 0x18)) {
    if ((*(byte *)(lVar24 + 3) & 1) == 0) {
      FUN_00a810d0(lVar23,uVar9);
      break;
    }
  }
  FUN_00a80e4c(lVar23,(ulong)uVar9,uVar27);
  do {
    puVar21 = puVar21 + 2;
    if (puVar37 == puVar21) break;
  } while (*puVar21 + 2 < 2);
  goto joined_r0x0083ccb4;
}

