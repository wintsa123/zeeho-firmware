// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a75e80
// address: 0xa75e80
// body: available
// range: 0xa75e80-0xa768bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa768bc to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a75e80(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  void **ppvVar3;
  long *plVar4;
  code *pcVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  void **ppvVar14;
  long *plVar15;
  void **ppvVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [12];
  void **local_2d0;
  void **local_2c8;
  uint local_2c0;
  uint local_2bc;
  int local_2b8;
  void *local_2b0 [8];
  long *local_270;
  long *local_268;
  long *local_260;
  undefined8 *local_258;
  undefined8 *local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  long *local_1f8;
  long *local_1f0;
  undefined8 local_1e8;
  long *local_1e0;
  long *local_1d8;
  uint local_1d0;
  uint local_1cc;
  int local_1c8;
  undefined1 auStack_1c0 [64];
  long *local_180;
  long *local_178;
  long *local_170;
  void *local_168;
  void *local_160;
  undefined1 auStack_148 [64];
  long *local_108;
  long *local_100;
  long *local_f8;
  void *local_f0;
  void *local_e8;
  undefined1 auStack_d0 [64];
  long *local_90;
  long *local_88;
  long *local_80;
  void *local_78;
  void *local_70;
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  if ((*(uint *)(**(long **)(**(long **)(param_1 + -0x18) + 0x10) + 8) >> 8 != 0) &&
     (*(char *)(param_2 + 0x6c1) == '\0')) {
    lVar19 = -0x48;
    if (*(char *)(param_1 + 0x10) != '\x1d') {
      lVar19 = -0x18;
    }
    if (*(char *)(param_1 + 0x17) < '\0') {
      lVar17 = FUN_00f0bbd4();
      if (*(char *)(param_1 + 0x17) < '\0') {
        auVar21 = FUN_00f0bbd4(param_1);
        lVar8 = auVar21._0_8_ + auVar21._8_8_;
      }
      else {
        lVar8 = 0;
      }
      if ((int)(lVar8 - lVar17 >> 4) != 0) {
        if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xa767f0);
          (*pcVar5)();
        }
        lVar17 = FUN_00f0bbd4(param_1);
        iVar6 = *(int *)(lVar17 + 8);
        if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xa76888);
          (*pcVar5)();
        }
        auVar21 = FUN_00f0bbd4(param_1);
        lVar19 = lVar19 + (ulong)(uint)(*(int *)(auVar21._0_8_ + auVar21._8_8_ + -4) - iVar6) *
                          -0x18;
      }
    }
    uVar11 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    iVar6 = (int)((long)(lVar19 + uVar11 * 0x18) >> 3) * -0x55555555;
    if (iVar6 != 0) {
      lVar19 = 0;
LAB_00a75f60:
      local_2b0[0] = (void *)**(undefined8 **)(param_1 + lVar19 + uVar11 * -0x18);
      local_2c0 = 8;
      local_2b8 = 0;
      local_270 = (long *)0x0;
      local_268 = (long *)0x0;
      local_260 = (long *)0x0;
      local_2bc = 1;
      local_e8 = *(void **)((long)local_2b0[0] + 0x10);
      local_2d0 = local_2b0;
      local_2c8 = local_2b0;
      local_f0 = local_2b0[0];
      FUN_00a75d80(&local_270,&local_f0);
LAB_00a76000:
      puVar13 = (undefined8 *)local_268[-1];
      if (puVar13 !=
          (undefined8 *)
          (*(long *)(local_268[-2] + 0x10) + (ulong)*(uint *)(local_268[-2] + 0xc) * 8)) {
        do {
          local_268[-1] = (long)(puVar13 + 1);
          pvVar20 = (void *)*puVar13;
          if (local_2d0 == local_2c8) {
            ppvVar16 = local_2d0 + local_2bc;
            if (local_2d0 == ppvVar16) {
LAB_00a765bc:
              if (local_2c0 <= local_2bc) goto LAB_00a75fb8;
              *ppvVar16 = pvVar20;
              uVar9 = 1;
              ppvVar14 = local_2d0 + local_2bc;
              local_2bc = local_2bc + 1;
              goto LAB_00a75fcc;
            }
            ppvVar14 = (void **)0x0;
            pvVar10 = *local_2d0;
            ppvVar3 = local_2d0;
            while (pvVar20 != pvVar10) {
              if (pvVar10 == (void *)0xfffffffffffffffe) {
                ppvVar14 = ppvVar3;
              }
              ppvVar3 = ppvVar3 + 1;
              if (ppvVar16 == ppvVar3) {
                if (ppvVar14 == (void **)0x0) goto LAB_00a765bc;
                *ppvVar14 = pvVar20;
                uVar9 = 1;
                local_2b8 = local_2b8 + -1;
                goto LAB_00a75fcc;
              }
              pvVar10 = *ppvVar3;
            }
            uVar9 = 0;
            ppvVar14 = ppvVar3;
          }
          else {
LAB_00a75fb8:
            auVar22 = FUN_00ffdf30(&local_2d0,pvVar20);
            ppvVar14 = auVar22._0_8_;
            uVar9 = auVar22._8_4_ & 0xff;
LAB_00a75fcc:
            if (local_2c8 == local_2d0) {
              ppvVar16 = local_2d0 + local_2bc;
            }
            else {
              ppvVar16 = local_2c8 + local_2c0;
            }
          }
          if (ppvVar16 != ppvVar14) {
            pvVar10 = *ppvVar14;
            while (((long)pvVar10 + 2U < 2 && (ppvVar14 = ppvVar14 + 1, ppvVar14 != ppvVar16))) {
              pvVar10 = *ppvVar14;
            }
          }
          if (uVar9 == 0) goto LAB_00a76000;
          local_e8 = *(void **)((long)pvVar20 + 0x10);
          local_f0 = pvVar20;
          if (local_268 == local_260) goto LAB_00a76834;
          if (local_268 != (long *)0x0) {
            *local_268 = (long)pvVar20;
            local_268[1] = (long)local_e8;
          }
          plVar18 = local_268 + 2;
          lVar17 = *local_268;
          puVar13 = (undefined8 *)local_268[1];
          local_268 = plVar18;
          if (puVar13 ==
              (undefined8 *)(*(long *)(lVar17 + 0x10) + (ulong)*(uint *)(lVar17 + 0xc) * 8)) break;
        } while( true );
      }
      local_1e8 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      local_208 = 0;
      uStack_200 = 0;
      local_1f8 = (long *)0x0;
      local_1f0 = (long *)0x0;
      local_248 = 8;
      local_258 = &local_238;
      local_250 = &local_238;
      FUN_00ffe140(&local_168,auStack_148,8,&local_2d0);
      local_108 = local_270;
      local_100 = local_268;
      local_f8 = local_260;
      local_270 = (long *)0x0;
      local_268 = (long *)0x0;
      local_260 = (long *)0x0;
      FUN_00ffe140(&local_1e0,auStack_1c0,8,&local_258);
      local_180 = local_1f8;
      local_178 = local_1f0;
      local_170 = (long *)local_1e8;
      local_1f8 = (void *)0x0;
      local_1f0 = (long *)0x0;
      local_1e8 = 0;
      FUN_00ffe140(&local_f0,auStack_d0,8,&local_168);
      local_80 = local_f8;
      local_90 = local_108;
      local_108 = (void *)0x0;
      local_88 = local_100;
      local_100 = (long *)0x0;
      local_f8 = (long *)0x0;
      FUN_00ffe140(&local_78,auStack_58,8,&local_1e0);
      local_18 = local_180;
      local_10 = local_178;
      local_8 = local_170;
      if (local_1e0 != local_1d8) {
        free(local_1d8);
      }
      if (local_108 != (void *)0x0) {
        operator_delete(local_108);
      }
      if (local_168 != local_160) {
        free(local_160);
      }
      if (local_1f8 != (void *)0x0) {
        operator_delete(local_1f8);
      }
      if (local_258 != local_250) {
        free(local_250);
      }
      if (local_270 != (long *)0x0) {
        operator_delete(local_270);
      }
      if (local_2d0 != local_2c8) {
        free(local_2c8);
      }
      FUN_00ffe074(&local_1e0,auStack_1c0,&local_f0);
      local_180 = (long *)0x0;
      plVar18 = (long *)0x0;
      local_178 = (long *)0x0;
      uVar11 = (long)local_88 - (long)local_90;
      local_170 = (long *)0x0;
      if ((long)uVar11 >> 4 != 0) {
        if (0xfffffffffffffff < (ulong)((long)uVar11 >> 4)) goto LAB_00a768bc;
        plVar18 = operator_new(uVar11);
      }
      local_170 = (long *)((long)plVar18 + uVar11);
      local_178 = plVar18;
      if (local_90 != local_88) {
        plVar7 = local_90;
        plVar15 = plVar18;
        do {
          if (plVar15 != (long *)0x0) {
            lVar17 = plVar7[1];
            *plVar15 = *plVar7;
            plVar15[1] = lVar17;
          }
          plVar7 = plVar7 + 2;
          plVar15 = plVar15 + 2;
        } while (plVar7 != local_88);
        local_178 = (long *)((long)plVar18 +
                            ((long)plVar7 - (long)(local_90 + 2) & 0xfffffffffffffff0U) + 0x10);
      }
      local_180 = plVar18;
      FUN_00ffe074(&local_168,auStack_148,&local_78);
      local_108 = (void *)0x0;
      plVar18 = (long *)0x0;
      local_100 = (long *)0x0;
      uVar11 = (long)local_10 - (long)local_18;
      local_f8 = (long *)0x0;
      if ((long)uVar11 >> 4 != 0) {
        if (0xfffffffffffffff < (ulong)((long)uVar11 >> 4)) {
LAB_00a768bc:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        plVar18 = operator_new(uVar11);
      }
      local_f8 = (long *)((long)plVar18 + uVar11);
      if (local_18 == local_10) {
        local_100 = plVar18;
      }
      else {
        plVar7 = local_18;
        plVar15 = plVar18;
        do {
          if (plVar15 != (long *)0x0) {
            lVar17 = plVar7[1];
            *plVar15 = *plVar7;
            plVar15[1] = lVar17;
          }
          plVar7 = plVar7 + 2;
          plVar15 = plVar15 + 2;
        } while (plVar7 != local_10);
        local_100 = (long *)((long)plVar18 +
                            ((long)plVar7 - (long)(local_18 + 2) & 0xfffffffffffffff0U) + 0x10);
      }
      local_108 = plVar18;
LAB_00a76468:
      plVar18 = local_178;
      do {
        if ((long)local_100 - (long)local_108 >> 4 == (long)plVar18 - (long)local_180 >> 4) {
          if (local_180 == plVar18) {
            if (local_108 != (long *)0x0) {
LAB_00a76520:
              operator_delete(local_108);
            }
            if (local_168 != local_160) {
              free(local_160);
            }
            if (local_180 != (long *)0x0) {
              operator_delete(local_180);
            }
            if (local_1e0 != local_1d8) {
              free(local_1d8);
            }
            if (local_18 != (long *)0x0) {
              operator_delete(local_18);
            }
            if (local_78 != local_70) {
              free(local_70);
            }
            if (local_90 != (long *)0x0) {
              operator_delete(local_90);
            }
            if (local_f0 != local_e8) {
              free(local_e8);
            }
            lVar19 = lVar19 + 0x18;
            if (lVar19 == ((ulong)(iVar6 - 1) + 1) * 0x18) {
              return;
            }
            uVar11 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
            goto LAB_00a75f60;
          }
          if (*local_180 == *local_108) {
            plVar7 = local_108;
            plVar15 = local_180;
            if (local_180[1] == local_108[1]) {
              do {
                plVar4 = plVar15 + 2;
                if (plVar4 == plVar18) goto LAB_00a76520;
                if (*plVar4 != plVar7[2]) break;
                plVar1 = plVar15 + 3;
                plVar2 = plVar7 + 3;
                plVar7 = plVar7 + 2;
                plVar15 = plVar4;
              } while (*plVar1 == *plVar2);
            }
          }
        }
        if ((byte)(*(char *)(plVar18[-2] + 8) - 1U) < 6) {
          *(undefined1 *)(param_2 + 0x6c1) = 1;
          if (local_108 != (long *)0x0) {
            operator_delete(local_108);
          }
          if (local_168 != local_160) {
            free(local_160);
          }
          if (local_180 != (long *)0x0) {
            operator_delete(local_180);
          }
          if (local_1e0 != local_1d8) {
            free(local_1d8);
          }
          if (local_18 != (long *)0x0) {
            operator_delete(local_18);
          }
          if (local_78 != local_70) {
            free(local_70);
          }
          if (local_90 != (long *)0x0) {
            operator_delete(local_90);
          }
          if (local_f0 == local_e8) {
            return;
          }
          free(local_e8);
          return;
        }
        local_178 = plVar18 + -2;
        plVar18 = local_180;
      } while (local_178 == local_180);
LAB_00a765f4:
      puVar13 = (undefined8 *)local_178[-1];
      if (puVar13 !=
          (undefined8 *)
          (*(long *)(local_178[-2] + 0x10) + (ulong)*(uint *)(local_178[-2] + 0xc) * 8)) {
        do {
          local_178[-1] = (long)(puVar13 + 1);
          puVar13 = (undefined8 *)*puVar13;
          if (local_1e0 == local_1d8) {
            plVar18 = local_1e0 + local_1cc;
            if (local_1e0 == plVar18) {
LAB_00a767f0:
              if (local_1d0 <= local_1cc) goto LAB_00a7662c;
              *plVar18 = (long)puVar13;
              uVar9 = 1;
              plVar15 = local_1e0 + local_1cc;
              local_1cc = local_1cc + 1;
              goto LAB_00a76640;
            }
            plVar15 = (long *)0x0;
            puVar12 = (undefined8 *)*local_1e0;
            plVar7 = local_1e0;
            while (puVar13 != puVar12) {
              if (puVar12 == (undefined8 *)0xfffffffffffffffe) {
                plVar15 = plVar7;
              }
              plVar7 = plVar7 + 1;
              if (plVar18 == plVar7) {
                if (plVar15 == (long *)0x0) goto LAB_00a767f0;
                *plVar15 = (long)puVar13;
                uVar9 = 1;
                local_1c8 = local_1c8 + -1;
                goto LAB_00a76640;
              }
              puVar12 = (undefined8 *)*plVar7;
            }
            uVar9 = 0;
          }
          else {
LAB_00a7662c:
            auVar22 = FUN_00ffdf30(&local_1e0,puVar13);
            plVar15 = auVar22._0_8_;
            uVar9 = auVar22._8_4_ & 0xff;
LAB_00a76640:
            plVar7 = plVar15;
            if (local_1d8 == local_1e0) {
              plVar18 = local_1e0 + local_1cc;
            }
            else {
              plVar18 = local_1d8 + local_1d0;
            }
          }
          for (; (plVar18 != plVar7 && (*plVar7 + 2U < 2)); plVar7 = plVar7 + 1) {
          }
          if (uVar9 != 0) {
            local_250 = (undefined8 *)puVar13[2];
            local_258 = puVar13;
            if (local_178 != local_170) goto code_r0x00a766c8;
            FUN_00a75d80(&local_180,&local_258);
          }
          puVar13 = (undefined8 *)local_178[-1];
          if (puVar13 ==
              (undefined8 *)
              (*(long *)(local_178[-2] + 0x10) + (ulong)*(uint *)(local_178[-2] + 0xc) * 8)) break;
        } while( true );
      }
      goto LAB_00a76468;
    }
  }
  return;
LAB_00a76834:
  FUN_00a75d80(&local_270,&local_f0);
  goto LAB_00a76000;
code_r0x00a766c8:
  if (local_178 != (long *)0x0) {
    *local_178 = (long)puVar13;
    local_178[1] = (long)local_250;
  }
  local_178 = local_178 + 2;
  goto LAB_00a765f4;
}

