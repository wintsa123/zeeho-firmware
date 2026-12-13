// 功能：功能未能确认；可见对 std::string::string、memcmp 的调用。
// rea decompile_all
// name: FUN_00f92d70
// address: 0xf92d70
// body: available
// range: 0xf92d70-0xf93b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00f92d70(string *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                     long *param_5,uint *param_6,undefined1 *param_7,undefined4 *param_8)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined **ppuVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  ulong uVar11;
  long *plVar12;
  undefined **ppuVar13;
  undefined *puVar14;
  size_t __n;
  ulong uVar15;
  undefined **local_e8;
  ulong local_d8;
  long *local_d0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  ulong local_98;
  void *local_90;
  undefined *local_88;
  long *local_80;
  ulong local_78;
  long local_70 [2];
  long *local_60;
  uint local_58;
  undefined4 local_54;
  long local_50 [10];
  
  *param_7 = 0;
  local_60 = local_50;
  local_58 = 0;
  local_54 = 5;
  local_b0 = param_2;
  uStack_a8 = param_3;
  FUN_01006598(&local_b0,&local_60,0x2c,0xffffffff,1);
  plVar1 = local_60;
  if (local_58 == 0) {
    *param_4 = 0;
    param_4[1] = 0;
LAB_00f92dec:
    *param_5 = 0;
    __n = 0;
    param_5[1] = 0;
    local_e8 = (undefined **)0x0;
LAB_00f92dfc:
    local_a0 = (long *)0x0;
    local_98 = 0;
    local_d8 = 0;
    local_d0 = (long *)0x0;
  }
  else {
    uVar15 = 0;
    uVar9 = FUN_01006044(local_60,&LAB_013036e8,6,0);
    uVar11 = plVar1[1];
    if (uVar9 < uVar11) {
      uVar15 = uVar11 - uVar9;
      uVar11 = uVar9;
    }
    local_80 = (long *)(*plVar1 + uVar11);
    local_78 = uVar15;
    lVar8 = FUN_0100620c(&local_80,&LAB_013036e8,6,0xffffffffffffffff);
    plVar1 = local_60;
    uVar11 = lVar8 + 1U;
    if (local_78 < lVar8 + 1U) {
      uVar11 = local_78;
    }
    *param_4 = (long)local_80;
    uVar11 = local_78 - (uVar15 - uVar11);
    if (local_78 < uVar11) {
      uVar11 = local_78;
    }
    param_4[1] = uVar11;
    if (local_58 < 2) goto LAB_00f92dec;
    uVar15 = 0;
    uVar9 = FUN_01006044(local_60 + 2,&LAB_013036e8,6,0);
    uVar11 = plVar1[3];
    if (uVar9 < uVar11) {
      uVar15 = uVar11 - uVar9;
      uVar11 = uVar9;
    }
    local_80 = (long *)(plVar1[2] + uVar11);
    local_78 = uVar15;
    lVar8 = FUN_0100620c(&local_80,&LAB_013036e8,6,0xffffffffffffffff);
    plVar1 = local_60;
    uVar11 = lVar8 + 1U;
    if (local_78 < lVar8 + 1U) {
      uVar11 = local_78;
    }
    *param_5 = (long)local_80;
    uVar11 = local_78 - (uVar15 - uVar11);
    if (local_78 < uVar11) {
      uVar11 = local_78;
    }
    param_5[1] = uVar11;
    if (local_58 < 3) {
      __n = 0;
      local_e8 = (undefined **)0x0;
      goto LAB_00f92dfc;
    }
    uVar15 = 0;
    uVar9 = FUN_01006044(local_60 + 4,&LAB_013036e8,6,0);
    uVar11 = plVar1[5];
    if (uVar9 < uVar11) {
      uVar15 = uVar11 - uVar9;
      uVar11 = uVar9;
    }
    local_80 = (long *)(plVar1[4] + uVar11);
    local_78 = uVar15;
    lVar8 = FUN_0100620c(&local_80,&LAB_013036e8,6,0xffffffffffffffff);
    plVar1 = local_60;
    uVar11 = lVar8 + 1U;
    if (local_78 < lVar8 + 1U) {
      uVar11 = local_78;
    }
    local_e8 = (undefined **)local_80;
    __n = local_78 - (uVar15 - uVar11);
    if (local_78 < __n) {
      __n = local_78;
    }
    if (local_58 < 4) goto LAB_00f92dfc;
    uVar15 = 0;
    uVar9 = FUN_01006044(local_60 + 6,&LAB_013036e8,6,0);
    uVar11 = plVar1[7];
    if (uVar9 < uVar11) {
      uVar15 = uVar11 - uVar9;
      uVar11 = uVar9;
    }
    local_80 = (long *)(plVar1[6] + uVar11);
    local_78 = uVar15;
    lVar8 = FUN_0100620c(&local_80,&LAB_013036e8,6,0xffffffffffffffff);
    plVar1 = local_60;
    uVar11 = lVar8 + 1U;
    if (local_78 < lVar8 + 1U) {
      uVar11 = local_78;
    }
    local_a0 = local_80;
    local_98 = local_78 - (uVar15 - uVar11);
    if (local_78 < local_98) {
      local_98 = local_78;
    }
    if (local_58 < 5) {
      local_d8 = 0;
      local_d0 = (long *)0x0;
    }
    else {
      uVar15 = 0;
      uVar9 = FUN_01006044(local_60 + 8,&LAB_013036e8,6,0);
      uVar11 = plVar1[9];
      if (uVar9 < uVar11) {
        uVar15 = uVar11 - uVar9;
        uVar11 = uVar9;
      }
      local_80 = (long *)(plVar1[8] + uVar11);
      local_78 = uVar15;
      lVar8 = FUN_0100620c(&local_80,&LAB_013036e8,6,0xffffffffffffffff);
      local_d0 = local_80;
      uVar11 = lVar8 + 1U;
      if (local_78 < lVar8 + 1U) {
        uVar11 = local_78;
      }
      local_d8 = local_78 - (uVar15 - uVar11);
      if (local_78 < local_d8) {
        local_d8 = local_78;
      }
    }
  }
  if (0xf < param_4[1] - 1U) {
    std::string::string(param_1,
                        "mach-o section specifier requires a segment whose length is between 1 and 16 characters"
                        ,(allocator *)&local_80);
    goto LAB_00f92f04;
  }
  if (param_5[1] == 0) {
    std::string::string(param_1,
                        "mach-o section specifier requires a segment and section separated by a comma"
                        ,(allocator *)&local_80);
    goto LAB_00f92f04;
  }
  if (0x10 < (ulong)param_5[1]) {
    std::string::string(param_1,
                        "mach-o section specifier requires a section whose length is between 1 and 16 characters"
                        ,(allocator *)&local_80);
    goto LAB_00f92f04;
  }
  *param_6 = 0;
  *param_8 = 0;
  if (__n != 0) {
    if (__n == 7) {
      iVar5 = memcmp(local_e8,"regular",7);
      if (iVar5 != 0) goto LAB_00f92eac;
      ppuVar7 = &PTR_s_regular_01395b88;
    }
    else if (__n == 0x10) {
      iVar5 = memcmp(local_e8,"cstring_literals",0x10);
      if (iVar5 == 0) {
        ppuVar7 = &PTR_s_regular_01395b88;
LAB_00f938e0:
        ppuVar7 = ppuVar7 + 8;
      }
      else {
        iVar5 = memcmp(local_e8,"literal_pointers",0x10);
        if (iVar5 != 0) goto LAB_00f92eac;
        lVar8 = 0x1395c08;
LAB_00f93868:
        ppuVar7 = (undefined **)(lVar8 + 0x20);
      }
LAB_00f932fc:
      if (ppuVar7 == (undefined **)0x1395e48) {
LAB_00f92ed8:
        std::string::string(param_1,"mach-o section specifier uses an unknown section type",
                            (allocator *)&local_80);
        goto LAB_00f92f04;
      }
    }
    else {
      if (__n == 0xe) {
        iVar5 = memcmp(local_e8,"4byte_literals",0xe);
        if (iVar5 == 0) {
          ppuVar7 = &PTR_s_regular_01395b88;
LAB_00f93988:
          ppuVar7 = ppuVar7 + 0xc;
          goto LAB_00f932fc;
        }
        iVar5 = memcmp(local_e8,"8byte_literals",0xe);
        if (iVar5 == 0) {
          ppuVar7 = (undefined **)0x1395c08;
          goto LAB_00f932a8;
        }
LAB_00f938a4:
        iVar5 = memcmp(local_e8,"mod_init_funcs",0xe);
        if (iVar5 == 0) {
          lVar8 = 0x1395c88;
          goto LAB_00f93868;
        }
        iVar5 = memcmp(local_e8,"mod_term_funcs",0xe);
        if (iVar5 == 0) {
          ppuVar7 = (undefined **)0x1395c88;
          goto LAB_00f938e0;
        }
      }
      else if (__n == 0x18) {
        iVar5 = memcmp(local_e8,"non_lazy_symbol_pointers",0x18);
        if (iVar5 == 0) {
          ppuVar7 = (undefined **)0x1395c08;
          goto LAB_00f938e0;
        }
      }
      else if (__n == 0x14) {
        iVar5 = memcmp(local_e8,"lazy_symbol_pointers",0x14);
        if (iVar5 == 0) {
          ppuVar7 = (undefined **)0x1395c08;
          goto LAB_00f93988;
        }
LAB_00f93920:
        iVar5 = memcmp(local_e8,"thread_local_regular",0x14);
        if (iVar5 == 0) {
          lVar8 = 0x1395d88;
          goto LAB_00f93868;
        }
      }
      else if (__n == 0xc) {
        iVar5 = memcmp(local_e8,"symbol_stubs",0xc);
        if (iVar5 == 0) {
          ppuVar7 = (undefined **)0x1395c88;
          goto LAB_00f932a8;
        }
      }
      else {
        if (__n == 0xe) goto LAB_00f938a4;
        if (__n == 9) {
          iVar5 = memcmp(local_e8,"coalesced",9);
          if (iVar5 == 0) {
            ppuVar7 = (undefined **)0x1395c88;
            goto LAB_00f93988;
          }
        }
        else if (__n == 0xb) {
          iVar5 = memcmp(local_e8,"interposing",0xb);
          if (iVar5 == 0) {
            lVar8 = 0x1395d08;
            goto LAB_00f93868;
          }
        }
        else if (__n == 0xf) {
          iVar5 = memcmp(local_e8,"16byte_literals",0xf);
          if (iVar5 == 0) {
            ppuVar7 = (undefined **)0x1395d08;
            goto LAB_00f938e0;
          }
        }
        else {
          if (__n == 0x14) goto LAB_00f93920;
          if (__n == 0x15) {
            iVar5 = memcmp(local_e8,"thread_local_zerofill",0x15);
            if (iVar5 == 0) {
              ppuVar7 = (undefined **)0x1395d88;
              goto LAB_00f938e0;
            }
          }
          else if ((__n == 0x16) &&
                  (iVar5 = memcmp(local_e8,"thread_local_variables",0x16), iVar5 == 0)) {
            ppuVar7 = (undefined **)0x1395d88;
            goto LAB_00f93988;
          }
        }
      }
LAB_00f92eac:
      if ((__n != DAT_01395e10) ||
         (iVar5 = memcmp(local_e8,PTR_s_thread_local_variable_pointers_01395e08,__n), iVar5 != 0)) {
        if ((__n == DAT_01395e30) &&
           (iVar5 = memcmp(local_e8,PTR_s_thread_local_init_function_point_01395e28,__n), iVar5 == 0
           )) {
          ppuVar7 = &PTR_s_thread_local_init_function_point_01395e28;
          goto LAB_00f932fc;
        }
        goto LAB_00f92ed8;
      }
      ppuVar7 = &PTR_s_thread_local_variable_pointers_01395e08;
    }
LAB_00f932a8:
    *param_6 = (uint)((long)(ppuVar7 + -0x272b71) >> 5);
    *param_7 = 1;
    if (local_98 != 0) {
      local_80 = local_70;
      local_78 = 0x100000000;
      FUN_01006598(&local_a0,(allocator *)&local_80,0x2b,0xffffffff,0);
      plVar1 = local_80 + (local_78 & 0xffffffff) * 2;
      if (local_80 == plVar1) {
        uVar6 = *param_6;
      }
      else {
        local_e8 = (undefined **)&DAT_013959d0;
        plVar12 = local_80;
        do {
          ppuVar7 = local_e8;
          do {
            while( true ) {
              ppuVar13 = ppuVar7;
              puVar14 = (undefined *)0x0;
              uVar9 = FUN_01006044(plVar12,&LAB_013036e8,6,0);
              uVar11 = plVar12[1];
              if (uVar9 < uVar11) {
                puVar14 = (undefined *)(uVar11 - uVar9);
                uVar11 = uVar9;
              }
              local_90 = (void *)(*plVar12 + uVar11);
              local_88 = puVar14;
              lVar8 = FUN_0100620c((allocator *)&local_90,&LAB_013036e8,6,0xffffffffffffffff);
              puVar3 = (undefined *)(lVar8 + 1U);
              if (local_88 < (undefined *)(lVar8 + 1U)) {
                puVar3 = local_88;
              }
              puVar10 = local_88 + -((long)puVar14 - (long)puVar3);
              if (local_88 < local_88 + -((long)puVar14 - (long)puVar3)) {
                puVar10 = local_88;
              }
              if ((puVar10 == ppuVar13[2]) &&
                 ((puVar10 == (undefined *)0x0 ||
                  (iVar5 = memcmp(local_90,ppuVar13[1],(size_t)puVar10), iVar5 == 0))))
              goto LAB_00f9359c;
              puVar14 = (undefined *)0x0;
              uVar9 = FUN_01006044(plVar12,&LAB_013036e8,6,0);
              uVar11 = plVar12[1];
              if (uVar9 < uVar11) {
                puVar14 = (undefined *)(uVar11 - uVar9);
                uVar11 = uVar9;
              }
              local_90 = (void *)(*plVar12 + uVar11);
              local_88 = puVar14;
              lVar8 = FUN_0100620c((allocator *)&local_90,&LAB_013036e8,6,0xffffffffffffffff);
              puVar3 = (undefined *)(lVar8 + 1U);
              if (local_88 < (undefined *)(lVar8 + 1U)) {
                puVar3 = local_88;
              }
              puVar10 = local_88 + -((long)puVar14 - (long)puVar3);
              if (local_88 < local_88 + -((long)puVar14 - (long)puVar3)) {
                puVar10 = local_88;
              }
              if ((puVar10 == ppuVar13[7]) &&
                 ((puVar10 == (undefined *)0x0 ||
                  (iVar5 = memcmp(local_90,ppuVar13[6],(size_t)puVar10), iVar5 == 0)))) {
                ppuVar13 = ppuVar13 + 5;
                goto LAB_00f9359c;
              }
              puVar14 = (undefined *)0x0;
              uVar9 = FUN_01006044(plVar12,&LAB_013036e8,6,0);
              uVar11 = plVar12[1];
              if (uVar9 < uVar11) {
                puVar14 = (undefined *)(uVar11 - uVar9);
                uVar11 = uVar9;
              }
              local_90 = (void *)(*plVar12 + uVar11);
              local_88 = puVar14;
              lVar8 = FUN_0100620c((allocator *)&local_90,&LAB_013036e8,6,0xffffffffffffffff);
              puVar3 = (undefined *)(lVar8 + 1U);
              if (local_88 < (undefined *)(lVar8 + 1U)) {
                puVar3 = local_88;
              }
              puVar10 = local_88 + -((long)puVar14 - (long)puVar3);
              if (local_88 < local_88 + -((long)puVar14 - (long)puVar3)) {
                puVar10 = local_88;
              }
              if ((puVar10 == ppuVar13[0xc]) &&
                 ((puVar10 == (undefined *)0x0 ||
                  (iVar5 = memcmp(local_90,ppuVar13[0xb],(size_t)puVar10), iVar5 == 0)))) {
                ppuVar13 = ppuVar13 + 10;
                goto LAB_00f9359c;
              }
              puVar14 = (undefined *)0x0;
              uVar9 = FUN_01006044(plVar12,&LAB_013036e8,6,0);
              uVar11 = plVar12[1];
              if (uVar9 < uVar11) {
                puVar14 = (undefined *)(uVar11 - uVar9);
                uVar11 = uVar9;
              }
              local_90 = (void *)(*plVar12 + uVar11);
              local_88 = puVar14;
              lVar8 = FUN_0100620c((allocator *)&local_90,&LAB_013036e8,6,0xffffffffffffffff);
              puVar10 = ppuVar13[0x11];
              puVar3 = (undefined *)(lVar8 + 1U);
              if (local_88 < (undefined *)(lVar8 + 1U)) {
                puVar3 = local_88;
              }
              puVar2 = local_88 + -((long)puVar14 - (long)puVar3);
              if (local_88 < local_88 + -((long)puVar14 - (long)puVar3)) {
                puVar2 = local_88;
              }
              if (puVar10 != puVar2) break;
              if ((puVar10 == (undefined *)0x0) ||
                 (iVar5 = memcmp(local_90,ppuVar13[0x10],(size_t)puVar10), iVar5 == 0)) {
                ppuVar13 = ppuVar13 + 0xf;
                goto LAB_00f9359c;
              }
              ppuVar7 = ppuVar13 + 0x14;
              if (ppuVar13 + 0x14 == (undefined **)&DAT_01395b10) goto LAB_00f93658;
            }
            ppuVar7 = ppuVar13 + 0x14;
          } while (ppuVar13 + 0x14 != (undefined **)&DAT_01395b10);
LAB_00f93658:
          ppuVar13 = ppuVar13 + 0x14;
          lVar8 = ((long)&PTR_s_regular_01395b88 - (long)ppuVar13 >> 3) * -0x3333333333333333;
          if (lVar8 == 2) {
LAB_00f9371c:
            puVar14 = (undefined *)0x0;
            uVar9 = FUN_01006044(plVar12,&LAB_013036e8,6,0);
            uVar11 = plVar12[1];
            if (uVar9 < uVar11) {
              puVar14 = (undefined *)(uVar11 - uVar9);
              uVar11 = uVar9;
            }
            local_90 = (void *)(*plVar12 + uVar11);
            local_88 = puVar14;
            lVar8 = FUN_0100620c((allocator *)&local_90,&LAB_013036e8,6,0xffffffffffffffff);
            puVar3 = (undefined *)(lVar8 + 1U);
            if (local_88 < (undefined *)(lVar8 + 1U)) {
              puVar3 = local_88;
            }
            puVar10 = local_88 + -((long)puVar14 - (long)puVar3);
            if (local_88 < local_88 + -((long)puVar14 - (long)puVar3)) {
              puVar10 = local_88;
            }
            if ((puVar10 != ppuVar13[2]) ||
               ((puVar10 != (undefined *)0x0 &&
                (iVar5 = memcmp(local_90,ppuVar13[1],(size_t)puVar10), iVar5 != 0)))) {
              ppuVar13 = ppuVar13 + 5;
LAB_00f937a8:
              puVar14 = (undefined *)0x0;
              uVar9 = FUN_01006044(plVar12,&LAB_013036e8,6,0);
              uVar11 = plVar12[1];
              if (uVar9 < uVar11) {
                puVar14 = (undefined *)(uVar11 - uVar9);
                uVar11 = uVar9;
              }
              local_90 = (void *)(*plVar12 + uVar11);
              local_88 = puVar14;
              lVar8 = FUN_0100620c((allocator *)&local_90,&LAB_013036e8,6,0xffffffffffffffff);
              puVar3 = (undefined *)(lVar8 + 1U);
              if (local_88 < (undefined *)(lVar8 + 1U)) {
                puVar3 = local_88;
              }
              puVar10 = local_88 + -((long)puVar14 - (long)puVar3);
              if (local_88 < local_88 + -((long)puVar14 - (long)puVar3)) {
                puVar10 = local_88;
              }
              if ((puVar10 == ppuVar13[2]) &&
                 ((puVar10 == (undefined *)0x0 ||
                  (iVar5 = memcmp(local_90,ppuVar13[1],(size_t)puVar10), iVar5 == 0)))) {
LAB_00f9359c:
                if (ppuVar13 != &PTR_s_regular_01395b88) goto LAB_00f935ac;
              }
LAB_00f93684:
              std::string::string(param_1,"mach-o section specifier has invalid attribute",
                                  (allocator *)&local_90);
              goto LAB_00f935f0;
            }
          }
          else {
            if (lVar8 != 3) {
              if (lVar8 == 1) goto LAB_00f937a8;
              goto LAB_00f93684;
            }
            puVar14 = (undefined *)0x0;
            uVar9 = FUN_01006044(plVar12,&LAB_013036e8,6,0);
            uVar11 = plVar12[1];
            if (uVar9 < uVar11) {
              puVar14 = (undefined *)(uVar11 - uVar9);
              uVar11 = uVar9;
            }
            local_90 = (void *)(*plVar12 + uVar11);
            local_88 = puVar14;
            lVar8 = FUN_0100620c((allocator *)&local_90,&LAB_013036e8,6,0xffffffffffffffff);
            puVar3 = (undefined *)(lVar8 + 1U);
            if (local_88 < (undefined *)(lVar8 + 1U)) {
              puVar3 = local_88;
            }
            puVar10 = local_88 + -((long)puVar14 - (long)puVar3);
            if (local_88 < local_88 + -((long)puVar14 - (long)puVar3)) {
              puVar10 = local_88;
            }
            if (puVar10 != (undefined *)0x0) {
              ppuVar13 = (undefined **)&DAT_01395b38;
              goto LAB_00f9371c;
            }
            ppuVar13 = (undefined **)&DAT_01395b10;
          }
LAB_00f935ac:
          plVar12 = plVar12 + 2;
          uVar6 = *param_6 | *(uint *)ppuVar13;
          *param_6 = uVar6;
        } while (plVar1 != plVar12);
      }
      if (local_d8 == 0) {
        if (uVar6 == 8) {
          std::string::string(param_1,
                              "mach-o section specifier of type \'symbol_stubs\' requires a size specifier"
                              ,(allocator *)&local_90);
        }
        else {
          std::string::string(param_1,"",(allocator *)&local_90);
        }
      }
      else if ((uVar6 & 0xff) == 8) {
        cVar4 = FUN_01006800(local_d0,local_d8,0,(allocator *)&local_90);
        if ((cVar4 == '\0') && (local_90 == (void *)((ulong)local_90 & 0xffffffff))) {
          *param_8 = (int)local_90;
          std::string::string(param_1,"",(allocator *)&local_90);
        }
        else {
          std::string::string(param_1,"mach-o section specifier has a malformed stub size",
                              (allocator *)&local_90);
        }
      }
      else {
        std::string::string(param_1,
                            "mach-o section specifier cannot have a stub size specified because it does not have type \'symbol_stubs\'"
                            ,(allocator *)&local_90);
      }
LAB_00f935f0:
      if (local_80 != local_70) {
        free(local_80);
      }
      goto LAB_00f92f04;
    }
    if (*param_6 == 8) {
      std::string::string(param_1,
                          "mach-o section specifier of type \'symbol_stubs\' requires a size specifier"
                          ,(allocator *)&local_80);
      goto LAB_00f92f04;
    }
  }
  std::string::string(param_1,"",(allocator *)&local_80);
LAB_00f92f04:
  if (local_60 != local_50) {
    free(local_60);
  }
  return param_1;
}

