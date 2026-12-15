// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_009da28c
// address: 0x9da28c
// body: available
// range: 0x9da28c-0x9db077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009da59c) */
/* WARNING: Removing unreachable block (ram,0x009da5b0) */
/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_009da28c(long param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 **ppuVar12;
  long lVar13;
  undefined8 uVar14;
  code *pcVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  ulong uVar20;
  undefined8 **ppuVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  uint uVar25;
  long lVar26;
  undefined8 *puVar27;
  long lVar28;
  uint uVar29;
  undefined8 ***local_2b8;
  uint local_2ac;
  long *local_288;
  int local_274;
  undefined8 *local_270;
  ulong local_268;
  undefined8 auStack_260 [16];
  undefined1 *local_1e0;
  uint local_1d8;
  uint local_1d4;
  undefined1 local_1d0 [128];
  undefined8 **local_150;
  undefined8 **local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  ulong local_120;
  undefined8 *local_118;
  void *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_e8;
  undefined8 local_e0;
  undefined1 *local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 auStack_80 [16];
  
  cVar3 = FUN_00f014e4();
  if (cVar3 != '\0') {
    return 0;
  }
  plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013eff40,1);
  if (plVar7 == (long *)0x0) {
    return 0;
  }
  lVar8 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013eff40);
  if (lVar8 == 0) {
    return 0;
  }
  pcVar15 = *(code **)(**(long **)(lVar8 + 0x78) + 0x10);
  if (pcVar15 == (code *)&LAB_009a8aa4) {
LAB_009da340:
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1000,0x9da34c);
    (*pcVar15)();
  }
  local_288 = (long *)0x0;
  plVar7 = (long *)(*pcVar15)(*(long **)(lVar8 + 0x78),param_2);
  if (*(code **)(*plVar7 + 0x38) != (code *)&LAB_005c4100) {
    local_288 = (long *)(**(code **)(*plVar7 + 0x38))();
  }
  puVar9 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar9 == (code *)&LAB_005ce910) {
    puVar16 = (undefined8 *)puVar9[1];
    if (puVar16 == (undefined8 *)puVar9[2]) goto LAB_009da340;
    if ((undefined *)*puVar16 != &DAT_013f8218) {
      do {
        puVar16 = puVar16 + 2;
        if ((undefined8 *)puVar9[2] == puVar16) goto LAB_009da340;
      } while ((undefined *)*puVar16 != &DAT_013f8218);
    }
    plVar7 = (long *)puVar16[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar9)(puVar9,&DAT_013f8218);
  }
  lVar8 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f8218);
  puVar9 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar9 == (code *)&LAB_005ce910) {
    puVar16 = (undefined8 *)puVar9[1];
    if (puVar16 == (undefined8 *)puVar9[2]) goto LAB_009da340;
    if ((undefined *)*puVar16 != &DAT_013f8538) {
      do {
        puVar16 = puVar16 + 2;
        if ((undefined8 *)puVar9[2] == puVar16) goto LAB_009da340;
      } while ((undefined *)*puVar16 != &DAT_013f8538);
    }
    plVar7 = (long *)puVar16[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar9)(puVar9,&DAT_013f8538);
  }
  bVar2 = false;
  uVar10 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f8538);
  uVar10 = FUN_00e3bbdc(uVar10,param_2);
  uVar11 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
  lVar23 = *(long *)(param_2 + 0x50);
