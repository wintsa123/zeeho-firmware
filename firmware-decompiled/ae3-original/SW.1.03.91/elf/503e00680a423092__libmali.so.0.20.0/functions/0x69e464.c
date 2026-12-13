// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_0069e464
// address: 0x69e464
// body: available
// range: 0x69e464-0x69ea57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0069e464(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined8 **ppuVar3;
  long *plVar4;
  byte bVar5;
  undefined8 uVar6;
  long *plVar7;
  char extraout_w1;
  uint uVar8;
  undefined8 *puVar9;
  long *plVar10;
  code *pcVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 **ppuVar15;
  undefined8 **ppuVar16;
  char cVar17;
  void *pvVar18;
  byte bVar19;
  long *plVar20;
  undefined1 auVar21 [12];
  undefined8 *local_100;
  long local_f8;
  undefined8 **local_f0;
  undefined8 **local_e8;
  uint local_e0;
  uint local_dc;
  int local_d8;
  undefined8 *local_d0 [8];
  long *local_90;
  long *local_88;
  long *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  long *local_18;
  long local_10;
  undefined8 local_8;
  
  uVar6 = 0;
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0x28);
  pcVar11 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar11 != (code *)&LAB_005bb2fc) {
    uVar6 = (*pcVar11)(*(long **)(param_2 + 0x10));
  }
  *(undefined8 *)(param_1 + 0xa8) = uVar6;
  FUN_0069d118(param_1 + 0xb0,*(undefined8 *)(param_1 + 0xc0));
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(long *)(param_1 + 200) = param_1 + 0xb8;
  *(long *)(param_1 + 0xd0) = param_1 + 0xb8;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  puVar9 = *(void **)(param_1 + 0xf0);
  while (puVar9 != (void *)0x0) {
    pvVar18 = (void *)*puVar9;
    operator_delete(puVar9);
    puVar9 = pvVar18;
  }
  memset(*(void **)(param_1 + 0xe0),0,*(long *)(param_1 + 0xe8) << 3);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  local_f0 = local_d0;
  local_90 = (long *)0x0;
  local_d0[0] = *(undefined8 **)(param_2 + 0x148);
  local_88 = (long *)0x0;
  local_80 = (long *)0x0;
  local_70 = (undefined8 *)local_d0[0][0xb];
  local_e0 = 8;
  local_d8 = 0;
  local_dc = 1;
  local_e8 = local_f0;
  local_78 = local_d0[0];
  FUN_00671124(&local_90,&local_78);
