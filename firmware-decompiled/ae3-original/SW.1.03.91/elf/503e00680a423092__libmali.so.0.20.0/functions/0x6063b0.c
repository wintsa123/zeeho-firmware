// 功能：功能未能确认；可见对 LZCOUNT、memcmp 的调用。
// rea decompile_all
// name: FUN_006063b0
// address: 0x6063b0
// body: available
// range: 0x6063b0-0x6080ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_006063b0(long param_1,long param_2)

{
  ushort *puVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong *puVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined8 uVar23;
  int *piVar24;
  char *pcVar25;
  long *plVar26;
  ulong *puVar27;
  char *pcVar28;
  undefined8 *puVar29;
  long lVar30;
  ulong uVar31;
  int *piVar32;
  ulong uVar33;
  long *plVar34;
  long lVar35;
  size_t sVar36;
  uint uVar37;
  ulong *puVar38;
  long *plVar39;
  long lVar40;
  undefined8 uVar41;
  long *plVar42;
  undefined1 auVar43 [16];
  ulong *local_80;
  long local_78;
  ushort local_30 [4];
  ushort local_28 [2];
  uint local_24;
  long local_20;
  char *local_18;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  undefined1 local_7;
  
  puVar17 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar17 == (code *)&LAB_005ce910) {
    puVar29 = (undefined8 *)puVar17[1];
    if (puVar29 == (undefined8 *)puVar17[2]) {
LAB_00606430:
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0x60643c);
      (*pcVar8)();
    }
    if ((undefined *)*puVar29 != &DAT_013df5b8) {
      do {
        puVar29 = puVar29 + 2;
        if ((undefined8 *)puVar17[2] == puVar29) goto LAB_00606430;
      } while ((undefined *)*puVar29 != &DAT_013df5b8);
    }
    plVar26 = (long *)puVar29[1];
  }
  else {
    plVar26 = (long *)(**(code **)*puVar17)(puVar17,&DAT_013df5b8);
  }
  lVar18 = (**(code **)(*plVar26 + 0x60))(plVar26,&DAT_013df5b8);
  lVar30 = *(long *)(param_2 + 0x10);
  cVar10 = FUN_00605db0(param_2);
  if (*(uint *)(lVar18 + 0x260) != 0) {
    puVar19 = (ulong *)(*(ulong *)(*(long *)(param_2 + 0x140) + 0x18) & 0xfffffffffffffff8);
    if (puVar19 == (ulong *)0x0) {
LAB_00606950:
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0x606958);
      (*pcVar8)();
    }
    uVar31 = *puVar19;
    if ((((uint)uVar31 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0)) {
      while (puVar19 = (ulong *)(uVar31 & 0xfffffffffffffff8),
            (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
        uVar31 = *puVar19;
      }
    }
    uVar12 = 0;
    puVar29 = *(undefined8 **)(lVar18 + 600);
    puVar17 = puVar29 + *(uint *)(lVar18 + 0x260);
    for (; puVar29 != puVar17; puVar29 = puVar29 + 1) {
      uVar23 = FUN_006b03d0(*puVar29);
      uVar16 = FUN_006cd2fc(&DAT_013e1790,uVar23,0x27);
      uVar12 = uVar12 | 1 << (ulong)(uVar16 & 0x1f);
    }
    FUN_006b0520(puVar19,uVar12);
  }
  local_78 = *(long *)(param_2 + 0x148);
  if (param_2 + 0x140 != local_78) {
    do {
      local_80 = (ulong *)(*(ulong *)(local_78 + 0x18) & 0xfffffffffffffff8);
      if (local_80 == (ulong *)0x0) {
LAB_00606948:
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x606950);
        (*pcVar8)();
      }
      uVar31 = *local_80;
      if ((((uint)uVar31 >> 2 & 1) == 0) && ((*(ushort *)((long)local_80 + 0x36) >> 2 & 1) != 0)) {
        while (local_80 = (ulong *)(uVar31 & 0xfffffffffffffff8),
              (*(ushort *)((long)local_80 + 0x36) >> 2 & 1) != 0) {
          uVar31 = *local_80;
        }
      }
      if ((ulong *)(local_78 + 0x18U) != local_80) {
        cVar11 = FUN_006b0570();
        if (cVar11 != '\0') {
          local_10 = 0;
          local_c = 0;
          local_18 = &local_8;
          FUN_006b03e0(local_80,0x31,&local_18);
          if (local_18 != &local_8) {
            free(local_18);
          }
        }
        local_80 = (ulong *)(local_78 + 0x18U);
      }
      plVar26 = *(long **)(local_78 + 0x40);
      plVar34 = *(long **)(local_78 + 0x48);
      if (1 < (uint)((long)plVar34 - (long)plVar26 >> 3)) {
        for (; plVar26 != plVar34; plVar26 = plVar26 + 1) {
          puVar19 = (ulong *)(*(ulong *)(*plVar26 + 0x18) & 0xfffffffffffffff8);
          if (puVar19 == (ulong *)0x0) goto LAB_00606950;
          uVar31 = *puVar19;
          if ((((uint)uVar31 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0))
          {
            while (puVar19 = (ulong *)(uVar31 & 0xfffffffffffffff8),
                  (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
              uVar31 = *puVar19;
            }
          }
          local_10 = 0;
          local_c = 0;
          local_18 = &local_8;
          FUN_006b03e0(puVar19,0x2f,&local_18);
          if (local_18 != &local_8) {
            free(local_18);
          }
          puVar19 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
          if (puVar19 == (ulong *)0x0) goto LAB_00606950;
          uVar31 = *puVar19;
          if ((((uint)uVar31 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0))
          {
            while (puVar19 = (ulong *)(uVar31 & 0xfffffffffffffff8),
                  (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
              uVar31 = *puVar19;
            }
          }
          if ((puVar19 != (ulong *)(*plVar26 + 0x18U)) &&
             (lVar20 = FUN_006b0650(puVar19), lVar20 != 0)) {
            local_10 = 0;
            local_c = 0;
            local_18 = &local_8;
            FUN_006b03e0(puVar19,0x2f,&local_18);
            if (local_18 != &local_8) {
              free(local_18);
            }
          }
        }
      }
      if (1 < (uint)(*(long *)(local_78 + 0x60) - *(long *)(local_78 + 0x58) >> 3)) {
        puVar19 = (ulong *)(*(ulong *)(local_78 + 0x18) & 0xfffffffffffffff8);
        if (puVar19 == (ulong *)0x0) goto LAB_00606950;
        uVar31 = *puVar19;
        if ((((uint)uVar31 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0)) {
          while (puVar19 = (ulong *)(uVar31 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
            uVar31 = *puVar19;
          }
        }
        local_10 = 0;
        local_c = 0;
        local_18 = &local_8;
        FUN_006b03e0(puVar19,0x2f,&local_18);
        if (local_18 != &local_8) {
          free(local_18);
        }
        puVar19 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
        if (puVar19 == (ulong *)0x0) goto LAB_00606950;
        uVar31 = *puVar19;
        if ((((uint)uVar31 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0)) {
          while (puVar19 = (ulong *)(uVar31 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
            uVar31 = *puVar19;
          }
        }
        if ((local_80 != puVar19) && (lVar20 = FUN_006b0650(puVar19), lVar20 != 0)) {
          local_10 = 0;
          local_c = 0;
          local_18 = &local_8;
          FUN_006b03e0(puVar19,0x2f,&local_18);
          if (local_18 != &local_8) {
            free(local_18);
          }
        }
      }
      if (((*(char *)(lVar30 + 0xb5) != '\0') &&
          ((int)(*(long *)(local_78 + 0x60) - (long)*(long **)(local_78 + 0x58) >> 3) == 1)) &&
         (lVar20 = **(long **)(local_78 + 0x58),
         (int)(*(long *)(lVar20 + 0x48) - *(long *)(lVar20 + 0x40) >> 3) == 1)) {
        puVar19 = (ulong *)(*(ulong *)(local_78 + 0x18) & 0xfffffffffffffff8);
        if (puVar19 == (ulong *)0x0) goto LAB_00606950;
        uVar31 = *puVar19;
        if ((((uint)uVar31 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0)) {
          while (puVar19 = (ulong *)(uVar31 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
            uVar31 = *puVar19;
          }
        }
        local_10 = 0;
        local_c = 0;
        local_18 = &local_8;
        FUN_006b03e0(puVar19,0x2f,&local_18);
        if (local_18 != &local_8) {
          free(local_18);
        }
        puVar19 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
        if (puVar19 == (ulong *)0x0) goto LAB_00606950;
        uVar31 = *puVar19;
        if ((((uint)uVar31 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0)) {
          while (puVar19 = (ulong *)(uVar31 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
            uVar31 = *puVar19;
          }
        }
        if ((local_80 != puVar19) && (lVar20 = FUN_006b0650(puVar19), lVar20 != 0)) {
          local_10 = 0;
          local_c = 0;
          local_18 = &local_8;
          FUN_006b03e0(puVar19,0x2f,&local_18);
          if (local_18 != &local_8) {
            free(local_18);
          }
        }
      }
      puVar19 = *(ulong **)(local_78 + 0x20);
      while (puVar7 = puVar19, puVar7 != local_80) {
        if (cVar10 != '\0') {
          lVar20 = *(long *)(lVar18 + 0x208);
          lVar35 = lVar18 + 0x200;
          if (*(long *)(lVar18 + 0x208) != 0) {
            do {
              while (lVar40 = lVar20, *(ulong **)(lVar40 + 0x20) < puVar7) {
                lVar20 = *(long *)(lVar40 + 0x18);
                if (*(long *)(lVar40 + 0x18) == 0) goto LAB_00607044;
              }
              lVar20 = *(long *)(lVar40 + 0x10);
              lVar35 = lVar40;
            } while (*(long *)(lVar40 + 0x10) != 0);
LAB_00607044:
            if ((lVar18 + 0x200 != lVar35) && (*(ulong **)(lVar35 + 0x20) <= puVar7)) {
              uVar12 = *(uint *)(lVar35 + 0x30);
              puVar17 = *(undefined8 **)(lVar35 + 0x28);
              if (puVar17 != puVar17 + (ulong)uVar12 * 4) {
                puVar29 = puVar17;
                do {
                  if (*(int *)(puVar29 + 3) != 0) {
                    uVar37 = *(int *)(puVar29 + 3) - 1;
                    uVar31 = 0;
                    uVar16 = uVar37 >> 6;
                    do {
                      uVar33 = *(ulong *)(puVar29[1] + uVar31 * 8);
                      uVar13 = (uint)uVar31;
                      uVar31 = uVar33 & 0xffffffffffffffffU >>
                                        ((ulong)(0x3f - (uVar37 & 0x3f)) & 0x3f);
                      if (uVar16 != uVar13) {
                        uVar31 = uVar33;
                      }
                      if (uVar31 != 0) {
                        uVar31 = (uVar31 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                                 (uVar31 & 0x5555555555555555) << 1;
                        uVar31 = (uVar31 & 0xcccccccccccccccc) >> 2 |
                                 (uVar31 & 0x3333333333333333) << 2;
                        uVar31 = (uVar31 & 0xf0f0f0f0f0f0f0f0) >> 4 |
                                 (uVar31 & 0xf0f0f0f0f0f0f0f) << 4;
                        uVar31 = (uVar31 & 0xff00ff00ff00ff00) >> 8 |
                                 (uVar31 & 0xff00ff00ff00ff) << 8;
                        uVar31 = (uVar31 & 0xffff0000ffff0000) >> 0x10 |
                                 (uVar31 & 0xffff0000ffff) << 0x10;
                        iVar14 = (int)LZCOUNT(uVar31 >> 0x20 | uVar31 << 0x20) + uVar13 * 0x40;
                        if (iVar14 != -1) {
                          uVar16 = 0;
                          goto LAB_006071b4;
                        }
                        break;
                      }
                      uVar31 = (ulong)(uVar13 + 1);
                    } while (uVar13 + 1 <= uVar16);
                  }
                  uVar16 = 0;
LAB_006070d0:
                  puVar21 = puVar29 + 4;
                  FUN_006b0520(*puVar29,uVar16);
                  puVar29 = puVar21;
                } while (puVar17 + (ulong)uVar12 * 4 != puVar21);
              }
            }
          }
          lVar20 = *(long *)(lVar18 + 0x238);
          lVar35 = lVar18 + 0x230;
          if (*(long *)(lVar18 + 0x238) != 0) {
            do {
              while (lVar40 = lVar20, *(ulong **)(lVar40 + 0x20) < puVar7) {
                lVar20 = *(long *)(lVar40 + 0x18);
                if (*(long *)(lVar40 + 0x18) == 0) goto LAB_00607114;
              }
              lVar20 = *(long *)(lVar40 + 0x10);
              lVar35 = lVar40;
            } while (*(long *)(lVar40 + 0x10) != 0);
LAB_00607114:
            if ((lVar18 + 0x230 != lVar35) && (*(ulong **)(lVar35 + 0x20) <= puVar7)) {
              puVar17 = *(undefined8 **)(lVar35 + 0x28);
              puVar29 = puVar17 + (ulong)*(uint *)(lVar35 + 0x30) * 4;
              for (; puVar17 != puVar29; puVar17 = puVar17 + 4) {
                local_10 = 0;
                local_c = 0;
                local_18 = &local_8;
                FUN_006b03e0(*puVar17,0x2c,&local_18);
                if (local_18 != &local_8) {
                  free(local_18);
                }
              }
            }
          }
        }
        puVar19 = (ulong *)(*(ulong *)(puVar7[4] + 0x18) & 0xfffffffffffffff8);
        if (puVar19 == (ulong *)0x0) goto LAB_00606948;
        uVar31 = *puVar19;
        if ((((uint)uVar31 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0)) {
          while (puVar19 = (ulong *)(uVar31 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
            uVar31 = *puVar19;
          }
        }
        if (puVar7 == puVar19) {
          uVar23 = FUN_006b03d0(puVar7);
          iVar14 = FUN_006cd2fc(&DAT_013e1790,uVar23,0x31);
          if (iVar14 == 0) {
            lVar20 = FUN_006b0650(puVar7);
            if (lVar20 == 0) goto LAB_00606824;
            uVar4 = *(ushort *)(lVar20 + 0x36);
            if (((uVar4 & 0xc) == 0) || ((uVar4 & 4) != 0)) {
              uVar12 = (uint)((ulong)*(undefined8 *)(*(long *)(lVar20 + 0x18) + 8) >> 8) & 1;
            }
            else {
              uVar12 = FUN_00a59d64(lVar20,0x100,1);
              uVar12 = uVar12 & 0xff;
              uVar4 = *(ushort *)(lVar20 + 0x36);
            }
            if (((uVar4 & 0xc) == 0) || ((uVar4 & 4) != 0)) {
              uVar37 = (uint)(*(ulong *)(*(long *)(lVar20 + 0x18) + 8) >> 6) & 1;
              uVar16 = uVar37;
              if ((uVar4 & 0xc) != 0) goto LAB_006075b0;
LAB_006073e8:
              uVar16 = (uint)(*(ulong *)(*(long *)(lVar20 + 0x18) + 8) >> 9) & 1;
            }
            else {
              uVar16 = FUN_00a59d64(lVar20,0x40,1);
              uVar37 = uVar16 & 0xff;
              uVar4 = *(ushort *)(lVar20 + 0x36);
              uVar16 = uVar16 & 0xff;
              if ((uVar4 & 0xc) == 0) goto LAB_006073e8;
LAB_006075b0:
              uVar37 = uVar16;
              if ((uVar4 & 4) != 0) goto LAB_006073e8;
              uVar16 = FUN_00a59d64(lVar20,0x200,1);
              uVar16 = uVar16 & 0xff;
            }
            if (uVar16 < (uVar12 & (uVar37 ^ 1))) {
              if (((*(ushort *)(lVar20 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)(lVar20 + 0x36) & 4) != 0)) {
                uVar12 = (uint)(*(ulong *)(*(long *)(lVar20 + 0x18) + 8) >> 5) & 1;
              }
              else {
                uVar12 = FUN_00a59d64(lVar20,0x20,1);
                uVar12 = uVar12 & 0xff;
              }
              if (uVar12 == 0) goto LAB_00606824;
            }
          }
        }
        else {
LAB_00606824:
          local_10 = 0;
          local_c = 0;
          local_18 = &local_8;
          FUN_006b03e0(puVar7,0x2a,&local_18);
          if (local_18 != &local_8) {
            free(local_18);
          }
        }
        lVar20 = *(long *)(param_2 + 0x10);
        if (*(char *)(lVar20 + 0x189) != '\0') {
          local_10 = 0;
          local_c = 0;
          local_18 = &local_8;
          FUN_006b03e0(puVar7,0x3a,&local_18);
          if (local_18 != &local_8) {
            free(local_18);
          }
          local_10 = 0;
          local_c = 0;
          local_18 = &local_8;
          FUN_006b03e0(puVar7,3,&local_18);
          if (local_18 != &local_8) {
            free(local_18);
          }
          lVar20 = *(long *)(param_2 + 0x10);
        }
        if (*(char *)(lVar20 + 0x18a) == '\0') {
LAB_0060686c:
          uVar31 = puVar7[4];
          plVar26 = *(long **)(uVar31 + 0x38);
          puVar17 = (undefined8 *)plVar26[6];
        }
        else {
          local_10 = 0;
          local_c = 0;
          local_18 = &local_8;
          FUN_006b03e0(puVar7,5,&local_18);
          if (local_18 == &local_8) goto LAB_0060686c;
          free(local_18);
          uVar31 = puVar7[4];
          plVar26 = *(long **)(uVar31 + 0x38);
          puVar17 = (undefined8 *)plVar26[6];
        }
        if (puVar17 == (undefined8 *)0x0) {
          plVar26[0x19] = plVar26[0x19] + 200;
          lVar35 = plVar26[0xf];
          lVar20 = (lVar35 + 7U & 0xfffffffffffffff8) - lVar35;
          if ((ulong)(plVar26[0x10] - lVar35) < lVar20 + 200U) {
            uVar12 = *(uint *)(plVar26 + 0x12);
            sVar36 = 0x40000000000;
            if (uVar12 >> 7 < 0x1e) {
              sVar36 = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
            }
            pcVar25 = malloc(sVar36);
            if (pcVar25 == (char *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar12 = *(uint *)(plVar26 + 0x12);
            }
            local_18 = pcVar25;
            if (*(uint *)((long)plVar26 + 0x94) <= uVar12) {
              FUN_00ffe354(plVar26 + 0x11,plVar26 + 0x13,0,8);
              uVar12 = *(uint *)(plVar26 + 0x12);
            }
            puVar17 = (undefined8 *)((ulong)(pcVar25 + 7) & 0xfffffffffffffff8);
            *(char **)(plVar26[0x11] + (ulong)uVar12 * 8) = local_18;
            *(int *)(plVar26 + 0x12) = (int)plVar26[0x12] + 1;
            plVar26[0x10] = (long)(pcVar25 + sVar36);
            plVar26[0xf] = (long)(puVar17 + 0x19);
          }
          else {
            puVar17 = (undefined8 *)(lVar35 + lVar20);
            plVar26[0xf] = (long)(puVar17 + 0x19);
          }
          if (puVar17 != (undefined8 *)0x0) {
            *puVar17 = &PTR_LAB_01362fc0;
            puVar17[1] = plVar26;
            lVar35 = *plVar26;
            puVar29 = *(undefined8 **)(lVar35 + 0x28);
            FUN_00ed90f4(*puVar29);
            local_7 = 1;
            local_18 = "module_metadata";
            local_8 = '\x03';
            lVar20 = FUN_00efdacc(puVar29,&local_18);
            if (lVar20 == 0) {
LAB_00607f34:
              auVar43 = FUN_00f0c9c8(lVar35);
              if ((auVar43._8_8_ < 7) || (iVar14 = memcmp(auVar43._0_8_,"__entry",7), iVar14 != 0))
              {
                uVar15 = 0xb;
              }
              else {
                uVar15 = 7;
              }
            }
            else {
              lVar20 = FUN_00ef12dc(lVar20,0);
              lVar20 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
              if (lVar20 == 0) goto LAB_00607f34;
              FUN_00ec4f80(lVar35);
              FUN_00ed90f4();
              lVar40 = FUN_00efcee8(lVar35,"function_metadata",0x11);
              if ((((lVar40 == 0) ||
                   (lVar40 = *(long *)(*(long *)(lVar40 + (ulong)*(uint *)(lVar40 + 8) * -8) + 0x10)
                   , lVar40 == 0)) || (lVar40 = *(long *)(lVar40 + 0x78), lVar40 == 0)) ||
                 ((uVar15 = 0xb, *(char *)(lVar40 + 0x18) == '\0' &&
                  (uVar15 = 10, *(char *)(lVar40 + 0x19) == '\0')))) {
                piVar32 = *(int **)(lVar20 + 0x18);
                if (*(long *)(lVar20 + 0x10) == 0) {
                  if (piVar32 != (int *)0x0) {
                    iVar14 = *piVar32;
LAB_00607e30:
                    if ((iVar14 == 3) || (iVar14 == 5)) {
                      uVar15 = 0;
                      goto LAB_00606e78;
                    }
                    goto LAB_00606e70;
                  }
                  piVar24 = *(int **)(lVar20 + 0x20);
                  if (((piVar24 != (int *)0x0) ||
                      (piVar24 = *(int **)(lVar20 + 0x28), piVar24 != (int *)0x0)) ||
                     ((piVar24 = *(int **)(lVar20 + 0x30), piVar24 != (int *)0x0 ||
                      ((piVar24 = *(int **)(lVar20 + 0x38), piVar24 != (int *)0x0 ||
                       (piVar24 = *(int **)(lVar20 + 0x40), piVar24 != (int *)0x0)))))) {
                    iVar14 = *piVar24;
                    goto LAB_00607e30;
                  }
                }
                else {
LAB_00606e70:
                  uVar15 = 6;
                  if ((piVar32 != (int *)0x0) || (uVar15 = 2, *(long *)(lVar20 + 0x20) != 0))
                  goto LAB_00606e78;
                }
                uVar15 = 1;
                if ((*(long *)(lVar20 + 0x28) == 0) &&
                   (((uVar15 = 4, *(long *)(lVar20 + 0x30) == 0 &&
                     (uVar15 = 5, *(long *)(lVar20 + 0x38) == 0)) &&
                    (uVar15 = 3, *(long *)(lVar20 + 0x40) == 0)))) {
                  if (*(long *)(lVar20 + 0x10) == 0) {
                    auVar43 = FUN_00f0c9c8(lVar35);
                    if (6 < auVar43._8_8_) {
                      iVar14 = memcmp(auVar43._0_8_,"__entry",7);
                      uVar15 = 7;
                      if (iVar14 == 0) goto LAB_00606e78;
                    }
                    uVar15 = 0xb;
                  }
                  else {
                    uVar15 = 9;
                    if (*(char *)(*(long *)(lVar20 + 0x58) + 2) == '\0') {
                      uVar15 = 8;
                    }
                  }
                }
              }
            }
LAB_00606e78:
            *(undefined4 *)(puVar17 + 2) = uVar15;
            puVar29 = *(undefined8 **)(*plVar26 + 0x28);
            puVar17[3] = puVar29;
            uVar23 = FUN_00ed90f4(*puVar29);
            puVar17[4] = uVar23;
            local_7 = 1;
            local_18 = "module_metadata";
            local_8 = '\x03';
            lVar20 = FUN_00efdacc(puVar29,&local_18);
            if (lVar20 == 0) {
              uVar23 = 0;
            }
            else {
              lVar20 = FUN_00ef12dc(lVar20,0);
              uVar23 = *(undefined8 *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10)
              ;
            }
            puVar17[5] = uVar23;
            lVar20 = *plVar26;
            puVar17[6] = lVar20;
            FUN_00ec4f80(lVar20);
            uVar23 = FUN_00ed90f4();
            puVar17[7] = uVar23;
            lVar20 = FUN_00efcee8(lVar20,"function_metadata",0x11);
            if (lVar20 == 0) {
              uVar23 = 0;
            }
            else {
              uVar23 = *(undefined8 *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10)
              ;
            }
            puVar17[8] = uVar23;
            *(undefined1 *)(puVar17 + 9) = 0;
            *(undefined4 *)((long)puVar17 + 0x4c) = 0;
            *(undefined4 *)(puVar17 + 10) = 0;
            *(undefined4 *)((long)puVar17 + 0x54) = 0;
            uVar15 = FUN_00710e4c(puVar17,plVar26);
            *(undefined4 *)(puVar17 + 0xb) = uVar15;
            *(undefined4 *)(puVar17 + 0xc) = 2;
            *(undefined4 *)(puVar17 + 0xe) = 0;
            puVar17[0x10] = puVar17 + 0xe;
            puVar17[0x11] = puVar17 + 0xe;
            *puVar17 = &PTR_FUN_01363020;
            puVar17[0x16] = puVar17 + 0x14;
            puVar17[0x17] = puVar17 + 0x14;
            puVar17[0xf] = 0;
            puVar17[0x12] = 0;
            *(undefined4 *)(puVar17 + 0x14) = 0;
            puVar17[0x15] = 0;
            puVar17[0x18] = 0;
            uVar15 = 4;
            if (*(char *)(plVar26[2] + 0x188) == '\0') {
              uVar15 = 8;
            }
            *(undefined4 *)((long)puVar17 + 0x5c) = uVar15;
          }
          plVar26[6] = (long)puVar17;
          uVar31 = puVar7[4];
        }
        puVar19 = (ulong *)(*(ulong *)(uVar31 + 0x18) & 0xfffffffffffffff8);
        if (puVar19 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1000,0x606c70);
          (*pcVar8)();
        }
        uVar33 = *puVar19;
        if ((((uint)uVar33 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0)) {
          while (puVar19 = (ulong *)(uVar33 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
            uVar33 = *puVar19;
          }
        }
        if (puVar19 == puVar7) {
          if (*(int *)(puVar17 + 2) == 10) {
            uVar23 = FUN_006b03d0(puVar19);
            iVar14 = FUN_006cd2fc(&DAT_013e1790,uVar23,0x31);
            bVar9 = iVar14 != 0;
            lVar20 = FUN_006b0650(puVar19);
            if (lVar20 != 0) goto LAB_00607490;
            if (!bVar9) {
              uVar31 = puVar19[4];
              goto LAB_006068c4;
            }
            goto LAB_006074b4;
          }
          lVar20 = FUN_006b0650();
          bVar9 = false;
          if (lVar20 == 0) {
LAB_0060753c:
            uVar31 = puVar19[4];
          }
          else {
LAB_00607490:
            if (((*(ushort *)(lVar20 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar20 + 0x36) & 4) != 0)
               ) {
              if ((*(ulong *)(*(long *)(lVar20 + 0x18) + 8) >> 5 & 1) == 0) goto LAB_00607560;
            }
            else {
              cVar11 = FUN_00a59d64(lVar20,0x20,1);
              if (cVar11 == '\0') {
LAB_00607560:
                if (((*(ushort *)(lVar20 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)(lVar20 + 0x36) & 4) != 0)) {
                  uVar12 = (uint)(*(ulong *)(*(long *)(lVar20 + 0x18) + 8) >> 3) & 1;
                }
                else {
                  uVar12 = FUN_00a59d64(lVar20,8,1);
                  uVar12 = uVar12 & 0xff;
                }
                if ((uVar12 == 0) && (!bVar9)) {
                  if (((*(ushort *)(lVar20 + 0x36) & 0xc) == 0) ||
                     ((*(ushort *)(lVar20 + 0x36) & 4) != 0)) {
                    uVar12 = (uint)(*(ulong *)(*(long *)(lVar20 + 0x18) + 8) >> 9) & 1;
                  }
                  else {
                    uVar12 = FUN_00a59d64(lVar20,0x200,1);
                    uVar12 = uVar12 & 0xff;
                  }
                  if (uVar12 != 0) {
                    local_10 = 0;
                    local_c = 0;
                    local_18 = &local_8;
                    FUN_006b03e0(puVar19,0x2c,&local_18);
                    if (local_18 != &local_8) {
                      free(local_18);
                    }
                  }
                  goto LAB_0060753c;
                }
              }
            }
LAB_006074b4:
            FUN_006b0520(puVar19,0x3f);
            uVar31 = puVar19[4];
          }
        }
LAB_006068c4:
        lVar35 = *(long *)(puVar7[1] + 8);
        lVar20 = *(long *)(puVar7[1] + 0x20) + 0x18;
        if ((lVar20 != lVar35) && (**(short **)(lVar35 + 0x18) == 0x10)) {
          lVar35 = lVar20;
        }
        while (uVar31 + 0x18 != lVar35) {
          if (**(short **)(lVar35 + 0x18) == 0x408) {
            FUN_006b0520(puVar7,0x80);
          }
          lVar40 = *(long *)(lVar35 + 8);
          lVar20 = *(long *)(lVar35 + 0x20) + 0x18;
          lVar35 = lVar40;
          if ((lVar20 != lVar40) && (**(short **)(lVar40 + 0x18) == 0x10)) {
            lVar35 = lVar20;
          }
        }
        local_30[0] = FUN_006b0000(puVar7,&local_20);
        uVar31 = puVar7[4];
        plVar26 = *(long **)(uVar31 + 0x38);
        if ((local_30[0] & 0x1f) < 0x10) {
          local_24 = 0;
          puVar17 = (undefined8 *)plVar26[6];
          if (puVar17 == (undefined8 *)0x0) {
            plVar26[0x19] = plVar26[0x19] + 200;
            lVar35 = plVar26[0xf];
            lVar20 = (lVar35 + 7U & 0xfffffffffffffff8) - lVar35;
            if ((ulong)(plVar26[0x10] - lVar35) < lVar20 + 200U) {
              uVar12 = *(uint *)(plVar26 + 0x12);
              sVar36 = 0x40000000000;
              if (uVar12 >> 7 < 0x1e) {
                sVar36 = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
              }
              pcVar25 = malloc(sVar36);
              if (pcVar25 == (char *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar12 = *(uint *)(plVar26 + 0x12);
              }
              local_18 = pcVar25;
              if (*(uint *)((long)plVar26 + 0x94) <= uVar12) {
                FUN_00ffe354(plVar26 + 0x11,plVar26 + 0x13,0,8);
                uVar12 = *(uint *)(plVar26 + 0x12);
              }
              *(char **)(plVar26[0x11] + (ulong)uVar12 * 8) = local_18;
              puVar17 = (undefined8 *)((ulong)(pcVar25 + 7) & 0xfffffffffffffff8);
              *(int *)(plVar26 + 0x12) = (int)plVar26[0x12] + 1;
              plVar26[0x10] = (long)(pcVar25 + sVar36);
              plVar26[0xf] = (long)(puVar17 + 0x19);
            }
            else {
              puVar17 = (undefined8 *)(lVar35 + lVar20);
              plVar26[0xf] = (long)(puVar17 + 0x19);
            }
            if (puVar17 != (undefined8 *)0x0) {
              *puVar17 = &PTR_LAB_01362fc0;
              puVar17[1] = plVar26;
              lVar35 = *plVar26;
              puVar29 = *(undefined8 **)(lVar35 + 0x28);
              FUN_00ed90f4(*puVar29);
              local_7 = 1;
              local_18 = "module_metadata";
              local_8 = '\x03';
              lVar20 = FUN_00efdacc(puVar29,&local_18);
              if (lVar20 == 0) {
LAB_00607a7c:
                auVar43 = FUN_00f0c9c8(lVar35);
                if ((auVar43._8_8_ < 7) || (iVar14 = memcmp(auVar43._0_8_,"__entry",7), iVar14 != 0)
                   ) {
                  uVar15 = 0xb;
                }
                else {
                  uVar15 = 7;
                }
              }
              else {
                lVar20 = FUN_00ef12dc(lVar20,0);
                lVar20 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
                if (lVar20 == 0) goto LAB_00607a7c;
                FUN_00ec4f80(lVar35);
                FUN_00ed90f4();
                lVar40 = FUN_00efcee8(lVar35,"function_metadata",0x11);
                if ((((lVar40 == 0) ||
                     (lVar40 = *(long *)(*(long *)(lVar40 + (ulong)*(uint *)(lVar40 + 8) * -8) +
                                        0x10), lVar40 == 0)) ||
                    (lVar40 = *(long *)(lVar40 + 0x78), lVar40 == 0)) ||
                   ((uVar15 = 0xb, *(char *)(lVar40 + 0x18) == '\0' &&
                    (uVar15 = 10, *(char *)(lVar40 + 0x19) == '\0')))) {
                  piVar32 = *(int **)(lVar20 + 0x18);
                  if (*(long *)(lVar20 + 0x10) == 0) {
                    if (piVar32 != (int *)0x0) {
                      iVar14 = *piVar32;
LAB_00607b2c:
                      if ((iVar14 == 3) || (iVar14 == 5)) {
                        uVar15 = 0;
                        goto LAB_00607790;
                      }
                      goto LAB_00607788;
                    }
                    piVar24 = *(int **)(lVar20 + 0x20);
                    if (((piVar24 != (int *)0x0) ||
                        (piVar24 = *(int **)(lVar20 + 0x28), piVar24 != (int *)0x0)) ||
                       ((piVar24 = *(int **)(lVar20 + 0x30), piVar24 != (int *)0x0 ||
                        ((piVar24 = *(int **)(lVar20 + 0x38), piVar24 != (int *)0x0 ||
                         (piVar24 = *(int **)(lVar20 + 0x40), piVar24 != (int *)0x0)))))) {
                      iVar14 = *piVar24;
                      goto LAB_00607b2c;
                    }
                  }
                  else {
LAB_00607788:
                    uVar15 = 6;
                    if ((piVar32 != (int *)0x0) || (uVar15 = 2, *(long *)(lVar20 + 0x20) != 0))
                    goto LAB_00607790;
                  }
                  uVar15 = 1;
                  if ((*(long *)(lVar20 + 0x28) == 0) &&
                     (((uVar15 = 4, *(long *)(lVar20 + 0x30) == 0 &&
                       (uVar15 = 5, *(long *)(lVar20 + 0x38) == 0)) &&
                      (uVar15 = 3, *(long *)(lVar20 + 0x40) == 0)))) {
                    if (*(long *)(lVar20 + 0x10) == 0) {
                      auVar43 = FUN_00f0c9c8(lVar35);
                      if (6 < auVar43._8_8_) {
                        iVar14 = memcmp(auVar43._0_8_,"__entry",7);
                        uVar15 = 7;
                        if (iVar14 == 0) goto LAB_00607790;
                      }
                      uVar15 = 0xb;
                    }
                    else {
                      uVar15 = 9;
                      if (*(char *)(*(long *)(lVar20 + 0x58) + 2) == '\0') {
                        uVar15 = 8;
                      }
                    }
                  }
                }
              }
LAB_00607790:
              *(undefined4 *)(puVar17 + 2) = uVar15;
              puVar29 = *(undefined8 **)(*plVar26 + 0x28);
              puVar17[3] = puVar29;
              uVar23 = FUN_00ed90f4(*puVar29);
              puVar17[4] = uVar23;
              local_7 = 1;
              local_18 = "module_metadata";
              local_8 = '\x03';
              lVar20 = FUN_00efdacc(puVar29,&local_18);
              if (lVar20 == 0) {
                uVar23 = 0;
              }
              else {
                lVar20 = FUN_00ef12dc(lVar20,0);
                uVar23 = *(undefined8 *)
                          (*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
              }
              puVar17[5] = uVar23;
              lVar20 = *plVar26;
              puVar17[6] = lVar20;
              FUN_00ec4f80(lVar20);
              uVar23 = FUN_00ed90f4();
              puVar17[7] = uVar23;
              lVar20 = FUN_00efcee8(lVar20,"function_metadata",0x11);
              if (lVar20 == 0) {
                uVar23 = 0;
              }
              else {
                uVar23 = *(undefined8 *)
                          (*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
              }
              puVar17[8] = uVar23;
              *(undefined1 *)(puVar17 + 9) = 0;
              *(undefined4 *)((long)puVar17 + 0x4c) = 0;
              *(undefined4 *)(puVar17 + 10) = 0;
              *(undefined4 *)((long)puVar17 + 0x54) = 0;
              uVar15 = FUN_00710e4c(puVar17,plVar26);
              *(undefined4 *)(puVar17 + 0xb) = uVar15;
              *(undefined4 *)(puVar17 + 0xc) = 2;
              *(undefined4 *)(puVar17 + 0xe) = 0;
              puVar17[0x10] = puVar17 + 0xe;
              puVar17[0x11] = puVar17 + 0xe;
              *puVar17 = &PTR_FUN_01363020;
              puVar17[0x16] = puVar17 + 0x14;
              puVar17[0x17] = puVar17 + 0x14;
              puVar17[0xf] = 0;
              puVar17[0x12] = 0;
              *(undefined4 *)(puVar17 + 0x14) = 0;
              puVar17[0x15] = 0;
              puVar17[0x18] = 0;
              uVar15 = 4;
              if (*(char *)(plVar26[2] + 0x188) == '\0') {
                uVar15 = 8;
              }
              *(undefined4 *)((long)puVar17 + 0x5c) = uVar15;
            }
            plVar26[6] = (long)puVar17;
          }
          cVar11 = FUN_005f42bc(puVar17,local_20,&local_24,local_30);
          if (cVar11 != '\0') {
            uVar31 = puVar7[4];
            plVar26 = *(long **)(uVar31 + 0x40);
            plVar34 = *(long **)(uVar31 + 0x48);
            if (plVar26 == plVar34) {
              plVar39 = plVar26;
              if (*(ulong **)(uVar31 + 0x20) == puVar7) {
                puVar19 = (ulong *)0x0;
              }
              else {
                puVar19 = (ulong *)(*puVar7 & 0xfffffffffffffff8);
                if ((puVar19 == (ulong *)0x0) || (((uint)*puVar19 >> 2 & 1) == 0)) {
                  while ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
                    puVar19 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                  }
                }
              }
              goto LAB_00606adc;
            }
            puVar38 = *(ulong **)(uVar31 + 0x20);
            if (puVar38 != puVar7) {
              puVar19 = (ulong *)(*puVar7 & 0xfffffffffffffff8);
              if ((puVar19 == (ulong *)0x0) || (((uint)*puVar19 >> 2 & 1) == 0)) {
                while ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
                  puVar19 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                }
              }
              plVar26 = *(long **)(puVar19[4] + 0x48);
              plVar39 = plVar34;
              goto LAB_00606adc;
            }
            puVar27 = (ulong *)(*(ulong *)(*plVar26 + 0x18) & 0xfffffffffffffff8);
            if (puVar27 != (ulong *)0x0) {
              uVar33 = *puVar27;
              if ((((uint)uVar33 >> 2 & 1) == 0) &&
                 ((*(ushort *)((long)puVar27 + 0x36) >> 2 & 1) != 0)) {
                while (puVar27 = (ulong *)(uVar33 & 0xfffffffffffffff8),
                      (*(ushort *)((long)puVar27 + 0x36) >> 2 & 1) != 0) {
                  uVar33 = *puVar27;
                }
              }
              lVar20 = FUN_006b0650(puVar27);
              if (lVar20 != 0) {
                if (((*(ushort *)(lVar20 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)(lVar20 + 0x36) & 4) != 0)) {
                  uVar12 = (uint)(*(ulong *)(*(long *)(lVar20 + 0x18) + 8) >> 5) & 1;
                }
                else {
                  uVar12 = FUN_00a59d64(lVar20,0x20,1);
                  uVar12 = uVar12 & 0xff;
                }
                if (uVar12 == 0) {
                  if (((*(ushort *)(lVar20 + 0x36) & 0xc) == 0) ||
                     ((*(ushort *)(lVar20 + 0x36) & 4) != 0)) {
                    uVar12 = (uint)(*(ulong *)(*(long *)(lVar20 + 0x18) + 8) >> 9) & 1;
                  }
                  else {
                    uVar12 = FUN_00a59d64(lVar20,0x200,1);
                    uVar12 = uVar12 & 0xff;
                  }
                  if (uVar12 == 0) {
                    pcVar28 = *(char **)(lVar20 + 0x28);
                    pcVar25 = pcVar28 + (ulong)*(uint *)(lVar20 + 0x30) * 0x20;
                    if (pcVar28 != pcVar25) {
                      cVar11 = *pcVar28;
                      while (cVar11 != '\x04') {
                        pcVar28 = pcVar28 + 0x20;
                        if (pcVar25 == pcVar28) goto LAB_0060801c;
                        cVar11 = *pcVar28;
                      }
                      if (uVar31 == *(ulong *)(pcVar28 + 0x10)) goto LAB_00607ec0;
                    }
LAB_0060801c:
                    if (puVar27 != *(ulong **)(*plVar26 + 0x20)) {
                      puVar19 = (ulong *)(*puVar27 & 0xfffffffffffffff8);
                      if ((puVar19 == (ulong *)0x0) || (((uint)*puVar19 >> 2 & 1) == 0)) {
                        while ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
                          puVar19 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                        }
                      }
                      lVar20 = FUN_006b0650(puVar19);
                      if (lVar20 != 0) {
                        plVar39 = *(long **)(puVar38[4] + 0x48);
                        goto LAB_00606adc;
                      }
                    }
                  }
                }
              }
LAB_00607ec0:
              plVar39 = *(long **)(puVar38[4] + 0x48);
              puVar19 = puVar27;
LAB_00606adc:
              if (plVar39 == plVar26) goto LAB_00606b7c;
LAB_00606ae4:
              FUN_006b0520(puVar19,local_24);
              plVar42 = plVar26;
              if (plVar34 == plVar26) goto LAB_00606b94;
LAB_00606af8:
              plVar26 = plVar42 + 1;
              if (plVar34 == plVar26) goto LAB_00606b98;
              puVar19 = (ulong *)(*(ulong *)(plVar42[1] + 0x18) & 0xfffffffffffffff8);
              if (puVar19 == (ulong *)0x0) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0x606c78);
                (*pcVar8)();
              }
              uVar33 = *puVar19;
              if ((((uint)uVar33 >> 2 & 1) == 0) &&
                 ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0)) {
                while (puVar19 = (ulong *)(uVar33 & 0xfffffffffffffff8),
                      (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
                  uVar33 = *puVar19;
                }
              }
              lVar20 = FUN_006b0650(puVar19);
              if (lVar20 != 0) {
                if (((*(ushort *)(lVar20 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)(lVar20 + 0x36) & 4) != 0)) {
                  if ((*(ulong *)(*(long *)(lVar20 + 0x18) + 8) >> 5 & 1) != 0) goto LAB_00606b74;
                }
                else {
                  cVar11 = FUN_00a59d64(lVar20,0x20,1);
                  if (cVar11 != '\0') goto LAB_00606b74;
                }
                if (((*(ushort *)(lVar20 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)(lVar20 + 0x36) & 4) != 0)) {
                  uVar12 = (uint)(*(ulong *)(*(long *)(lVar20 + 0x18) + 8) >> 9) & 1;
                }
                else {
                  uVar12 = FUN_00a59d64(lVar20,0x200,1);
                  uVar12 = uVar12 & 0xff;
                }
                if (uVar12 == 0) {
                  pcVar25 = *(char **)(lVar20 + 0x28);
                  pcVar28 = pcVar25 + (ulong)*(uint *)(lVar20 + 0x30) * 0x20;
                  for (; pcVar25 != pcVar28; pcVar25 = pcVar25 + 0x20) {
                    if (*pcVar25 == '\x04') {
                      if (uVar31 == *(ulong *)(pcVar25 + 0x10)) goto LAB_00606b74;
                      break;
                    }
                  }
                  if (puVar19 != *(ulong **)(plVar42[1] + 0x20)) {
                    puVar38 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                    if ((puVar38 == (ulong *)0x0) || (((uint)*puVar38 >> 2 & 1) == 0)) {
                      while ((*(ushort *)((long)puVar38 + 0x36) >> 2 & 1) != 0) {
                        puVar38 = (ulong *)(*puVar38 & 0xfffffffffffffff8);
                      }
                    }
                    lVar20 = FUN_006b0650(puVar38);
                    if (lVar20 != 0) {
                      puVar19 = puVar38;
                    }
                  }
                }
              }
LAB_00606b74:
              do {
                if (plVar39 != plVar26) goto LAB_00606ae4;
LAB_00606b7c:
                if (puVar19 == (ulong *)0x0) goto LAB_006069a4;
                FUN_006b0520(puVar19,local_24);
                plVar42 = plVar26;
                if (plVar34 != plVar26) goto LAB_00606af8;
LAB_00606b94:
                plVar26 = plVar34;
LAB_00606b98:
                puVar19 = (ulong *)0x0;
              } while( true );
            }
            goto LAB_00606950;
          }
LAB_006069a4:
          uVar31 = puVar7[4];
        }
        if (((*(char *)(lVar30 + 0xef) != '\0') &&
            (lVar20 = *(long *)(uVar31 + 0x38), *(ulong *)(lVar20 + 0x148) == uVar31)) &&
           (puVar19 = *(ulong **)(uVar31 + 0x20), puVar19 == puVar7)) {
          local_28[0] = FUN_006b0000(puVar7,&local_20);
          if ((local_28[0] & 0x1f) < 0x10) {
            local_24 = 0;
            lVar35 = *(long *)(lVar20 + 0x30);
            if (lVar35 == 0) {
              lVar35 = FUN_005beb5c(lVar20 + 0x78,lVar20);
              *(long *)(lVar20 + 0x30) = lVar35;
            }
            cVar11 = FUN_005f42bc(lVar35,local_20,&local_24,local_28);
            if (cVar11 != '\0') {
              local_24 = local_24 & 0xc0;
              lVar35 = *(long *)(lVar20 + 0x30);
              if (lVar35 == 0) {
                lVar35 = FUN_005beb5c(lVar20 + 0x78,lVar20);
                *(long *)(lVar20 + 0x30) = lVar35;
              }
              uVar12 = local_24;
              lVar20 = *(long *)(lVar35 + 0x40);
              if (lVar20 == 0) {
                uVar41 = **(undefined8 **)(*(long *)(lVar35 + 0x30) + 0x28);
                pcVar25 = operator_new(0x18);
                *pcVar25 = ' ';
                pcVar25[1] = '\x01';
                pcVar25[2] = '\0';
                pcVar25[3] = '\0';
                pcVar25[4] = '\0';
                pcVar25[5] = '\0';
                pcVar25[6] = '\0';
                pcVar25[7] = '\0';
                *(undefined8 *)(pcVar25 + 8) = uVar41;
                pcVar25[0x10] = '\0';
                pcVar25[0x11] = '\0';
                pcVar25[0x12] = '\0';
                pcVar25[0x13] = '\0';
                pcVar25[0x14] = '\0';
                pcVar25[0x15] = '\0';
                pcVar25[0x16] = '\0';
                pcVar25[0x17] = '\0';
                puVar17 = (undefined8 *)FUN_00ed90f4(uVar41);
                uVar23 = FUN_0102a4f4(*puVar17,0x80);
                *(undefined8 *)(pcVar25 + 0x10) = uVar23;
                FUN_00edb2d0(uVar41,pcVar25);
                local_18 = pcVar25;
                uVar23 = FUN_00ef5c94(uVar41,&local_18,1,0,1);
                FUN_00efcc8c(*(undefined8 *)(lVar35 + 0x30),"function_metadata",0x11,uVar23);
                lVar20 = *(long *)(pcVar25 + 0x10);
                *(long *)(lVar35 + 0x40) = lVar20;
              }
              lVar40 = *(long *)(lVar20 + 0x58);
              if (lVar40 == 0) {
                uVar23 = FUN_0102a4f4(**(undefined8 **)(lVar35 + 0x38),0x30);
                *(undefined8 *)(lVar20 + 0x58) = uVar23;
                lVar40 = *(long *)(*(long *)(lVar35 + 0x40) + 0x58);
              }
              if (*(long *)(lVar40 + 0x28) == 0) {
                uVar23 = FUN_0102a4f4(**(undefined8 **)(lVar35 + 0x38),6);
                *(undefined8 *)(lVar40 + 0x28) = uVar23;
                *(char *)(*(long *)(*(long *)(*(long *)(lVar35 + 0x40) + 0x58) + 0x28) + 4) =
                     (char)uVar12;
              }
              else {
                *(char *)(*(long *)(lVar40 + 0x28) + 4) = (char)uVar12;
              }
            }
            uVar31 = puVar19[4];
          }
          else {
            uVar31 = puVar7[4];
          }
        }
        puVar19 = (ulong *)(*(ulong *)(uVar31 + 0x18) & 0xfffffffffffffff8);
        if (puVar19 == (ulong *)0x0) goto LAB_00606948;
        uVar33 = *puVar19;
        if ((((uint)uVar33 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0)) {
          while (puVar19 = (ulong *)(uVar33 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
            uVar33 = *puVar19;
          }
        }
        if (puVar19 == puVar7) {
          cVar11 = FUN_006b072c(puVar7);
          if ((cVar11 == '\0') && (*(long *)(uVar31 + 8) != *(long *)(uVar31 + 0x38) + 0x140)) {
            uVar31 = *(ulong *)(*(long *)(uVar31 + 8) + 0x20);
            goto LAB_006072e8;
          }
        }
        else {
          cVar11 = FUN_006b072c(puVar7);
          if (cVar11 == '\0') {
            puVar19 = puVar7;
            if ((((uint)*puVar7 >> 2 & 1) == 0) &&
               ((*(ushort *)((long)puVar7 + 0x36) >> 3 & 1) != 0)) {
              do {
                puVar19 = (ulong *)puVar19[1];
              } while ((*(ushort *)((long)puVar19 + 0x36) >> 3 & 1) != 0);
            }
            uVar31 = puVar19[1];
LAB_006072e8:
            cVar11 = FUN_006b07b4(uVar31,&local_20);
            if (cVar11 == '\0') {
              uVar23 = FUN_006b03d0(uVar31);
              iVar14 = FUN_006cd2fc(&DAT_013e1790,uVar23,8);
              if (iVar14 != 8) {
                uVar15 = FUN_006cd47c(&DAT_013e1790,iVar14);
                goto LAB_00607318;
              }
            }
            else {
              cVar11 = FUN_006cc9bc(*(undefined8 *)(local_20 + 0x18));
              if (cVar11 != '\0') {
                uVar15 = 0x19;
LAB_00607318:
                local_10 = 0;
                local_c = 0;
                local_18 = &local_8;
                FUN_006b03e0(puVar7,uVar15,&local_18);
                if (local_18 != &local_8) {
                  free(local_18);
                }
              }
            }
          }
        }
        puVar19 = (ulong *)puVar7[1];
        sVar3 = **(short **)(*(long *)(puVar19[1] + 8) + 0x18);
        if ((sVar3 == 0x697) || (sVar3 == 0x52e)) {
          local_10 = 0;
          local_c = 0;
          local_18 = &local_8;
          FUN_006b03e0(puVar7,6,&local_18);
          if (local_18 != &local_8) {
            free(local_18);
          }
          puVar19 = (ulong *)puVar7[1];
        }
        if (((uint)*puVar7 >> 2 & 1) == 0) {
          uVar4 = *(ushort *)((long)puVar7 + 0x36);
          while ((uVar4 >> 3 & 1) != 0) {
            puVar1 = (ushort *)((long)puVar19 + 0x36);
            puVar19 = (ulong *)puVar19[1];
            uVar4 = *puVar1;
          }
        }
      }
      local_78 = *(long *)(local_78 + 8);
    } while (param_2 + 0x140 != local_78);
  }
  FUN_00605000(param_2);
  return 1;
LAB_006071b4:
  puVar21 = (undefined8 *)FUN_005f7ad0(lVar18 + 0x70,iVar14,0);
  uVar23 = FUN_006b03d0(*puVar21);
  uVar13 = FUN_006cd2fc(&DAT_013e1790,uVar23,0x27);
  uVar37 = iVar14 + 1;
  uVar16 = uVar16 | 1 << (ulong)(uVar13 & 0x1f);
  if (uVar37 == *(uint *)(puVar29 + 3)) goto LAB_006070d0;
  uVar6 = *(uint *)(puVar29 + 3) - 1;
  uVar13 = uVar37 >> 6;
  uVar5 = uVar6 >> 6;
  if (uVar5 < uVar13) goto LAB_006070d0;
  uVar31 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar37 & 0x3f)) & 0x3f));
  uVar2 = uVar13;
  if ((uVar37 & 0x3f) == 0) {
    uVar31 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar22 = *(ulong *)(puVar29[1] + (ulong)uVar2 * 8);
    uVar33 = uVar22 & uVar31;
    if (uVar13 != uVar2) {
      uVar33 = uVar22;
    }
    uVar22 = uVar33 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar6 & 0x3f)) & 0x3f);
    if (uVar5 != uVar2) {
      uVar22 = uVar33;
    }
    if (uVar22 != 0) break;
    uVar2 = uVar2 + 1;
    if (uVar5 < uVar2) goto LAB_006070d0;
  }
  uVar31 = (uVar22 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar22 & 0x5555555555555555) << 1;
  uVar31 = (uVar31 & 0xcccccccccccccccc) >> 2 | (uVar31 & 0x3333333333333333) << 2;
  uVar31 = (uVar31 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar31 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar31 = (uVar31 & 0xff00ff00ff00ff00) >> 8 | (uVar31 & 0xff00ff00ff00ff) << 8;
  uVar31 = (uVar31 & 0xffff0000ffff0000) >> 0x10 | (uVar31 & 0xffff0000ffff) << 0x10;
  iVar14 = (int)LZCOUNT(uVar31 >> 0x20 | uVar31 << 0x20) + uVar2 * 0x40;
  if (iVar14 == -1) goto LAB_006070d0;
  goto LAB_006071b4;
}