joined_r0x009da4b8:
  do {
    if (lVar23 == param_2 + 0x48) {
      if (!bVar2) {
        ppuVar21 = &local_128;
        local_150 = &local_130;
        local_148 = &local_130;
        local_120 = (ulong)&local_100;
        local_118 = &local_100;
        local_110 = (void *)0x2;
        local_140._0_4_ = 2;
        local_140._4_4_ = 1;
        local_130 = (undefined8 *)&DAT_013f9c10;
      }
      else {
        ppuVar21 = &local_130;
        local_140._0_4_ = 2;
        local_140._4_4_ = 0;
        local_130 = (undefined8 *)0x0;
        local_128 = (undefined8 *)0x0;
        local_110 = (void *)0x2;
        local_100 = 0;
        local_f8 = 0;
        local_150 = ppuVar21;
        local_148 = ppuVar21;
        local_120 = (ulong)&local_100;
        local_118 = &local_100;
      }
      ppuVar12 = &local_130;
      if (ppuVar21 != ppuVar12) {
        while (((undefined *)((long)local_130 + 2) < (undefined *)0x2 &&
               (ppuVar12 = ppuVar12 + 1, ppuVar21 != ppuVar12))) {
          local_130 = *ppuVar12;
        }
        if (ppuVar12 != &local_130 + !bVar2) {
          return 0;
        }
      }
      return 1;
    }
    if (lVar23 == 0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1000,0x9da6f0);
      (*pcVar15)();
    }
    lVar26 = *(long *)(lVar23 + 0x18);
    if (lVar26 != lVar23 + 0x10) {
LAB_009da4d8:
      if (lVar26 == 0) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1000,0x9da6d0);
        (*pcVar15)();
      }
      if (*(char *)(lVar26 + -8) == 'O') {
        ppuVar21 = (undefined8 **)(lVar26 - 0x18);
        uVar24 = (ulong)ppuVar21 & 0xfffffffffffffff8;
        cVar3 = FUN_00e784cc(uVar24 + 0x38,0xffffffff,0x15);
        if (((((cVar3 != '\0') || (cVar3 = FUN_00ed17cc(uVar24,0x15), cVar3 != '\0')) &&
             (cVar3 = FUN_00e784cc(uVar24 + 0x38,0xffffffff,5), cVar3 == '\0')) &&
            (cVar3 = FUN_00ed17cc(uVar24,5), cVar3 == '\0')) ||
           (((*(char *)(*(long *)(uVar24 - 0x18) + 0x10) != '\0' ||
             (cVar3 = FUN_00e34a4c(*(undefined8 *)(lVar8 + 0xe8),*(long *)(uVar24 - 0x18),&local_274
                                  ), cVar3 == '\0')) || (local_274 != 0x12a)))) goto LAB_009da4e8;
        if (DAT_013bacdc == '\0') {
          FUN_01002ae4(&PTR_s_expandmemcmp_013bacc0);
        }
        do {
          cVar4 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0x13bacd8,0x10);
          if (bVar1) {
            cVar4 = ExclusiveMonitorsStatus();
            DAT_013bacd8 = DAT_013bacd8 + 1;
          }
        } while (cVar4 != '\0');
        lVar13 = FUN_00ecdb68(ppuVar21);
        cVar4 = FUN_00e78644(lVar13 + 0x70,0x11);
        if (cVar4 != '\0') goto LAB_009da4e8;
        puVar9 = ppuVar21[((ulong)*(uint *)(lVar26 + -4) & 0xfffffff) * -3 + 6];
        if (*(char *)(puVar9 + 2) != '\r') {
          if (DAT_013bad1c == '\0') {
            FUN_01002ae4();
          }
          do {
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(0x13bad18,0x10);
            if (bVar1) {
              cVar3 = ExclusiveMonitorsStatus();
              DAT_013bad18 = DAT_013bad18 + 1;
            }
          } while (cVar3 != '\0');
          goto LAB_009da4e8;
        }
        if (*(uint *)(puVar9 + 4) < 0x41) {
          puVar9 = (undefined8 *)puVar9[3];
        }
        else {
          puVar9 = *(undefined8 **)puVar9[3];
        }
        if (puVar9 == (undefined8 *)0x0) goto LAB_009da4e8;
        uVar5 = FUN_00e41fdc(ppuVar21);
        puVar16 = (undefined8 *)FUN_00e3b28c(uVar10,uVar5);
        if (puVar16 == (undefined8 *)0x0) goto LAB_009da4e8;
        lVar13 = FUN_00ecdb68(ppuVar21);
        cVar4 = FUN_00e78644(lVar13 + 0x70,0x22);
        if ((cVar4 == '\0') && (cVar4 = FUN_00e78644(lVar13 + 0x70,0x11), cVar4 == '\0')) {
          local_2ac = *(uint *)(local_288 + 0x2d48);
        }
        else {
          local_2ac = *(uint *)((long)local_288 + 0x16a44);
        }
        if (DAT_013e96b0 == 0) {
          uVar24 = 1;
          if (*(code **)(*local_288 + 0x1d0) != (code *)&LAB_0062b028) {
            uVar24 = (**(code **)(*local_288 + 0x1d0))(local_288);
            uVar24 = uVar24 & 0xffffffff;
          }
        }
        else {
          uVar24 = (ulong)DAT_013e9740;
        }
        local_148 = (undefined8 **)0x0;
        local_140 = 0;
        local_138 = 0;
        local_128 = (undefined8 *)((ulong)local_128 & 0xffffffff00000000);
        local_120 = 0;
        local_110 = (void *)0x0;
        local_108 = 0;
        local_100 = 0;
        local_150 = ppuVar21;
        local_130 = puVar9;
        local_118 = (undefined8 *)uVar24;
        local_e8 = (char)uVar5;
        local_e0 = uVar11;
        local_c0 = FUN_00f0e9b0(ppuVar21);
        local_d8 = (undefined1 *)0x0;
        local_b8 = 0;
        local_b0 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_d0 = *(undefined8 *)(lVar26 + 0x10);
        local_1e0 = *(undefined1 **)(lVar26 + 0x18);
        local_c8 = lVar26;
        if (local_1e0 == (undefined1 *)0x0) {
          local_d8 = (undefined1 *)0x0;
        }
        else {
          FUN_00ef4498(&local_1e0,local_1e0,2);
          if (local_d8 != (undefined1 *)0x0) {
            FUN_00ef1b74(&local_d8);
          }
          local_d8 = local_1e0;
          if (local_1e0 != (undefined1 *)0x0) {
            FUN_00ef4ba0(&local_1e0,local_1e0,&local_d8);
          }
        }
        local_2b8 = &local_150;
        local_88 = 0;
        local_90 = auStack_80;
        local_84 = 8;
        puVar19 = (uint *)*puVar16;
        for (uVar24 = (ulong)*(uint *)(puVar16 + 1); uVar24 != 0; uVar24 = uVar24 - 1) {
          if ((undefined8 *)(ulong)*puVar19 <= puVar9) {
            local_128 = (undefined8 *)CONCAT44(local_128._4_4_,*puVar19);
            local_1d8 = 0;
            local_1d4 = 8;
            uVar25 = *puVar19;
            uVar18 = (ulong)uVar25;
            uVar17 = 0;
            if (uVar18 != 0) {
              uVar17 = (ulong)puVar9 / uVar18;
            }
            local_1e0 = local_1d0;
            if (local_2ac < uVar17) {
              uVar24 = 0;
              goto LAB_009dae6c;
            }
            uVar29 = 0;
            lVar13 = 0;
            uVar6 = 0;
            lVar28 = 0;
            puVar27 = puVar9;
            goto LAB_009da908;
          }
          puVar19 = puVar19 + 1;
        }
        local_1e0 = local_1d0;
        uVar24 = 0;
        local_128 = (undefined8 *)CONCAT44(local_128._4_4_,*puVar19);
        local_1d8 = 0;
        local_1d4 = 8;