LAB_0069e5ac:
  puVar9 = (undefined8 *)local_88[-1];
  if (*(undefined8 **)(local_88[-2] + 0x60) != puVar9) {
    do {
      local_88[-1] = (long)(puVar9 + 1);
      puVar9 = (undefined8 *)*puVar9;
      if (local_f0 == local_e8) {
        ppuVar15 = local_f0 + local_dc;
        if (local_f0 == ppuVar15) {
LAB_0069e98c:
          if (local_e0 <= local_dc) goto LAB_0069e564;
          *ppuVar15 = puVar9;
          cVar17 = '\x01';
          ppuVar16 = local_f0 + local_dc;
          local_dc = local_dc + 1;
          goto LAB_0069e578;
        }
        ppuVar16 = (undefined8 **)0x0;
        puVar12 = *local_f0;
        ppuVar3 = local_f0;
        while (puVar9 != puVar12) {
          if (puVar12 == (undefined8 *)0xfffffffffffffffe) {
            ppuVar16 = ppuVar3;
          }
          ppuVar3 = ppuVar3 + 1;
          if (ppuVar15 == ppuVar3) {
            if (ppuVar16 == (undefined8 **)0x0) goto LAB_0069e98c;
            *ppuVar16 = puVar9;
            cVar17 = '\x01';
            local_d8 = local_d8 + -1;
            if (local_e8 == local_f0) goto LAB_0069e64c;
            goto LAB_0069e584;
          }
          puVar12 = *ppuVar3;
        }
        cVar17 = '\0';
        ppuVar16 = ppuVar3;
      }
      else {
LAB_0069e564:
        ppuVar16 = (undefined8 **)FUN_00ffdf30(&local_f0,puVar9);
        cVar17 = extraout_w1;
LAB_0069e578:
        if (local_e8 == local_f0) {
LAB_0069e64c:
          ppuVar15 = local_f0 + local_dc;
        }
        else {
LAB_0069e584:
          ppuVar15 = local_e8 + local_e0;
        }
      }
      if (ppuVar15 != ppuVar16) {
        puVar12 = *ppuVar16;
        while (((long)puVar12 + 2U < 2 && (ppuVar16 = ppuVar16 + 1, ppuVar16 != ppuVar15))) {
          puVar12 = *ppuVar16;
        }
      }
      if (cVar17 == '\0') goto LAB_0069e5ac;
      local_70 = (undefined8 *)puVar9[0xb];
      local_78 = puVar9;
      if (local_88 == local_80) goto LAB_0069ea44;
      if (local_88 != (long *)0x0) {
        *local_88 = (long)puVar9;
        local_88[1] = (long)local_70;
      }
      plVar7 = local_88 + 2;
      lVar13 = *local_88;
      puVar9 = (undefined8 *)local_88[1];
      local_88 = plVar7;
      if (*(undefined8 **)(lVar13 + 0x60) == puVar9) break;
    } while( true );
  }
  local_78 = &local_58;
  local_8 = 0;
  lVar13 = 0;
  plVar20 = (long *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  uStack_60 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = (long *)0x0;
  local_10 = 0;
  local_68 = 8;
  bVar19 = 0;
  plVar7 = local_88;
  local_70 = local_78;
  do {
    if (lVar13 - (long)plVar20 >> 4 == (long)plVar7 - (long)local_90 >> 4) goto LAB_0069e860;
LAB_0069e740:
    bVar5 = FUN_0069e330(param_1,plVar7[-2]);
    bVar19 = bVar5 | bVar19;
    local_88 = local_88 + -2;
    if (local_88 != local_90) {
LAB_0069e778:
      puVar9 = (undefined8 *)local_88[-1];
      if (*(undefined8 **)(local_88[-2] + 0x60) != puVar9) {
        do {
          local_88[-1] = (long)(puVar9 + 1);
          puVar9 = (undefined8 *)*puVar9;
          if (local_f0 == local_e8) {
            ppuVar15 = local_f0 + local_dc;
            if (local_f0 == ppuVar15) {
LAB_0069e950:
              if (local_e0 <= local_dc) goto LAB_0069e7a8;
              *ppuVar15 = puVar9;
              uVar8 = 1;
              ppuVar16 = local_f0 + local_dc;
              local_dc = local_dc + 1;
              goto LAB_0069e7bc;
            }
            ppuVar16 = (undefined8 **)0x0;
            puVar12 = *local_f0;
            ppuVar3 = local_f0;
            while (puVar9 != puVar12) {
              if (puVar12 == (undefined8 *)0xfffffffffffffffe) {
                ppuVar16 = ppuVar3;
              }
              ppuVar3 = ppuVar3 + 1;
              if (ppuVar15 == ppuVar3) {
                if (ppuVar16 == (undefined8 **)0x0) goto LAB_0069e950;
                *ppuVar16 = puVar9;
                uVar8 = 1;
                local_d8 = local_d8 + -1;
                if (local_e8 == local_f0) goto LAB_0069e93c;
                goto LAB_0069e7c8;
              }
              puVar12 = *ppuVar3;
            }
            uVar8 = 0;
          }
          else {
LAB_0069e7a8:
            auVar21 = FUN_00ffdf30(&local_f0,puVar9);
            ppuVar16 = auVar21._0_8_;
            uVar8 = auVar21._8_4_ & 0xff;
LAB_0069e7bc:
            if (local_e8 == local_f0) {
LAB_0069e93c:
              ppuVar15 = local_f0 + local_dc;
              ppuVar3 = ppuVar16;
            }
            else {
LAB_0069e7c8:
              ppuVar15 = local_e8 + local_e0;
              ppuVar3 = ppuVar16;
            }
          }
          for (; (ppuVar15 != ppuVar3 && ((long)*ppuVar3 + 2U < 2)); ppuVar3 = ppuVar3 + 1) {
          }
          if (uVar8 == 0) goto LAB_0069e778;
          local_f8 = puVar9[0xb];
          local_100 = puVar9;
          if (local_88 == local_80) goto LAB_0069ea18;
          if (local_88 != (long *)0x0) {
            *local_88 = (long)puVar9;
            local_88[1] = local_f8;
          }
          plVar7 = local_88 + 2;
          lVar13 = *local_88;
          puVar9 = (undefined8 *)local_88[1];
          local_88 = plVar7;
          if (*(undefined8 **)(lVar13 + 0x60) == puVar9) break;
        } while( true );
      }
      plVar7 = local_88;
      lVar13 = local_10;
      plVar20 = local_18;
      if (local_10 - (long)local_18 >> 4 == (long)local_88 - (long)local_90 >> 4) {
LAB_0069e860:
        if (plVar7 == local_90) {
          if (plVar20 == (long *)0x0) goto LAB_0069e9cc;
LAB_0069e9c0:
          operator_delete(plVar20);
          plVar7 = local_90;
LAB_0069e9cc:
          if (local_78 != local_70) {
            free(local_70);
          }
          if (plVar7 != (long *)0x0) {
            operator_delete(plVar7);
          }
          if (local_f0 != local_e8) {
            free(local_e8);
          }
          return bVar19;
        }
        if ((*local_90 == *plVar20) && (local_90[1] == plVar20[1])) {
          plVar10 = local_90;
          plVar14 = plVar20;
          do {
            plVar4 = plVar10 + 2;
            if (plVar4 == plVar7) goto LAB_0069e9c0;
            if (*plVar4 != plVar14[2]) break;
            plVar1 = plVar10 + 3;
            plVar2 = plVar14 + 3;
            plVar10 = plVar4;
            plVar14 = plVar14 + 2;
          } while (*plVar1 == *plVar2);
        }
      }
      goto LAB_0069e740;
    }
    plVar7 = local_90;
  } while( true );
LAB_0069ea44:
  FUN_00671124(&local_90,&local_78);
  goto LAB_0069e5ac;
LAB_0069ea18:
  FUN_00671124(&local_90,&local_100);
  goto LAB_0069e778;
}