LAB_009da9a4:
        local_268 = 0x800000000;
        local_270 = auStack_260;
        goto LAB_009da9a8;
      }
      goto LAB_009da4e8;
    }
LAB_009da4f8:
    lVar23 = *(long *)(lVar23 + 8);
  } while( true );
LAB_009da908:
  do {
    puVar19 = puVar19 + 1;
    if (uVar17 != 0) {
      uVar20 = 0;
      lVar22 = lVar28;
      do {
        local_270 = (undefined8 *)CONCAT44(local_270._4_4_,uVar25);
        local_268 = lVar22;
        if (local_1d4 <= uVar6) {
          FUN_00ffe354(&local_1e0,local_1d0,0,0x10);
          uVar6 = local_1d8;
        }
        uVar20 = uVar20 + 1;
        lVar22 = lVar22 + uVar18;
        *(undefined8 **)(local_1e0 + (ulong)uVar6 * 0x10) = local_270;
        *(ulong *)((long)(local_1e0 + (ulong)uVar6 * 0x10) + 8) = local_268;
        local_1d8 = local_1d8 + 1;
        uVar6 = local_1d8;
      } while (uVar20 != uVar17);
      uVar17 = 0;
      if (uVar18 != 0) {
        uVar17 = (ulong)puVar27 / uVar18;
      }
      lVar28 = lVar28 + uVar20 * uVar18;
      if (1 < uVar25) {
        uVar29 = uVar29 + 1;
      }
      puVar27 = (undefined8 *)((long)puVar27 - uVar17 * uVar18);
      if (puVar27 != (undefined8 *)0x0) goto LAB_009da90c;
LAB_009dabfc:
      local_268 = 0x800000000;
      uVar24 = (ulong)uVar29;
      if (uVar6 == 0) goto LAB_009da9a4;
      local_270 = auStack_260;
      FUN_009d4440(&local_270,&local_1e0);
      goto LAB_009da9a8;
    }
LAB_009da90c:
    if (lVar13 == uVar24 - 1) goto LAB_009dabfc;
    uVar25 = *puVar19;
    lVar13 = lVar13 + 1;
    uVar18 = (ulong)uVar25;
    uVar17 = 0;
    if (uVar18 != 0) {
      uVar17 = (ulong)puVar27 / uVar18;
    }
  } while (uVar17 + uVar6 <= (ulong)local_2ac);
  uVar24 = (ulong)uVar29;
LAB_009dae6c:
  local_268 = 0x800000000;
  local_270 = auStack_260;
LAB_009da9a8:
  if (local_1e0 != local_1d0) {
    free(local_1e0);
  }
  FUN_009d4440(&local_90,&local_270);
  if (local_270 != auStack_260) {
    free(local_270);
  }
  local_120 = uVar24;
  if (*(char *)(puVar16 + 6) == '\0') {
LAB_009dab3c:
    if (local_88 == 0) {
      if (DAT_013bacfc == '\0') {
        FUN_01002ae4();
      }
      do {
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(0x13bacf8,0x10);
        if (bVar1) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_013bacf8 = DAT_013bacf8 + 1;
        }
      } while (cVar3 != '\0');
      cVar3 = '\0';
      goto LAB_009dab7c;
    }
  }
  else if (1 < local_88 - 1) {
    uVar25 = (uint)local_128;
    if ((puVar9 < (undefined8 *)0x2) || ((uint)local_128 < 2)) {
LAB_009dab14:
      local_270 = auStack_260;
      local_268 = 0x800000000;
    }
    else {
      uVar17 = (ulong)local_128 & 0xffffffff;
      uVar24 = 0;
      if (uVar17 != 0) {
        uVar24 = (ulong)puVar9 / uVar17;
      }
      lVar13 = (long)puVar9 - uVar24 * uVar17;
      if ((lVar13 == 0) || ((ulong)local_2ac < uVar24 + 1)) goto LAB_009dab14;
      local_1e0 = local_1d0;
      local_1d8 = 0;
      local_1d4 = 8;
      if (uVar24 == 0) {
        local_268 = lVar13 - uVar17;
        local_270 = (undefined8 *)CONCAT44(local_270._4_4_,(uint)local_128);
      }
      else {
        uVar18 = 0;
        lVar28 = 0;
        do {
          local_270 = (undefined8 *)CONCAT44(local_270._4_4_,uVar25);
          local_268 = lVar28;
          if (local_1d4 <= local_1d8) {
            FUN_00ffe354(&local_1e0,local_1d0,0,0x10);
          }
          uVar18 = uVar18 + 1;
          lVar28 = lVar28 + uVar17;
          *(undefined8 **)(local_1e0 + (ulong)local_1d8 * 0x10) = local_270;
          *(ulong *)((long)(local_1e0 + (ulong)local_1d8 * 0x10) + 8) = local_268;
          local_1d8 = local_1d8 + 1;
        } while (uVar18 != uVar24);
        local_268 = uVar24 * uVar17 + (lVar13 - uVar17);
        local_270 = (undefined8 *)CONCAT44(local_270._4_4_,uVar25);
        if (local_1d4 <= local_1d8) {
          FUN_00ffe354(&local_1e0,local_1d0,0);
        }
      }
      *(undefined8 **)(local_1e0 + (ulong)local_1d8 * 0x10) = local_270;
      *(ulong *)((long)(local_1e0 + (ulong)local_1d8 * 0x10) + 8) = local_268;
      local_1d8 = local_1d8 + 1;
      local_268 = 0x800000000;
      local_270 = auStack_260;
      if (local_1d8 != 0) {
        FUN_009d4440(&local_270,&local_1e0);
      }
      if (local_1e0 != local_1d0) {
        free(local_1e0);
      }
      uVar25 = (uint)local_268;
      if (((uint)local_268 != 0) && (((uint)local_268 < local_88 || (local_88 == 0)))) {
        uVar17 = local_268 & 0xffffffff;
        uVar24 = (ulong)local_88;
        if (uVar24 < uVar17) {
          if (local_84 < uVar17) {
            local_88 = 0;
            FUN_00ffe354(&local_90,auStack_80,uVar17,0x10);
            uVar17 = local_268 & 0xffffffff;
            lVar13 = 0;
          }
          else {
            lVar13 = 0;
            if (uVar24 != 0) {
              lVar13 = uVar24 * 0x10;
              puVar9 = local_90;
              puVar16 = local_270;
              do {
                uVar14 = puVar16[1];
                puVar27 = puVar9 + 2;
                *puVar9 = *puVar16;
                puVar9[1] = uVar14;
                puVar9 = puVar27;
                puVar16 = puVar16 + 2;
              } while (puVar27 != local_90 + uVar24 * 2);
              uVar17 = local_268 & 0xffffffff;
            }
          }
          puVar9 = (undefined8 *)((long)local_270 + lVar13);
          if (puVar9 != local_270 + uVar17 * 2) {
            memcpy((void *)((long)local_90 + lVar13),puVar9,
                   (long)(local_270 + uVar17 * 2) - (long)puVar9);
          }
          local_88 = uVar25;
        }
        else {
          puVar9 = local_270;
          puVar16 = local_90;
          do {
            puVar27 = puVar9 + 2;
            uVar14 = puVar9[1];
            *puVar16 = *puVar9;
            puVar16[1] = uVar14;
            puVar9 = puVar27;
            puVar16 = puVar16 + 2;
          } while (puVar27 != local_270 + uVar17 * 2);
          local_88 = (uint)local_268;
        }
        local_88 = uVar25;
        local_120 = 1;
      }
    }
    if (local_270 != auStack_260) {
      free(local_270);
    }
    goto LAB_009dab3c;
  }
  if (DAT_013bacbc == '\0') {
    FUN_01002ae4();
  }
  do {
    cVar4 = '\x01';
    bVar1 = (bool)ExclusiveMonitorPass(0x13bacb8,0x10);
    if (bVar1) {
      cVar4 = ExclusiveMonitorsStatus();
      DAT_013bacb8 = DAT_013bacb8 + 1;
    }
  } while (cVar4 != '\0');
  uVar14 = FUN_009d7b2c(local_2b8);
  FUN_00f11284(ppuVar21,uVar14);
  FUN_00ecdbac(ppuVar21);
LAB_009dab7c:
  if (local_90 != auStack_80) {
    free(local_90);
  }
  if (local_d8 != (undefined1 *)0x0) {
    FUN_00ef1b74(&local_d8);
  }
  if (local_110 != (void *)0x0) {
    operator_delete(local_110);
  }
  if (cVar3 != '\0') {
    lVar23 = *(long *)(param_2 + 0x50);
    bVar2 = true;
    goto joined_r0x009da4b8;
  }
LAB_009da4e8:
  lVar26 = *(long *)(lVar26 + 8);
  if (lVar23 + 0x10 == lVar26) goto LAB_009da4f8;
  goto LAB_009da4d8;
}

