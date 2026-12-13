// 功能：功能未能确认；可见对 memcpy、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00cf6870
// address: 0xcf6870
// body: available
// range: 0xcf6870-0xcf92a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcf92a0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00cf6870(long *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  void **ppvVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long *plVar11;
  void *pvVar12;
  long *plVar13;
  undefined8 uVar14;
  ulong *puVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  char extraout_w1;
  long lVar19;
  int iVar20;
  long lVar21;
  ulong *puVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  ulong uVar25;
  long *plVar26;
  long lVar27;
  void **ppvVar28;
  ulong uVar29;
  ulong *puVar30;
  int iVar31;
  void **ppvVar32;
  int iVar33;
  int iVar34;
  long lVar35;
  undefined8 *puVar36;
  ulong *puVar37;
  long *plVar38;
  long lVar39;
  long *plVar40;
  undefined8 *puVar41;
  long *plVar42;
  undefined4 uVar43;
  ulong uVar44;
  long lVar45;
  size_t __n;
  undefined8 *puVar46;
  void *pvVar47;
  int iVar48;
  undefined1 auVar49 [16];
  long local_7b0;
  ulong local_7a8;
  void *local_740;
  void *local_738;
  undefined1 local_730 [16];
  undefined8 *local_720;
  int local_718;
  int local_714;
  uint local_710;
  int local_708;
  undefined4 uStack_704;
  undefined8 local_6f0;
  char *local_6e8;
  undefined1 local_6e0;
  undefined1 local_6df;
  ulong *local_6d8;
  long *local_6d0;
  long *local_6c8;
  undefined8 *local_6c0;
  undefined8 local_6b8;
  undefined1 local_6b0;
  long **local_6a8;
  long **local_6a0;
  long *local_698;
  long *local_690;
  undefined8 local_688;
  int local_680;
  long local_678 [32];
  long *local_578;
  long *local_570;
  undefined8 local_568;
  int local_560;
  long local_558 [32];
  void **local_458;
  undefined8 local_450;
  void *local_448;
  long local_440;
  long local_438;
  long *local_430;
  long *local_428;
  long local_420;
  long *local_248;
  uint local_240;
  uint local_23c;
  long local_238 [32];
  undefined1 *local_138;
  uint local_130;
  uint local_12c;
  undefined1 auStack_128 [256];
  long local_28;
  long local_20;
  char local_18;
  long local_10;
  long *local_8;
  
  local_6c0 = (undefined8 *)param_1[3];
  lVar21 = *param_1;
  lVar19 = param_1[1];
  uVar10 = (ulong)*(uint *)(param_1 + 0x4f);
  plVar38 = (long *)(lVar19 - lVar21);
  uVar44 = (long)plVar38 >> 3;
  lVar27 = *(long *)(*(long *)*local_6c0 + 0x38);
  uVar43 = (undefined4)uVar44;
  if (uVar44 < uVar10) {
    puVar15 = (ulong *)(param_1[0x4e] + (long)plVar38);
    puVar30 = (ulong *)(param_1[0x4e] + uVar10 * 8);
    if (puVar15 != puVar30) {
      do {
        puVar30 = puVar30 + -1;
        if ((((uint)*puVar30 >> 2 & 1) != 0) &&
           (puVar41 = (undefined8 *)(*puVar30 & 0xfffffffffffffff8), puVar41 != (undefined8 *)0x0))
        {
          if ((undefined8 *)*puVar41 != puVar41 + 2) {
            free((undefined8 *)*puVar41);
          }
          operator_delete(puVar41);
        }
      } while (puVar15 != puVar30);
      lVar21 = *param_1;
      lVar19 = param_1[1];
      local_6c0 = (undefined8 *)param_1[3];
      plVar38 = (long *)(lVar19 - lVar21);
      uVar44 = (long)plVar38 >> 3;
    }
    *(undefined4 *)(param_1 + 0x4f) = uVar43;
  }
  else if (uVar44 != uVar10) {
    if (*(uint *)((long)param_1 + 0x27c) < uVar44) {
      FUN_00cf26f8(param_1 + 0x4e,uVar44);
      uVar10 = (ulong)*(uint *)(param_1 + 0x4f);
    }
    lVar21 = param_1[0x4e];
    for (puVar41 = (undefined8 *)(lVar21 + uVar10 * 8);
        puVar41 != (undefined8 *)(lVar21 + (long)plVar38); puVar41 = puVar41 + 1) {
      if (puVar41 != (undefined8 *)0x0) {
        *puVar41 = 0;
      }
    }
    lVar21 = *param_1;
    lVar19 = param_1[1];
    *(undefined4 *)(param_1 + 0x4f) = uVar43;
    plVar38 = (long *)(lVar19 - lVar21);
    local_6c0 = (undefined8 *)param_1[3];
    uVar44 = (long)plVar38 >> 3;
  }
  local_240 = 0;
  local_248 = local_238;
  local_138 = auStack_128;
  local_23c = 0x20;
  local_130 = 0;
  local_12c = 0x20;
  local_8 = (long *)0x0;
  local_710 = 0;
  local_720 = (undefined8 *)0x0;
  local_718 = 0;
  local_714 = 0;
  local_6b8 = 0;
  local_6b0 = 0;
  uVar10 = 0;
  if (uVar44 != 0) {
    uVar44 = 0;
    do {
      lVar39 = *(long *)(lVar21 + uVar44 * 8);
      lVar21 = uVar44 * 8;
      lVar19 = *(long *)(lVar39 + 8);
      iVar48 = (int)uVar44;
      if (lVar19 == 0) {
LAB_00cf8534:
        iVar48 = iVar48 + -1;
        FUN_00ecdbac(lVar39);
        *(undefined8 *)(*param_1 + lVar21) = *(undefined8 *)(param_1[1] + -8);
        param_1[1] = param_1[1] + -8;
        do {
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13bc1f8,0x10);
          if (bVar4) {
            cVar7 = ExclusiveMonitorsStatus();
            DAT_013bc1f8 = DAT_013bc1f8 + 1;
          }
        } while (cVar7 != '\0');
        if (DAT_013bc1fc == '\0') {
          FUN_01002ae4();
          lVar19 = param_1[1];
        }
        else {
LAB_00cf7268:
          lVar19 = param_1[1];
        }
      }
      else {
        do {
          plVar38 = (long *)FUN_00f0b6b8(lVar19);
          lVar19 = *(long *)(lVar19 + 8);
          if (1 < (byte)((char)plVar38[2] - 0x37U)) {
            if (*(char *)(*plVar38 + 8) != '\0') {
              lVar45 = plVar38[1];
              while (lVar45 != 0) {
                FUN_00f0b6b8(lVar45);
                lVar45 = *(long *)(lVar45 + 8);
                FUN_00ecdbac();
              }
            }
            FUN_00ecdbac(plVar38);
          }
        } while (lVar19 != 0);
        if (*(long *)(lVar39 + 8) == 0) goto LAB_00cf8534;
        local_240 = 0;
        local_130 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = '\x01';
        local_10 = 0;
        if (((uint)local_8 >> 2 & 1) == 0) {
          local_8 = (long *)0x0;
        }
        else if (((ulong)local_8 & 0xfffffffffffffff8) != 0) {
          *(undefined4 *)(((ulong)local_8 & 0xfffffffffffffff8) + 8) = 0;
        }
        if (*(long *)(lVar39 + 8) != 0) {
          lVar19 = *(long *)(lVar39 + 8);
          do {
            while( true ) {
              lVar35 = *(long *)(lVar19 + 8);
              lVar45 = FUN_00f0b6b8(lVar19);
              if (*(char *)(lVar45 + 0x10) == '8') {
                local_458 = *(void ***)(lVar45 + 0x28);
                if (local_23c <= local_240) {
                  FUN_00ffe354(&local_248,local_238,0,8);
                }
                local_248[local_240] = (long)local_458;
                local_240 = local_240 + 1;
                local_10 = *(long *)(lVar45 + -0x30);
                local_28 = lVar45;
              }
              else {
                local_458 = *(void ***)(lVar45 + 0x28);
                if (local_12c <= local_130) {
                  FUN_00ffe354(&local_138,auStack_128,0,8);
                }
                *(void ***)(local_138 + (ulong)local_130 * 8) = local_458;
                local_130 = local_130 + 1;
                local_10 = lVar45;
              }
              lVar19 = lVar35;
              if (local_18 != '\0') break;
LAB_00cf6ae4:
              if (lVar35 == 0) goto LAB_00cf6ae8;
            }
            if (local_20 != 0) {
              if (local_20 != *(long *)(lVar45 + 0x28)) {
                local_18 = '\0';
              }
              goto LAB_00cf6ae4;
            }
            local_20 = *(long *)(lVar45 + 0x28);
          } while (lVar35 != 0);
        }
LAB_00cf6ae8:
        FUN_00cd1580(&local_578,lVar39);
        ppvVar28 = (void **)((ulong)local_578 & 0xfffffffffffffff8);
        if (ppvVar28 == (void **)0x0) {
          lVar19 = (long)local_578 >> 2;
LAB_00cf6b14:
          if (((uint)local_8 >> 2 & 1) == 0) {
            local_8 = (long *)0x0;
          }
          else if (((ulong)local_8 & 0xfffffffffffffff8) != 0) {
            *(undefined4 *)(((ulong)local_8 & 0xfffffffffffffff8) + 8) = 0;
          }
          if ((lVar19 != 0) && (ppvVar28 != (void **)0x0)) {
            if (*ppvVar28 != ppvVar28 + 2) {
              free(*ppvVar28);
            }
            operator_delete(ppvVar28);
          }
LAB_00cf6b4c:
          if (local_240 != 1) goto LAB_00cf6b58;
LAB_00cf779c:
          cVar7 = FUN_00cf38f4(lVar39,&local_248,&local_720,param_1[0x3c],param_1[3],param_1[0x3b]);
          if (cVar7 == '\0') goto LAB_00cf6b58;
          iVar48 = iVar48 + -1;
          *(undefined8 *)(*param_1 + lVar21) = *(undefined8 *)(param_1[1] + -8);
          param_1[1] = param_1[1] + -8;
          do {
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x13bc218,0x10);
            if (bVar4) {
              cVar7 = ExclusiveMonitorsStatus();
              DAT_013bc218 = DAT_013bc218 + 1;
            }
          } while (cVar7 != '\0');
          if (DAT_013bc21c == '\0') {
            FUN_01002ae4();
            lVar19 = param_1[1];
            goto LAB_00cf726c;
          }
          goto LAB_00cf7268;
        }
        uVar10 = (ulong)local_578 >> 2 & 1;
        if ((uVar10 != 0) && (lVar19 = 1, *(int *)(ppvVar28 + 1) == 0)) goto LAB_00cf6b14;
        if ((((uint)local_8 >> 2 & 1) != 0) &&
           (plVar38 = (long *)((ulong)local_8 & 0xfffffffffffffff8), plVar38 != (long *)0x0)) {
          if (uVar10 != 0) {
            if ((long *)*plVar38 != plVar38 + 2) {
              free((long *)*plVar38);
            }
            operator_delete(plVar38);
            goto LAB_00cf7788;
          }
          *(undefined4 *)(plVar38 + 1) = 0;
          if (ppvVar28 == (void **)0x0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xcf8b24);
            (*pcVar6)();
          }
          lVar19 = 0;
          local_458 = ppvVar28;
          if (*(int *)((long)plVar38 + 0xc) == 0) {
            FUN_00ffe354(plVar38,plVar38 + 2,0,8);
            lVar19 = (ulong)*(uint *)(plVar38 + 1) << 3;
          }
          *(void ***)(*plVar38 + lVar19) = local_458;
          *(int *)(plVar38 + 1) = (int)plVar38[1] + 1;
          goto LAB_00cf6b4c;
        }
LAB_00cf7788:
        local_8 = local_578;
        if (local_240 == 1) goto LAB_00cf779c;
LAB_00cf6b58:
        if (local_18 == '\0') {
LAB_00cf6b60:
          if ((int)param_1[0x6d] == 0) {
            iVar34 = 0;
            for (lVar19 = *(long *)(lVar27 + 0x50); lVar27 + 0x48 != lVar19;
                lVar19 = *(long *)(lVar19 + 8)) {
              if (lVar19 == 0) {
                local_458 = (void **)0x0;
              }
              else {
                local_458 = (void **)(lVar19 + -0x18);
              }
              lVar45 = param_1[0x6c];
              if ((int)param_1[0x6e] == 0) {
                puVar41 = (undefined8 *)0x0;
LAB_00cf6da4:
                puVar46 = (undefined8 *)FUN_00cf2b64(param_1 + 0x6c,&local_458,&local_458,puVar41);
                *puVar46 = local_458;
                *(undefined4 *)(puVar46 + 1) = 0;
              }
              else {
                uVar9 = (int)param_1[0x6e] - 1;
                uVar10 = (ulong)(((uint)((ulong)local_458 >> 4) & 0xfffffff ^ (uint)local_458 >> 9)
                                & uVar9);
                puVar41 = (undefined8 *)(lVar45 + uVar10 * 0x10);
                ppvVar28 = *(void ***)(lVar45 + uVar10 * 0x10);
                puVar46 = puVar41;
                if (local_458 != ppvVar28) {
                  if (ppvVar28 != (void **)&DAT_fffffffffffffff8) {
                    iVar20 = 1;
                    puVar41 = (undefined8 *)0x0;
                    do {
                      if ((puVar41 == (undefined8 *)0x0) &&
                         (ppvVar28 == (void **)&DAT_fffffffffffffff0)) {
                        puVar41 = puVar46;
                      }
                      uVar8 = (int)uVar10 + iVar20;
                      iVar20 = iVar20 + 1;
                      uVar10 = (ulong)(uVar8 & uVar9);
                      puVar46 = (undefined8 *)(lVar45 + uVar10 * 0x10);
                      ppvVar28 = *(void ***)(lVar45 + uVar10 * 0x10);
                      if (local_458 == ppvVar28) goto LAB_00cf6bc4;
                    } while (ppvVar28 != (void **)&DAT_fffffffffffffff8);
                    if (puVar41 == (undefined8 *)0x0) {
                      puVar41 = puVar46;
                    }
                  }
                  goto LAB_00cf6da4;
                }
              }
LAB_00cf6bc4:
              *(int *)(puVar46 + 1) = iVar34;
              iVar34 = iVar34 + 1;
            }
          }
          if (((ulong)local_8 & 0xfffffffffffffff8) == 0) {
LAB_00cf6c00:
            uVar9 = *(uint *)(param_1 + 0x44);
            lVar45 = *param_1;
            lVar19 = param_1[0x42];
            if (uVar9 == 0) goto LAB_00cf83b4;
LAB_00cf6c1c:
            uVar25 = *(ulong *)(lVar45 + lVar21);
            uVar10 = (ulong)(((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9) & uVar9 - 1);
            ppvVar28 = (void **)(lVar19 + uVar10 * 0x10);
            uVar29 = *(ulong *)(lVar19 + uVar10 * 0x10);
            if (uVar25 != uVar29) {
              if (uVar29 != 0xfffffffffffffff8) {
                iVar34 = 1;
                ppvVar32 = (void **)0x0;
                do {
                  if ((ppvVar32 == (void **)0x0) && (uVar29 == 0xfffffffffffffff0)) {
                    ppvVar32 = ppvVar28;
                  }
                  uVar8 = (int)uVar10 + iVar34;
                  iVar34 = iVar34 + 1;
                  uVar10 = (ulong)(uVar8 & uVar9 - 1);
                  ppvVar28 = (void **)(lVar19 + uVar10 * 0x10);
                  uVar29 = *(ulong *)(lVar19 + uVar10 * 0x10);
                  if (uVar25 == uVar29) goto LAB_00cf6c48;
                } while (uVar29 != 0xfffffffffffffff8);
                if (ppvVar32 != (void **)0x0) {
                  ppvVar28 = ppvVar32;
                }
              }
              iVar34 = (int)param_1[0x43] + 1;
              if (uVar9 * 3 <= (uint)(iVar34 * 4)) goto LAB_00cf83b4;
              if ((uVar9 - *(int *)((long)param_1 + 0x21c)) - iVar34 <= uVar9 >> 3) {
                FUN_00cf4354(param_1 + 0x42);
                FUN_00cf3030(param_1 + 0x42,lVar45 + lVar21,&local_458);
                iVar34 = (int)param_1[0x43] + 1;
                ppvVar28 = local_458;
              }
              goto LAB_00cf8bf4;
            }
          }
          else {
            if ((((uint)local_8 >> 2 & 1) == 0) ||
               (*(int *)(((ulong)local_8 & 0xfffffffffffffff8) + 8) != 0)) {
              FUN_00cf29e8(param_1[0x4e] + lVar21,&local_8);
              goto LAB_00cf6c00;
            }
            uVar9 = *(uint *)(param_1 + 0x44);
            lVar45 = *param_1;
            lVar19 = param_1[0x42];
            if (uVar9 != 0) goto LAB_00cf6c1c;
LAB_00cf83b4:
            FUN_00cf4354(param_1 + 0x42,uVar9 * 2);
            lVar19 = param_1[0x42];
            if ((int)param_1[0x44] == 0) {
              *(int *)(param_1 + 0x43) = (int)param_1[0x43] + 1;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xcf8edc);
              (*pcVar6)();
            }
            uVar9 = (int)param_1[0x44] - 1;
            uVar29 = *(ulong *)(lVar45 + lVar21);
            uVar10 = (ulong)(((uint)(uVar29 >> 4) & 0xfffffff ^ (uint)uVar29 >> 9) & uVar9);
            ppvVar32 = (void **)(lVar19 + uVar10 * 0x10);
            uVar25 = *(ulong *)(lVar19 + uVar10 * 0x10);
            if ((uVar29 == uVar25) || (uVar25 == 0xfffffffffffffff8)) {
LAB_00cf83f8:
              ppvVar28 = ppvVar32;
              iVar34 = (int)param_1[0x43] + 1;
            }
            else {
              iVar34 = 1;
              ppvVar28 = (void **)0x0;
              do {
                if ((ppvVar28 == (void **)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                  ppvVar28 = ppvVar32;
                }
                uVar8 = (int)uVar10 + iVar34;
                iVar34 = iVar34 + 1;
                uVar10 = (ulong)(uVar8 & uVar9);
                ppvVar32 = (void **)(lVar19 + uVar10 * 0x10);
                uVar25 = *(ulong *)(lVar19 + uVar10 * 0x10);
                if (uVar29 == uVar25) goto LAB_00cf83f8;
              } while (uVar25 != 0xfffffffffffffff8);
              if (ppvVar28 == (void **)0x0) goto LAB_00cf83f8;
              iVar34 = (int)param_1[0x43] + 1;
            }
LAB_00cf8bf4:
            *(int *)(param_1 + 0x43) = iVar34;
            if (*ppvVar28 != (void *)0xfffffffffffffff8) {
              *(int *)((long)param_1 + 0x21c) = *(int *)((long)param_1 + 0x21c) + -1;
            }
            *ppvVar28 = *(void **)(lVar45 + lVar21);
            *(undefined4 *)(ppvVar28 + 1) = 0;
          }
LAB_00cf6c48:
          *(int *)(ppvVar28 + 1) = iVar48;
          plVar40 = local_248 + local_240;
          local_688 = (long *)&DAT_00000020;
          local_680 = 0;
          local_698 = local_678;
          local_690 = local_678;
          plVar13 = local_688;
          plVar38 = local_248;
          puVar23 = local_138;
          while( true ) {
            local_688 = plVar13;
            local_138 = puVar23;
            if (plVar38 == plVar40) break;
            lVar19 = *plVar38;
            if (local_698 == local_690) {
              local_688._4_4_ = (uint)((ulong)plVar13 >> 0x20);
              uVar9 = local_688._4_4_;
              plVar42 = local_698 + local_688._4_4_;
              if (plVar42 == local_698) {
LAB_00cf6c84:
                local_688._0_4_ = (uint)plVar13;
                if ((uint)local_688 <= local_688._4_4_) goto LAB_00cf6c90;
                local_688 = (long *)CONCAT44(local_688._4_4_ + 1,(uint)local_688);
                *plVar42 = lVar19;
                plVar26 = local_698 + uVar9;
                goto LAB_00cf6c9c;
              }
              plVar26 = (long *)0x0;
              lVar45 = *local_698;
              plVar11 = local_698;
              while (lVar19 != lVar45) {
                if (lVar45 == -2) {
                  plVar26 = plVar11;
                }
                plVar11 = plVar11 + 1;
                if (plVar42 == plVar11) {
                  if (plVar26 == (long *)0x0) goto LAB_00cf6c84;
                  *plVar26 = lVar19;
                  local_680 = local_680 + -1;
                  if (local_690 == local_698) goto LAB_00cf6d54;
                  goto LAB_00cf6ca8;
                }
                lVar45 = *plVar11;
              }
            }
            else {
LAB_00cf6c90:
              plVar26 = (long *)FUN_00ffdf30(&local_698);
LAB_00cf6c9c:
              if (local_690 == local_698) {
LAB_00cf6d54:
                plVar42 = local_698 + ((ulong)local_688 >> 0x20);
                plVar11 = plVar26;
                plVar13 = local_688;
              }
              else {
LAB_00cf6ca8:
                plVar42 = local_690 + ((ulong)local_688 & 0xffffffff);
                plVar11 = plVar26;
                plVar13 = local_688;
              }
            }
            local_688 = plVar13;
            if (plVar42 != plVar11) {
              lVar19 = *plVar11;
              while ((lVar19 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar42))) {
                lVar19 = *plVar11;
              }
            }
            plVar38 = plVar38 + 1;
            plVar13 = local_688;
            puVar23 = local_138;
          }
          uVar25 = (ulong)local_130;
          local_458 = &local_448;
          __n = uVar25 << 3;
          uVar10 = (long)__n >> 3;
          local_568 = 0x20;
          local_560 = 0;
          local_450 = 0x4000000000;
          local_578 = local_558;
          local_570 = local_558;
          if (uVar10 < 0x41) {
            uVar29 = 0;
            ppvVar28 = local_458;
          }
          else {
            FUN_00ffe354(&local_458,local_458,uVar10,8);
            uVar29 = local_450 & 0xffffffff;
            ppvVar28 = local_458 + uVar29;
          }
          if (uVar25 == 0) {
            iVar34 = (int)uVar29;
            local_450._4_4_ = (uint)(local_450 >> 0x20);
            local_450 = CONCAT44(local_450._4_4_,iVar34);
          }
          else {
            memcpy(ppvVar28,puVar23,__n);
            uVar29 = (local_450 & 0xffffffff) + uVar10;
            iVar34 = (int)uVar29;
            local_450 = CONCAT44(local_450._4_4_,iVar34);
          }
          if (iVar34 != 0) {
            uVar29 = uVar29 & 0xffffffff;
            uVar9 = 0;
            uVar10 = 0;
            pvVar47 = *local_458;
            if (local_698 == local_690) goto LAB_00cf6f48;
LAB_00cf6e80:
            plVar38 = (long *)FUN_00ffdd34(&local_698,pvVar47);
            if (pvVar47 == (void *)*plVar38) {
              if (local_698 == local_690) {
                plVar13 = local_698 + local_688._4_4_;
                plVar40 = plVar38;
                goto LAB_00cf6f90;
              }
              plVar40 = local_690 + ((ulong)local_688 & 0xffffffff);
              plVar13 = plVar40;
              if (plVar38 != plVar40) {
                plVar42 = local_690;
                if (1 < (long)pvVar47 + 2U) goto LAB_00cf6fb4;
                goto LAB_00cf76d0;
              }
            }
            else {
              if (local_698 == local_690) {
                plVar13 = local_698 + local_688._4_4_;
                plVar40 = plVar13;
                goto LAB_00cf6f90;
              }
              plVar40 = local_690 + ((ulong)local_688 & 0xffffffff);
              plVar13 = plVar40;
            }
LAB_00cf6eb4:
            do {
              if (plVar13 != plVar40) {
                lVar19 = *(long *)((long)pvVar47 + 0x30);
                while( true ) {
                  while( true ) {
                    if (lVar19 == 0) {
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(1000,0xcf6ef8);
                      (*pcVar6)();
                    }
                    if (*(char *)(lVar19 + -8) == '8') break;
                    if (((*(char *)(lVar19 + -8) != '7') || (lVar19 == 0x18)) ||
                       (*(long *)(lVar19 + -0x30) == 0)) goto LAB_00cf6ee8;
                    if (lVar39 == *(long *)(lVar19 + -0x30)) goto LAB_00cf6f20;
                    lVar19 = *(long *)(lVar19 + 8);
                  }
                  if (((lVar19 != 0x18) && (*(long *)(lVar19 + -0x30) != 0)) &&
                     (lVar39 == *(long *)(lVar19 + -0x30))) break;
LAB_00cf6ee8:
                  lVar19 = *(long *)(lVar19 + 8);
                }
                uVar9 = uVar9 - 1;
                uVar29 = (ulong)((int)uVar29 - 1);
                local_458[uVar10] = local_458[(local_450 & 0xffffffff) - 1];
                local_450 = CONCAT44(local_450._4_4_,(uint)local_450 + -1);
              }
LAB_00cf6f20:
              uVar9 = uVar9 + 1;
              if (uVar9 == (uint)uVar29) {
                uVar9 = (uint)local_450;
                goto LAB_00cf6ff0;
              }
              uVar10 = (ulong)uVar9;
              pvVar47 = local_458[uVar9];
              if (local_698 != local_690) goto LAB_00cf6e80;
LAB_00cf6f48:
              plVar13 = local_698 + ((ulong)local_688 >> 0x20);
              plVar40 = local_698;
              if (local_698 == plVar13) {
                plVar13 = local_698;
              }
              else {
                pvVar12 = (void *)*local_698;
                while (pvVar47 != pvVar12) {
                  plVar40 = plVar40 + 1;
                  if (plVar13 == plVar40) {
                    plVar40 = plVar13;
                    goto LAB_00cf6f90;
                  }
                  pvVar12 = (void *)*plVar40;
                }
              }
LAB_00cf6f90:
              if (plVar40 != plVar13) {
                plVar42 = local_698;
                plVar38 = plVar40;
                if (*plVar40 + 2U < 2) {
LAB_00cf76d0:
                  do {
                    plVar40 = plVar38 + 1;
                    if (plVar40 == plVar13) goto LAB_00cf6fa8;
                    plVar38 = plVar40;
                  } while (*plVar40 + 2U < 2);
                  if (local_698 == plVar42) goto LAB_00cf76f8;
                }
                else {
LAB_00cf6fa8:
                  if (local_698 == plVar42) {
LAB_00cf76f8:
                    plVar13 = local_698 + ((ulong)local_688 >> 0x20);
                    goto LAB_00cf6eb4;
                  }
                }
                plVar38 = plVar40;
LAB_00cf6fb4:
                plVar40 = plVar38;
                plVar13 = plVar42 + (uint)local_688;
              }
            } while( true );
          }
          uVar9 = 0;
LAB_00cf6ff0:
          uVar10 = local_568;
          while (local_568 = uVar10, uVar9 != 0) {
            pvVar47 = local_458[(ulong)uVar9 - 1];
            local_450._4_4_ = (uint)(local_450 >> 0x20);
            local_450 = CONCAT44(local_450._4_4_,uVar9 - 1);
            if (local_578 == local_570) {
              local_568._4_4_ = (uint)(uVar10 >> 0x20);
              uVar9 = local_568._4_4_;
              plVar38 = local_578 + local_568._4_4_;
              if (local_578 == plVar38) {
LAB_00cf828c:
                local_568._0_4_ = (uint)uVar10;
                if ((uint)local_568 <= local_568._4_4_) goto LAB_00cf7018;
                local_568 = CONCAT44(local_568._4_4_ + 1,(uint)local_568);
                *plVar38 = (long)pvVar47;
                cVar7 = '\x01';
                plVar13 = local_578 + uVar9;
                goto LAB_00cf702c;
              }
              plVar13 = (long *)0x0;
              pvVar12 = (void *)*local_578;
              plVar40 = local_578;
              while (pvVar47 != pvVar12) {
                if (pvVar12 == (void *)0xfffffffffffffffe) {
                  plVar13 = plVar40;
                }
                plVar40 = plVar40 + 1;
                if (plVar38 == plVar40) {
                  if (plVar13 == (long *)0x0) goto LAB_00cf828c;
                  *plVar13 = (long)pvVar47;
                  cVar7 = '\x01';
                  local_560 = local_560 + -1;
                  if (local_570 == local_578) goto LAB_00cf7968;
                  goto LAB_00cf7038;
                }
                pvVar12 = (void *)*plVar40;
              }
              cVar7 = '\0';
            }
            else {
LAB_00cf7018:
              plVar13 = (long *)FUN_00ffdf30(&local_578,pvVar47);
              cVar7 = extraout_w1;
LAB_00cf702c:
              if (local_570 == local_578) {
LAB_00cf7968:
                plVar38 = local_578 + (local_568 >> 0x20);
                plVar40 = plVar13;
              }
              else {
LAB_00cf7038:
                plVar38 = local_570 + (local_568 & 0xffffffff);
                plVar40 = plVar13;
              }
            }
            if (plVar38 != plVar40) {
              lVar19 = *plVar40;
              while ((lVar19 + 2U < 2 && (plVar40 = plVar40 + 1, plVar40 != plVar38))) {
                lVar19 = *plVar40;
              }
            }
            if (cVar7 != '\0') {
              lVar19 = *(long *)((long)pvVar47 + 8);
              if (lVar19 == 0) {
                lVar19 = 0;
              }
              else {
                do {
                  lVar39 = FUN_00f0b6b8(lVar19);
                  if ((byte)(*(char *)(lVar39 + 0x10) - 0x19U) < 10) break;
                  lVar19 = *(long *)(lVar19 + 8);
                } while (lVar19 != 0);
              }
              do {
                if (lVar19 == 0) break;
                lVar39 = FUN_00f0b6b8(lVar19);
                puVar15 = *(ulong **)(lVar39 + 0x28);
                local_6d8 = puVar15;
                if (local_698 == local_690) {
                  plVar40 = local_698 + ((ulong)local_688 >> 0x20);
                  plVar38 = local_698;
                  if (local_698 == plVar40) {
                    plVar40 = local_698;
                  }
                  else {
                    puVar30 = (ulong *)*local_698;
                    while (puVar15 != puVar30) {
                      plVar38 = plVar38 + 1;
                      if (plVar40 == plVar38) {
                        plVar38 = plVar40;
                        goto LAB_00cf8104;
                      }
                      puVar30 = (ulong *)*plVar38;
                    }
                  }
LAB_00cf8104:
                  if (plVar38 == plVar40) goto LAB_00cf78c8;
                  plVar42 = local_698;
                  plVar13 = plVar38;
                  if (*plVar38 + 2U < 2) {
LAB_00cf8194:
                    do {
                      plVar38 = plVar13 + 1;
                      if (plVar38 == plVar40) goto LAB_00cf811c;
                      plVar13 = plVar38;
                    } while (*plVar38 + 2U < 2);
                    if (local_698 == plVar42) goto LAB_00cf81bc;
                  }
                  else {
LAB_00cf811c:
                    if (local_698 == plVar42) {
LAB_00cf81bc:
                      plVar40 = local_698 + ((ulong)local_688 >> 0x20);
                      goto LAB_00cf78c8;
                    }
                  }
                  uVar10 = (ulong)local_688 & 0xffffffff;
                  plVar13 = plVar38;
LAB_00cf8128:
                  if (plVar42 + uVar10 == plVar13) goto LAB_00cf8134;
                }
                else {
                  plVar13 = (long *)FUN_00ffdd34(&local_698,puVar15);
                  if (puVar15 == (ulong *)*plVar13) {
                    if (local_698 == local_690) {
                      plVar38 = plVar13;
                      plVar40 = local_698 + local_688._4_4_;
                      goto LAB_00cf8104;
                    }
                    uVar10 = (ulong)local_688 & 0xffffffff;
                    plVar38 = local_690 + uVar10;
                    plVar40 = plVar38;
                    if (plVar13 == plVar38) goto LAB_00cf78c8;
                    plVar42 = local_690;
                    if ((long)puVar15 + 2U < 2) goto LAB_00cf8194;
                    goto LAB_00cf8128;
                  }
                  if (local_698 == local_690) {
                    plVar38 = local_698 + local_688._4_4_;
                    plVar40 = local_698 + local_688._4_4_;
                    goto LAB_00cf8104;
                  }
                  plVar38 = local_690 + ((ulong)local_688 & 0xffffffff);
                  plVar40 = plVar38;
LAB_00cf78c8:
                  if (plVar40 == plVar38) {
LAB_00cf8134:
                    if (local_450._4_4_ <= (uint)local_450) {
                      FUN_00ffe354(&local_458,&local_448,0,8);
                    }
                    local_458[(uint)local_450] = local_6d8;
                    local_450 = CONCAT44(local_450._4_4_,(uint)local_450 + 1);
                  }
                }
                do {
                  lVar19 = *(long *)(lVar19 + 8);
                  if (lVar19 == 0) goto LAB_00cf705c;
                  lVar39 = FUN_00f0b6b8(lVar19);
                } while (9 < (byte)(*(char *)(lVar39 + 0x10) - 0x19U));
              } while( true );
            }
LAB_00cf705c:
            uVar10 = local_568;
            uVar9 = (uint)local_450;
          }
          if (local_458 != &local_448) {
            free(local_458);
          }
          local_6b0 = 1;
          local_458 = &local_448;
          local_450 = 0x2000000000;
          local_6a8 = &local_578;
          local_6a0 = &local_698;
          FUN_00da8be0(&local_6c0,&local_458);
          ppvVar28 = local_458;
          uVar10 = local_450 & 0xffffffff;
          if ((uint)local_450 < 2) {
            ppvVar28 = local_458 + uVar10;
LAB_00cf70c4:
            if (local_458 != ppvVar28) {
              iVar34 = 0;
              ppvVar32 = local_458;
LAB_00cf711c:
              local_740 = *ppvVar32;
              uVar9 = *(uint *)(param_1 + 0x6e);
              lVar19 = param_1[0x6c];
              if (uVar9 != 0) {
                uVar10 = (ulong)(((uint)((ulong)local_740 >> 4) & 0xfffffff ^ (uint)local_740 >> 9)
                                & uVar9 - 1);
                puVar15 = (ulong *)(lVar19 + uVar10 * 0x10);
                pvVar47 = *(void **)(lVar19 + uVar10 * 0x10);
                if (local_740 != pvVar47) {
                  if (pvVar47 != (void *)0xfffffffffffffff8) {
                    iVar20 = 1;
                    puVar30 = (ulong *)0x0;
                    do {
                      if ((puVar30 == (ulong *)0x0) && (pvVar47 == (void *)0xfffffffffffffff0)) {
                        puVar30 = puVar15;
                      }
                      uVar8 = (int)uVar10 + iVar20;
                      iVar20 = iVar20 + 1;
                      uVar10 = (ulong)(uVar8 & uVar9 - 1);
                      puVar15 = (ulong *)(lVar19 + uVar10 * 0x10);
                      pvVar47 = *(void **)(lVar19 + uVar10 * 0x10);
                      if (local_740 == pvVar47) goto LAB_00cf7154;
                    } while (pvVar47 != (void *)0xfffffffffffffff8);
                    if (puVar30 != (ulong *)0x0) {
                      puVar15 = puVar30;
                    }
                  }
                  iVar20 = (int)param_1[0x6d] + 1;
                  if (uVar9 * 3 <= (uint)(iVar20 * 4)) goto LAB_00cf8250;
                  if ((uVar9 - *(int *)((long)param_1 + 0x36c)) - iVar20 <= uVar9 >> 3)
                  goto LAB_00cf8254;
                  goto LAB_00cf79b4;
                }
LAB_00cf7154:
                iVar20 = (int)puVar15[1];
                uVar9 = *(uint *)(param_1 + 0x47);
                local_6f0 = (long *)CONCAT44(iVar48,iVar20);
                lVar19 = param_1[0x45];
                if (uVar9 != 0) goto LAB_00cf716c;
LAB_00cf79f0:
                uVar9 = uVar9 * 2;
LAB_00cf79f4:
                FUN_00cf44f0(param_1 + 0x45,uVar9);
                FUN_00cf30dc(param_1 + 0x45,&local_6f0,&local_6d8);
                iVar31 = (int)param_1[0x46] + 1;
                puVar15 = local_6d8;
                iVar20 = (int)local_6f0;
LAB_00cf7a24:
                *(int *)(param_1 + 0x46) = iVar31;
                if (((int)*puVar15 != -1) || (*(int *)((long)puVar15 + 4) != -1)) {
                  *(int *)((long)param_1 + 0x234) = *(int *)((long)param_1 + 0x234) + -1;
                }
                *(int *)puVar15 = iVar20;
                *(int *)((long)puVar15 + 4) = local_6f0._4_4_;
                puVar15[1] = 0;
LAB_00cf7a50:
                lVar19 = *param_1;
                uVar9 = *(uint *)(param_1 + 0x71);
                local_738 = local_740;
                lVar39 = param_1[0x6f];
                uVar14 = *(undefined8 *)(*(long *)(lVar19 + lVar21) + 0x38);
                if (uVar9 == 0) {
LAB_00cf8b24:
                  uVar9 = uVar9 * 2;
LAB_00cf8b28:
                  FUN_00809138(param_1 + 0x6f,uVar9);
                  FUN_00803528(param_1 + 0x6f,&local_738,&local_6d8);
                  iVar20 = (int)param_1[0x70] + 1;
                  puVar22 = local_6d8;
LAB_00cf843c:
                  *(int *)(param_1 + 0x70) = iVar20;
                  if (*puVar22 != 0xfffffffffffffff8) {
                    *(int *)((long)param_1 + 900) = *(int *)((long)param_1 + 900) + -1;
                  }
                  *puVar22 = (ulong)local_738;
                  *(int *)(puVar22 + 1) = 0;
LAB_00cf8464:
                  lVar19 = *(long *)((long)local_738 + 8);
                  if (lVar19 != 0) {
LAB_00cf8470:
                    lVar39 = FUN_00f0b6b8(lVar19);
                    if (9 < (byte)(*(char *)(lVar39 + 0x10) - 0x19U)) goto LAB_00cf84e0;
                    iVar20 = 0;
                    while (lVar19 = *(long *)(lVar19 + 8), lVar19 != 0) {
                      while( true ) {
                        lVar39 = FUN_00f0b6b8(lVar19);
                        if (9 < (byte)(*(char *)(lVar39 + 0x10) - 0x19U)) break;
                        lVar19 = *(long *)(lVar19 + 8);
                        iVar20 = iVar20 + 1;
                        if (lVar19 == 0) goto LAB_00cf84c0;
                      }
                    }
LAB_00cf84c0:
                    iVar31 = iVar20 + 1;
                    iVar20 = iVar20 + 2;
                    goto LAB_00cf84cc;
                  }
                  iVar31 = 0;
                  iVar20 = 1;
                  goto LAB_00cf84cc;
                }
                uVar10 = (ulong)(uVar9 - 1 &
                                ((uint)((ulong)local_740 >> 4) & 0xfffffff ^ (uint)local_740 >> 9));
                puVar30 = (ulong *)(lVar39 + uVar10 * 0x10);
                pvVar47 = *(void **)(lVar39 + uVar10 * 0x10);
                puVar22 = puVar30;
                if (local_740 != pvVar47) {
                  if (pvVar47 != (void *)0xfffffffffffffff8) {
                    iVar20 = 1;
                    puVar30 = (ulong *)0x0;
                    do {
                      if ((puVar30 == (ulong *)0x0) && (pvVar47 == (void *)0xfffffffffffffff0)) {
                        puVar30 = puVar22;
                      }
                      uVar8 = (int)uVar10 + iVar20;
                      iVar20 = iVar20 + 1;
                      uVar10 = (ulong)(uVar8 & uVar9 - 1);
                      puVar22 = (ulong *)(lVar39 + uVar10 * 0x10);
                      pvVar47 = *(void **)(lVar39 + uVar10 * 0x10);
                      if (local_740 == pvVar47) goto LAB_00cf7aa4;
                    } while (pvVar47 != (void *)0xfffffffffffffff8);
                    if (puVar30 == (ulong *)0x0) {
                      puVar30 = puVar22;
                    }
                  }
                  iVar20 = (int)param_1[0x70] + 1;
                  if (uVar9 * 3 <= (uint)(iVar20 * 4)) goto LAB_00cf8b24;
                  puVar22 = puVar30;
                  if ((uVar9 - *(int *)((long)param_1 + 900)) - iVar20 <= uVar9 >> 3)
                  goto LAB_00cf8b28;
                  goto LAB_00cf843c;
                }
LAB_00cf7aa4:
                if ((int)puVar22[1] == 0) goto LAB_00cf8464;
                iVar31 = (int)puVar22[1] + -1;
                goto LAB_00cf7ab4;
              }
LAB_00cf8250:
              uVar9 = uVar9 * 2;
LAB_00cf8254:
              FUN_00b5447c(param_1 + 0x6c,uVar9);
              FUN_00b51044(param_1 + 0x6c,&local_740,&local_6d8);
              iVar20 = (int)param_1[0x6d] + 1;
              puVar15 = local_6d8;
LAB_00cf79b4:
              *(int *)(param_1 + 0x6d) = iVar20;
              if (*puVar15 != 0xfffffffffffffff8) {
                *(int *)((long)param_1 + 0x36c) = *(int *)((long)param_1 + 0x36c) + -1;
              }
              *puVar15 = (ulong)local_740;
              iVar20 = 0;
              *(int *)(puVar15 + 1) = 0;
              uVar9 = *(uint *)(param_1 + 0x47);
              local_6f0 = (long *)(uVar44 << 0x20);
              lVar19 = param_1[0x45];
              if (uVar9 == 0) goto LAB_00cf79f0;
LAB_00cf716c:
              iVar31 = 1;
              puVar30 = (ulong *)0x0;
              lVar39 = CONCAT44(iVar20 * 0x25,iVar48 * 0x25);
              uVar10 = (lVar39 - (lVar39 << 0x20)) - 1;
              uVar10 = (uVar10 ^ uVar10 >> 0x16) * -0x1fff - 1;
              uVar10 = (uVar10 ^ uVar10 >> 8) * 9;
              uVar10 = (uVar10 ^ uVar10 >> 0xf) * -0x7ffffff - 1;
              uVar10 = (ulong)(uVar9 - 1 & ((uint)uVar10 ^ (uint)(uVar10 >> 0x1f)));
              puVar15 = (ulong *)(lVar19 + uVar10 * 0x10);
              iVar33 = *(int *)(lVar19 + uVar10 * 0x10);
              if (iVar33 == iVar20) goto LAB_00cf7200;
              do {
                do {
                  if (iVar33 == -1) {
                    if (*(int *)((long)puVar15 + 4) == -1) {
                      iVar31 = (int)param_1[0x46] + 1;
                      if (puVar30 == (ulong *)0x0) {
                        puVar30 = puVar15;
                      }
                      if (uVar9 * 3 <= (uint)(iVar31 * 4)) goto LAB_00cf79f0;
                      if ((uVar9 - *(int *)((long)param_1 + 0x234)) - iVar31 <= uVar9 >> 3)
                      goto LAB_00cf79f4;
                      puVar15 = puVar30;
                      goto LAB_00cf7a24;
                    }
                  }
                  else if (((iVar33 == -2) && (*(int *)((long)puVar15 + 4) == -2)) &&
                          (puVar30 == (ulong *)0x0)) {
                    puVar30 = puVar15;
                  }
                  uVar8 = iVar31 + (int)uVar10;
                  iVar31 = iVar31 + 1;
                  uVar10 = (ulong)(uVar8 & uVar9 - 1);
                  puVar15 = (ulong *)(lVar19 + uVar10 * 0x10);
                  iVar33 = *(int *)(lVar19 + uVar10 * 0x10);
                } while (iVar33 != iVar20);
LAB_00cf7200:
              } while (iVar48 != *(int *)((long)puVar15 + 4));
              if (puVar15[1] == 0) goto LAB_00cf7a50;
              goto LAB_00cf7218;
            }
          }
          else {
            ppvVar32 = local_458 + uVar10;
            if (local_458 != ppvVar32) {
              FUN_00cf1a08(local_458,ppvVar32,(0x3f - LZCOUNT((long)(uVar10 * 8) >> 3)) * 2,param_1)
              ;
              if (uVar10 * 8 < 0x88) {
                FUN_00cf1000(ppvVar28,ppvVar32,param_1);
                ppvVar28 = local_458 + (local_450 & 0xffffffff);
              }
              else {
                ppvVar5 = ppvVar28 + 0x10;
                FUN_00cf1000(ppvVar28,ppvVar5,param_1);
                for (; ppvVar32 != ppvVar5; ppvVar5 = ppvVar5 + 1) {
                  FUN_00cf0f00(ppvVar5,param_1);
                }
                ppvVar28 = local_458 + (local_450 & 0xffffffff);
              }
              goto LAB_00cf70c4;
            }
          }
LAB_00cf7230:
          if (local_458 != &local_448) {
            free(local_458);
          }
          if (local_578 != local_570) {
            free(local_570);
          }
          if (local_698 != local_690) {
            free(local_690);
          }
          goto LAB_00cf7268;
        }
        cVar7 = FUN_00cf5e44(lVar39,&local_248,&local_720,param_1[0x3c],param_1[3],param_1[0x3b]);
        if (cVar7 == '\0') goto LAB_00cf6b60;
        iVar48 = iVar48 + -1;
        *(undefined8 *)(*param_1 + lVar21) = *(undefined8 *)(param_1[1] + -8);
        lVar19 = param_1[1] + -8;
        param_1[1] = lVar19;
      }
LAB_00cf726c:
      lVar21 = *param_1;
      uVar44 = (ulong)(iVar48 + 1);
      plVar38 = (long *)(lVar19 - lVar21);
      uVar10 = (long)plVar38 >> 3;
    } while (uVar44 != uVar10);
  }
  if (lVar19 == lVar21) goto LAB_00cf7fa0;
  if (local_718 == 0) {
    if (local_714 == 0) goto LAB_00cf72a4;
    if ((local_710 == 0) || (local_710 < 0x41)) goto LAB_00cf89c4;
    operator_delete(local_720);
    lVar21 = *param_1;
    local_710 = 0;
    plVar38 = (long *)(param_1[1] - lVar21);
    local_720 = (undefined8 *)0x0;
    local_718 = 0;
    uVar10 = (long)plVar38 >> 3;
    local_714 = 0;
    if (uVar10 == 0) goto LAB_00cf72b4;
LAB_00cf8920:
    local_6c8 = (long *)0x0;
    local_6d0 = (long *)0x0;
    local_6d8 = (ulong *)0x0;
    if (0x1fffffffffffffff < uVar10) goto LAB_00cf92a0;
    local_6d8 = operator_new((ulong)plVar38);
    plVar38 = (long *)((long)local_6d8 + (long)plVar38);
    local_6c8 = plVar38;
    memset(local_6d8,0,uVar10 << 3);
    lVar21 = *param_1;
    plVar40 = (long *)(param_1[1] - lVar21);
    uVar10 = (long)plVar40 >> 3;
  }
  else {
    if (((uint)(local_718 * 4) < local_710) && (0x40 < local_710)) {
      if ((local_718 + -1 == 0) ||
         (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(local_718 + -1) & 0x1f), (int)uVar9 < 0x41)) {
        uVar9 = 0x40;
LAB_00cf8f34:
        operator_delete(local_720);
        uVar9 = (uVar9 << 2) / 3 + 1;
        uVar9 = uVar9 | uVar9 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        lVar21 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
        local_710 = (uint)lVar21;
        local_720 = operator_new(lVar21 * 0x10);
        for (puVar41 = local_720; puVar41 != local_720 + (ulong)local_710 * 2; puVar41 = puVar41 + 2
            ) {
          if (puVar41 != (undefined8 *)0x0) {
            *puVar41 = 0xfffffffffffffff8;
          }
        }
      }
      else {
        if (local_710 != uVar9) goto LAB_00cf8f34;
        local_718 = 0;
        local_714 = 0;
        puVar41 = local_720;
        if (local_720 == local_720 + (ulong)local_710 * 2) {
          plVar38 = (long *)(param_1[1] - lVar21);
          uVar10 = (long)plVar38 >> 3;
          goto LAB_00cf72a4;
        }
        do {
          if (puVar41 != (undefined8 *)0x0) {
            *puVar41 = 0xfffffffffffffff8;
          }
          puVar41 = puVar41 + 2;
        } while (local_720 + (ulong)local_710 * 2 != puVar41);
      }
      local_714 = 0;
      local_718 = 0;
      lVar21 = *param_1;
      plVar38 = (long *)(param_1[1] - lVar21);
      uVar10 = (long)plVar38 >> 3;
    }
    else {
LAB_00cf89c4:
      puVar41 = local_720;
      if (local_720 != local_720 + (ulong)local_710 * 2) {
        do {
          puVar46 = puVar41 + 2;
          *puVar41 = 0xfffffffffffffff8;
          puVar41 = puVar46;
        } while (local_720 + (ulong)local_710 * 2 != puVar46);
        lVar21 = *param_1;
        plVar38 = (long *)(param_1[1] - lVar21);
        uVar10 = (long)plVar38 >> 3;
      }
      local_718 = 0;
      local_714 = 0;
    }
LAB_00cf72a4:
    if (uVar10 != 0) goto LAB_00cf8920;
LAB_00cf72b4:
    uVar10 = 0;
    local_6d8 = (ulong *)0x0;
    plVar40 = plVar38;
    local_6c8 = plVar38;
  }
  local_6d0 = plVar38;
  if ((int)uVar10 != 0) {
    lVar19 = 0;
    while( true ) {
      puVar15 = local_6d8;
      uVar14 = FUN_00e939c8(*(undefined8 *)(*(long *)(lVar21 + lVar19) + 0x38));
      *(undefined8 *)((long)puVar15 + lVar19) = uVar14;
      lVar19 = lVar19 + 8;
      if (lVar19 == ((ulong)((int)uVar10 - 1) + 1) * 8) break;
      lVar21 = *param_1;
    }
    plVar40 = (long *)(param_1[1] - *param_1);
    uVar10 = (long)plVar40 >> 3;
  }
  local_698 = (long *)0x0;
  local_690 = (long *)0x0;
  local_688 = (long *)0x0;
  if (uVar10 == 0) {
    lVar21 = *(long *)(lVar27 + 0x50);
    local_688 = plVar40;
    if (lVar21 == 0) goto LAB_00cf8c78;
LAB_00cf7340:
    local_458 = (void **)(lVar21 + -0x18);
  }
  else {
    if (0x1fffffffffffffff < uVar10) {
LAB_00cf92a0:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_698 = operator_new((ulong)plVar40);
    local_688 = (long *)((long)local_698 + (long)plVar40);
    plVar38 = local_698;
    do {
      if (plVar38 != (long *)0x0) {
        *plVar38 = 0;
      }
      uVar10 = uVar10 - 1;
      plVar38 = plVar38 + 1;
    } while (uVar10 != 0);
    lVar21 = *(long *)(lVar27 + 0x50);
    if (lVar21 != 0) goto LAB_00cf7340;
LAB_00cf8c78:
    local_458 = (void **)0x0;
  }
  local_568 = 0;
  local_570 = (long *)0x0;
  local_578 = (long *)0x0;
  local_690 = local_688;
  FUN_00cf09c0(&local_578,&local_458,&local_6d8,&local_698);
  do {
    plVar40 = local_570;
    local_458 = (void **)local_570[-8];
    local_450 = local_570[-7];
    local_448 = (void *)local_570[-6];
    local_570[-6] = 0;
    local_440 = local_570[-5];
    local_570[-5] = 0;
    local_438 = local_570[-4];
    local_570[-4] = 0;
    local_430 = (long *)local_570[-3];
    local_570[-3] = 0;
    local_428 = (long *)local_570[-2];
    local_570[-2] = 0;
    local_420 = local_570[-1];
    local_570[-1] = 0;
    plVar13 = (long *)local_570[-2];
    plVar38 = (long *)local_570[-3];
    local_570 = local_570 + -8;
    for (; plVar38 != plVar13; plVar38 = plVar38 + 1) {
      if (*plVar38 != 0) {
        FUN_00ef1b74(plVar38);
      }
    }
    pvVar47 = (void *)plVar40[-3];
    if (pvVar47 != (void *)0x0) {
      operator_delete(pvVar47);
    }
    pvVar47 = (void *)plVar40[-6];
    if (pvVar47 != (void *)0x0) {
      operator_delete(pvVar47);
    }
    FUN_00cf48c0(param_1,local_458,local_450,&local_448,&local_430,&local_578);
    plVar40 = local_428;
    plVar38 = local_430;
    if (local_430 != local_428) {
      do {
        if (*plVar38 != 0) {
          FUN_00ef1b74(plVar38);
        }
        plVar38 = plVar38 + 1;
      } while (plVar40 != plVar38);
      plVar40 = local_430;
    }
    if (plVar40 != (long *)0x0) {
      operator_delete(plVar40);
    }
    if (local_448 != (void *)0x0) {
      operator_delete(local_448);
    }
  } while (local_578 != local_570);
  if ((void *)param_1[0x58] == (void *)param_1[0x59]) {
LAB_00cf7bec:
    *(undefined4 *)((long)param_1 + 0x2d4) = 0;
    *(undefined4 *)(param_1 + 0x5b) = 0;
    puVar46 = (undefined8 *)param_1[1];
    puVar41 = (undefined8 *)*param_1;
    if (puVar46 != puVar41) {
LAB_00cf7c04:
      do {
        puVar36 = (undefined8 *)*puVar41;
        if (puVar36[1] != 0) {
          uVar14 = FUN_00e939c8(*puVar36);
          FUN_00f11284(puVar36,uVar14);
        }
        puVar41 = puVar41 + 1;
        FUN_00ecdbac(puVar36);
      } while (puVar46 != puVar41);
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x5a);
    if ((uVar9 <= (uint)((*(int *)((long)param_1 + 0x2d4) - (int)param_1[0x5b]) * 4)) ||
       (uVar9 < 0x21)) {
      memset((void *)param_1[0x59],-1,(ulong)uVar9 << 3);
      goto LAB_00cf7bec;
    }
    FUN_00ffdc60(param_1 + 0x58);
    puVar46 = (undefined8 *)param_1[1];
    puVar41 = (undefined8 *)*param_1;
    if (puVar46 != puVar41) goto LAB_00cf7c04;
  }
  puVar15 = (ulong *)param_1[0x4e];
  puVar30 = puVar15 + *(uint *)(param_1 + 0x4f);
  for (; puVar15 != puVar30; puVar15 = puVar15 + 1) {
    uVar10 = *puVar15;
    if (((uint)uVar10 >> 2 & 1) == 0) {
      lVar21 = 0;
      if ((uVar10 & 0xfffffffffffffff8) != 0) {
        lVar21 = 8;
      }
      puVar22 = (ulong *)((long)puVar15 + lVar21);
      puVar37 = puVar15;
    }
    else {
      puVar37 = *(ulong **)(uVar10 & 0xfffffffffffffff8);
      puVar22 = puVar37 + *(uint *)((undefined8 *)(uVar10 & 0xfffffffffffffff8) + 1);
    }
    for (; puVar37 != puVar22; puVar37 = puVar37 + 1) {
      FUN_00ecdbac(*puVar37);
    }
  }
  do {
    if ((int)param_1[0x46] == 0) {
      piVar17 = (int *)(param_1[0x45] + (ulong)*(uint *)(param_1 + 0x47) * 0x10);
      piVar18 = piVar17;
    }
    else {
      piVar17 = (int *)param_1[0x45];
      piVar18 = piVar17 + (ulong)*(uint *)(param_1 + 0x47) * 4;
      if (piVar17 != piVar18) {
        iVar48 = *piVar17;
        if (iVar48 == -1) goto LAB_00cf8238;
        while ((iVar48 == -2 && (piVar17[1] == -2))) {
          while( true ) {
            piVar17 = piVar17 + 4;
            if (piVar18 == piVar17) goto LAB_00cf7580;
            iVar48 = *piVar17;
            if (iVar48 != -1) break;
LAB_00cf8238:
            if (piVar17[1] != -1) goto LAB_00cf7580;
          }
        }
      }
    }
LAB_00cf7580:
    bVar4 = false;
LAB_00cf7584:
    if (piVar18 != piVar17) {
      while( true ) {
        uVar14 = *(undefined8 *)(piVar17 + 2);
        lVar21 = FUN_00da61d8(uVar14,param_1 + 0x3c,0);
        if (lVar21 == 0) break;
        FUN_00f11284(uVar14,lVar21);
        FUN_00ecdbac(uVar14);
        piVar16 = piVar17 + 4;
        if (piVar16 == piVar18) {
          piVar16 = piVar18;
        }
        else {
          do {
            while (*piVar16 == -1) {
              if ((piVar16[1] != -1) || (piVar16 = piVar16 + 4, piVar18 == piVar16))
              goto LAB_00cf75d8;
            }
          } while ((*piVar16 == -2) &&
                  ((piVar16[1] == -2 && (piVar16 = piVar16 + 4, piVar18 != piVar16))));
        }
LAB_00cf75d8:
        *piVar17 = -2;
        bVar4 = true;
        piVar17[1] = -2;
        *(int *)(param_1 + 0x46) = (int)param_1[0x46] + -1;
        *(int *)((long)param_1 + 0x234) = *(int *)((long)param_1 + 0x234) + 1;
        piVar17 = piVar16;
        if (piVar18 == piVar16) goto LAB_00cf7608;
      }
      piVar16 = piVar17 + 4;
      piVar17 = piVar16;
      if (piVar16 != piVar18) {
        iVar48 = *piVar16;
        do {
          piVar17 = piVar16;
          if (iVar48 == -1) {
            if (piVar16[1] != -1) break;
          }
          else if ((iVar48 != -2) || (piVar16[1] != -2)) break;
          piVar17 = piVar16 + 4;
          if (piVar18 == piVar16 + 4) break;
          piVar16 = piVar16 + 4;
          iVar48 = *piVar16;
        } while( true );
      }
      goto LAB_00cf7584;
    }
LAB_00cf7608:
  } while (bVar4);
  if ((int)param_1[0x46] == 0) {
    piVar17 = (int *)(param_1[0x45] + (ulong)*(uint *)(param_1 + 0x47) * 0x10);
    piVar16 = piVar17;
  }
  else {
    piVar18 = (int *)param_1[0x45];
    piVar17 = piVar18 + (ulong)*(uint *)(param_1 + 0x47) * 4;
    piVar16 = piVar18;
    if (piVar18 != piVar17) {
      iVar48 = *piVar18;
      do {
        piVar16 = piVar18;
        if (iVar48 == -1) {
          if (piVar18[1] != -1) break;
        }
        else if ((iVar48 != -2) || (piVar18[1] != -2)) break;
        piVar16 = piVar18 + 4;
        if (piVar17 == piVar18 + 4) break;
        piVar18 = piVar18 + 4;
        iVar48 = *piVar18;
      } while( true );
    }
  }
joined_r0x00cf7644:
  if (piVar17 != piVar16) {
    lVar19 = *(long *)(piVar16 + 2);
    lVar21 = *(long *)(lVar19 + 0x28);
    piVar18 = piVar16;
    if ((*(long *)(lVar21 + 0x30) != 0) && (lVar19 == *(long *)(lVar21 + 0x30) + -0x18)) {
      uVar9 = *(uint *)(lVar19 + 0x14);
      uVar8 = FUN_00cf40ac(param_1,lVar21);
      if (uVar8 != (uVar9 & 0xfffffff)) {
        for (lVar27 = *(long *)(lVar21 + 8); lVar27 != 0; lVar27 = *(long *)(lVar27 + 8)) {
          lVar39 = FUN_00f0b6b8(lVar27);
          if ((byte)(*(char *)(lVar39 + 0x10) - 0x19U) < 10) {
            lVar39 = 0;
            local_450 = 0x1000000000;
            lVar45 = lVar27;
            local_458 = &local_448;
            while (lVar45 = *(long *)(lVar45 + 8), lVar45 != 0) {
              while( true ) {
                lVar35 = FUN_00f0b6b8(lVar45);
                if (9 < (byte)(*(char *)(lVar35 + 0x10) - 0x19U)) break;
                lVar45 = *(long *)(lVar45 + 8);
                lVar39 = lVar39 + 1;
                if (lVar45 == 0) goto LAB_00cf7ccc;
              }
            }
LAB_00cf7ccc:
            lVar39 = lVar39 + 1;
            if (lVar39 < 0x11) {
              lVar45 = 0;
              ppvVar28 = &local_448;
            }
            else {
              FUN_00ffe354(&local_458,&local_448,lVar39,8);
              lVar45 = (local_450 & 0xffffffff) << 3;
              ppvVar28 = local_458;
            }
            puVar41 = (undefined8 *)((long)ppvVar28 + lVar45);
            lVar45 = FUN_00f0b6b8(lVar27);
            do {
              if (puVar41 != (undefined8 *)0x0) {
                *puVar41 = *(undefined8 *)(lVar45 + 0x28);
              }
              do {
                ppvVar28 = local_458;
                lVar27 = *(long *)(lVar27 + 8);
                if (lVar27 == 0) {
                  lVar39 = (local_450 & 0xffffffff) + lVar39;
                  local_450 = CONCAT44(local_450._4_4_,(int)lVar39);
                  uVar10 = lVar39 * 8 & 0x7fffffff8;
                  ppvVar32 = (void **)((long)local_458 + uVar10);
                  if (ppvVar32 == local_458) goto LAB_00cf7d5c;
                  FUN_00cf1ed4(local_458,ppvVar32,(0x3f - LZCOUNT((long)uVar10 >> 3)) * 2,param_1);
                  if (uVar10 < 0x88) {
                    FUN_00cf1504(ppvVar28,ppvVar32,param_1);
                    goto LAB_00cf7d5c;
                  }
                  ppvVar5 = ppvVar28 + 0x10;
                  FUN_00cf1504(ppvVar28,ppvVar5,param_1);
                  goto joined_r0x00cf8a84;
                }
                lVar45 = FUN_00f0b6b8(lVar27);
              } while (9 < (byte)(*(char *)(lVar45 + 0x10) - 0x19U));
              puVar41 = puVar41 + 1;
            } while( true );
          }
        }
        local_450 = 0x1000000000;
        local_458 = &local_448;
LAB_00cf7d5c:
        uVar9 = *(uint *)(lVar19 + 0x14) & 0xfffffff;
        if (uVar9 == 0) {
          uVar9 = 0;
        }
        else {
          local_7a8 = local_450 & 0xffffffff;
          local_7b0 = 0;
          do {
            ppvVar28 = local_458;
            local_7a8 = local_7a8 & 0xffffffff;
            if ((*(byte *)(lVar19 + 0x17) >> 6 & 1) == 0) {
              lVar27 = lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) * -0x18;
            }
            else {
              lVar27 = *(long *)(lVar19 + -8);
            }
            uVar14 = *(undefined8 *)
                      (lVar27 + local_7b0 + (ulong)*(uint *)(lVar19 + 0x38) * 0x18 + 8);
            ppvVar32 = local_458;
            local_6f0 = param_1;
            for (lVar27 = (long)(local_7a8 * 8) >> 3; 0 < lVar27; lVar27 = (lVar27 - lVar39) + -1) {
              while( true ) {
                lVar39 = lVar27 >> 1;
                cVar7 = FUN_00cf0d28(&local_6f0,ppvVar32[lVar39],uVar14);
                if (cVar7 != '\0') break;
                lVar27 = lVar39;
                if (lVar39 == 0) goto LAB_00cf7e18;
              }
              ppvVar32 = ppvVar32 + lVar39 + 1;
            }
LAB_00cf7e18:
            puVar23 = (undefined1 *)((long)ppvVar28 + (local_7a8 * 8 - (long)(ppvVar32 + 1)));
            if ((long)puVar23 >> 3 != 0) {
              memmove(ppvVar32,ppvVar32 + 1,(size_t)puVar23);
              local_7a8 = local_450 & 0xffffffff;
            }
            local_7b0 = local_7b0 + 8;
            local_7a8 = local_7a8 - 1;
            local_450 = CONCAT44(local_450._4_4_,(int)local_7a8);
          } while (local_7b0 != ((ulong)(uVar9 - 1) + 1) * 8);
          uVar9 = *(uint *)(lVar19 + 0x14) & 0xfffffff;
        }
        lVar21 = *(long *)(lVar21 + 0x30);
        while (((lVar19 = *(long *)(lVar21 + 8), *(char *)(lVar21 + -8) == 'N' &&
                (lVar27 = lVar21 + -0x18, lVar27 != 0)) &&
               ((*(uint *)(lVar21 + -4) & 0xfffffff) == uVar9))) {
          lVar39 = FUN_00e939c8(*(undefined8 *)(lVar21 + -0x18));
          ppvVar28 = local_458 + (local_450 & 0xffffffff);
          if (local_458 != ppvVar28) {
            ppvVar32 = local_458;
            do {
              while( true ) {
                uVar8 = *(uint *)(lVar21 + -4) & 0xfffffff;
                pvVar47 = *ppvVar32;
                if (uVar8 == *(uint *)(lVar21 + 0x20)) {
                  FUN_00ed10c4(lVar27);
                  uVar8 = *(uint *)(lVar21 + -4) & 0xfffffff;
                }
                uVar8 = uVar8 + 1 & 0xfffffff;
                *(uint *)(lVar21 + -4) = *(uint *)(lVar21 + -4) & 0xf0000000 | uVar8;
                if ((*(byte *)(lVar21 + -1) >> 6 & 1) == 0) {
                  lVar45 = lVar27 + (ulong)uVar8 * -0x18;
                }
                else {
                  lVar45 = *(long *)(lVar21 + -0x20);
                }
                lVar35 = (ulong)(uVar8 - 1) * 0x18;
                plVar38 = (long *)(lVar45 + lVar35);
                if (*(long *)(lVar45 + lVar35) != 0) {
                  uVar10 = plVar38[2];
                  *(long *)(uVar10 & 0xfffffffffffffffc) = plVar38[1];
                  lVar45 = plVar38[1];
                  if (lVar45 != 0) {
                    *(ulong *)(lVar45 + 0x10) =
                         *(ulong *)(lVar45 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
                  }
                }
                *plVar38 = lVar39;
                if (lVar39 != 0) {
                  lVar45 = *(long *)(lVar39 + 8);
                  plVar38[1] = lVar45;
                  if (lVar45 != 0) {
                    *(ulong *)(lVar45 + 0x10) = *(ulong *)(lVar45 + 0x10) & 3 | (ulong)(plVar38 + 1)
                    ;
                  }
                  plVar38[2] = lVar39 + 8U | plVar38[2] & 3U;
                  *(long **)(lVar39 + 8) = plVar38;
                }
                uVar10 = (ulong)*(uint *)(lVar21 + -4) & 0xfffffff;
                uVar8 = (int)uVar10 - 1;
                if ((*(byte *)(lVar21 + -1) >> 6 & 1) != 0) break;
                ppvVar32 = ppvVar32 + 1;
                *(void **)(lVar27 + uVar10 * -0x18 +
                          (ulong)*(uint *)(lVar21 + 0x20) * 0x18 + 8 + (ulong)uVar8 * 8) = pvVar47;
                if (ppvVar28 == ppvVar32) goto LAB_00cf8e70;
              }
              ppvVar32 = ppvVar32 + 1;
              *(void **)(*(long *)(lVar21 + -0x20) +
                        (ulong)*(uint *)(lVar21 + 0x20) * 0x18 + 8 + (ulong)uVar8 * 8) = pvVar47;
            } while (ppvVar28 != ppvVar32);
          }
LAB_00cf8e70:
          lVar21 = lVar19;
        }
        if (local_458 != &local_448) {
          free(local_458);
        }
      }
    }
    do {
      while( true ) {
        piVar16 = piVar18 + 4;
        if (piVar17 == piVar16) goto joined_r0x00cf7644;
        if (*piVar16 == -1) break;
        if ((*piVar16 != -2) || (piVar1 = piVar18 + 5, piVar18 = piVar16, *piVar1 != -2))
        goto joined_r0x00cf7644;
      }
      piVar1 = piVar18 + 5;
      piVar18 = piVar16;
    } while (*piVar1 == -1);
    goto joined_r0x00cf7644;
  }
  iVar48 = (int)param_1[0x46];
  if (iVar48 == 0) {
    if (*(int *)((long)param_1 + 0x234) != 0) {
      uVar9 = *(uint *)(param_1 + 0x47);
      uVar10 = (ulong)uVar9;
      if ((uVar9 == 0) || (uVar9 < 0x41)) goto LAB_00cf8964;
      operator_delete((void *)param_1[0x45]);
      *(undefined4 *)(param_1 + 0x47) = 0;
      param_1[0x45] = 0;
      *(undefined4 *)(param_1 + 0x46) = 0;
      *(undefined4 *)((long)param_1 + 0x234) = 0;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x47);
    uVar10 = (ulong)uVar9;
    if (((uint)(iVar48 * 4) < uVar9) && (0x40 < uVar9)) {
      if ((iVar48 + -1 == 0) ||
         (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar48 + -1) & 0x1f), (int)uVar8 < 0x41)) {
        uVar8 = 0x40;
      }
      else if (uVar9 == uVar8) {
        puVar24 = (undefined4 *)param_1[0x45];
        *(undefined4 *)(param_1 + 0x46) = 0;
        puVar3 = puVar24 + uVar10 * 4;
        *(undefined4 *)((long)param_1 + 0x234) = 0;
        for (; puVar24 != puVar3; puVar24 = puVar24 + 4) {
          if (puVar24 != (undefined4 *)0x0) {
            *puVar24 = 0xffffffff;
            puVar24[1] = 0xffffffff;
          }
        }
        goto LAB_00cf7ee4;
      }
      operator_delete((void *)param_1[0x45]);
      uVar9 = (uVar8 << 2) / 3 + 1;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      lVar21 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
      *(int *)(param_1 + 0x47) = (int)lVar21;
      puVar24 = operator_new(lVar21 * 0x10);
      *(undefined4 *)(param_1 + 0x46) = 0;
      param_1[0x45] = (long)puVar24;
      *(undefined4 *)((long)param_1 + 0x234) = 0;
      puVar3 = puVar24 + (ulong)*(uint *)(param_1 + 0x47) * 4;
      for (; puVar24 != puVar3; puVar24 = puVar24 + 4) {
        if (puVar24 != (undefined4 *)0x0) {
          *puVar24 = 0xffffffff;
          puVar24[1] = 0xffffffff;
        }
      }
    }
    else {
LAB_00cf8964:
      piVar17 = (int *)param_1[0x45];
      piVar18 = piVar17 + uVar10 * 4;
      for (; piVar17 != piVar18; piVar17 = piVar17 + 4) {
        while ((*piVar17 == -1 && (piVar17[1] == -1))) {
          piVar17 = piVar17 + 4;
          if (piVar18 == piVar17) goto LAB_00cf89b8;
        }
        *piVar17 = -1;
        piVar17[1] = -1;
      }
LAB_00cf89b8:
      *(undefined4 *)(param_1 + 0x46) = 0;
      *(undefined4 *)((long)param_1 + 0x234) = 0;
    }
  }
LAB_00cf7ee4:
  plVar40 = local_570;
  plVar38 = local_578;
  if (local_578 != local_570) {
    do {
      plVar13 = (long *)plVar38[5];
      plVar42 = (long *)plVar38[6];
      if (plVar13 != plVar42) {
        do {
          if (*plVar13 != 0) {
            FUN_00ef1b74(plVar13);
          }
          plVar13 = plVar13 + 1;
        } while (plVar42 != plVar13);
        plVar42 = (long *)plVar38[5];
      }
      if (plVar42 != (long *)0x0) {
        operator_delete(plVar42);
      }
      if ((void *)plVar38[2] != (void *)0x0) {
        operator_delete((void *)plVar38[2]);
      }
      plVar38 = plVar38 + 8;
    } while (plVar40 != plVar38);
    plVar40 = local_578;
  }
  if (plVar40 != (long *)0x0) {
    operator_delete(plVar40);
  }
  plVar40 = local_690;
  plVar38 = local_698;
  if (local_698 != local_690) {
    do {
      if (*plVar38 != 0) {
        FUN_00ef1b74(plVar38);
      }
      plVar38 = plVar38 + 1;
    } while (plVar40 != plVar38);
    plVar40 = local_698;
  }
  if (plVar40 != (long *)0x0) {
    operator_delete(plVar40);
  }
  if (local_6d8 != (ulong *)0x0) {
    operator_delete(local_6d8);
  }
LAB_00cf7fa0:
  operator_delete(local_720);
  if ((((uint)local_8 >> 2 & 1) != 0) &&
     (puVar41 = (undefined8 *)((ulong)local_8 & 0xfffffffffffffff8), puVar41 != (undefined8 *)0x0))
  {
    if ((undefined8 *)*puVar41 != puVar41 + 2) {
      free((undefined8 *)*puVar41);
    }
    operator_delete(puVar41);
  }
  if (local_138 != auStack_128) {
    free(local_138);
  }
  if (local_248 != local_238) {
    free(local_248);
  }
  return;
LAB_00cf84e0:
  lVar19 = *(long *)(lVar19 + 8);
  if (lVar19 == 0) goto code_r0x00cf84e8;
  goto LAB_00cf8470;
code_r0x00cf84e8:
  iVar20 = 1;
  iVar31 = 0;
LAB_00cf84cc:
  *(int *)(puVar22 + 1) = iVar20;
  lVar19 = *param_1;
LAB_00cf7ab4:
  auVar49 = FUN_00f0c9c8(*(undefined8 *)(lVar19 + lVar21));
  local_6e0 = 5;
  local_6df = 3;
  local_6d0 = (long *)CONCAT44(uStack_704,iVar34);
  local_6c8 = (long *)CONCAT62(local_6c8._2_6_,0x900);
  local_6e8 = ".";
  local_6c8 = (long *)CONCAT71(local_6c8._1_7_,2);
  if (*(long *)((long)local_740 + 0x30) == 0) {
    lVar19 = 0;
  }
  else {
    lVar19 = *(long *)((long)local_740 + 0x30) + -0x18;
  }
  local_708 = iVar34;
  local_6f0 = (long *)local_730;
  local_6d8 = &local_6f0;
  local_730 = auVar49;
  uVar10 = FUN_00f0bd04(0x40);
  FUN_00ecda34(uVar10,uVar14,0x36,0,0,lVar19);
  *(int *)(uVar10 + 0x38) = iVar31;
  FUN_00f115ec(uVar10,&local_6d8,1);
  FUN_00f0b9ec(uVar10,*(undefined4 *)(uVar10 + 0x38),1);
  puVar15[1] = uVar10;
  do {
    cVar7 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bc258,0x10);
    if (bVar4) {
      cVar7 = ExclusiveMonitorsStatus();
      DAT_013bc258 = DAT_013bc258 + 1;
    }
  } while (cVar7 != '\0');
  if (DAT_013bc25c == '\0') {
    FUN_01002ae4();
  }
  uVar9 = *(uint *)(param_1 + 0x4a);
  lVar19 = param_1[0x48];
  if (uVar9 == 0) {
LAB_00cf8ce4:
    uVar9 = uVar9 * 2;
LAB_00cf8ce8:
    FUN_00cf4724(param_1 + 0x48,uVar9);
    FUN_00cf31d4(param_1 + 0x48,puVar15 + 1,&local_6d8);
    iVar20 = (int)param_1[0x49] + 1;
    puVar22 = local_6d8;
  }
  else {
    uVar25 = puVar15[1];
    uVar10 = (ulong)(((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9) & uVar9 - 1);
    puVar30 = (ulong *)(lVar19 + uVar10 * 0x10);
    uVar29 = *(ulong *)(lVar19 + uVar10 * 0x10);
    puVar22 = puVar30;
    if (uVar25 == uVar29) goto LAB_00cf7bd4;
    if (uVar29 != 0xfffffffffffffff8) {
      iVar20 = 1;
      puVar30 = (ulong *)0x0;
      do {
        if ((puVar30 == (ulong *)0x0) && (uVar29 == 0xfffffffffffffff0)) {
          puVar30 = puVar22;
        }
        uVar8 = (int)uVar10 + iVar20;
        iVar20 = iVar20 + 1;
        uVar10 = (ulong)(uVar8 & uVar9 - 1);
        puVar22 = (ulong *)(lVar19 + uVar10 * 0x10);
        uVar29 = *(ulong *)(lVar19 + uVar10 * 0x10);
        if (uVar25 == uVar29) goto LAB_00cf7bd4;
      } while (uVar29 != 0xfffffffffffffff8);
      if (puVar30 == (ulong *)0x0) {
        puVar30 = puVar22;
      }
    }
    iVar20 = (int)param_1[0x49] + 1;
    if (uVar9 * 3 <= (uint)(iVar20 * 4)) goto LAB_00cf8ce4;
    puVar22 = puVar30;
    if ((uVar9 - *(int *)((long)param_1 + 0x24c)) - iVar20 <= uVar9 >> 3) goto LAB_00cf8ce8;
  }
  *(int *)(param_1 + 0x49) = iVar20;
  if (*puVar22 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0x24c) = *(int *)((long)param_1 + 0x24c) + -1;
  }
  *puVar22 = puVar15[1];
  *(int *)(puVar22 + 1) = 0;
LAB_00cf7bd4:
  *(int *)(puVar22 + 1) = iVar48;
  iVar34 = iVar34 + 1;
LAB_00cf7218:
  ppvVar32 = ppvVar32 + 1;
  if (ppvVar28 == ppvVar32) goto LAB_00cf7230;
  goto LAB_00cf711c;
joined_r0x00cf8a84:
  if (ppvVar32 == ppvVar5) goto LAB_00cf7d5c;
  pvVar12 = *ppvVar5;
  lVar27 = param_1[0x6c];
  pvVar47 = ppvVar5[-1];
  iVar48 = (int)param_1[0x6e];
  ppvVar28 = ppvVar5;
  while (iVar48 != 0) {
    uVar9 = iVar48 - 1;
    uVar10 = (ulong)(((uint)((ulong)pvVar12 >> 4) & 0xfffffff ^ (uint)pvVar12 >> 9) & uVar9);
    lVar39 = uVar10 * 0x10;
    if (pvVar12 == *(void **)(lVar27 + lVar39)) {
LAB_00cf8ac4:
      uVar8 = *(uint *)(lVar27 + lVar39 + 8);
    }
    else {
      uVar8 = 0;
      if (*(void **)(lVar27 + lVar39) != (void *)0xfffffffffffffff8) {
        iVar48 = 1;
        do {
          uVar8 = (int)uVar10 + iVar48;
          iVar48 = iVar48 + 1;
          uVar10 = (ulong)(uVar8 & uVar9);
          lVar39 = uVar10 * 0x10;
          if (pvVar12 == *(void **)(lVar27 + lVar39)) goto LAB_00cf8ac4;
        } while (*(void **)(lVar27 + lVar39) != (void *)0xfffffffffffffff8);
        uVar8 = 0;
      }
    }
    uVar10 = (ulong)(((uint)((ulong)pvVar47 >> 4) & 0xfffffff ^ (uint)pvVar47 >> 9) & uVar9);
    lVar39 = uVar10 * 0x10;
    if (pvVar47 != *(void **)(lVar27 + lVar39)) {
      if (*(void **)(lVar27 + lVar39) == (void *)0xfffffffffffffff8) break;
      iVar48 = 1;
      while( true ) {
        uVar2 = (int)uVar10 + iVar48;
        iVar48 = iVar48 + 1;
        uVar10 = (ulong)(uVar2 & uVar9);
        lVar39 = uVar10 * 0x10;
        if (pvVar47 == *(void **)(lVar27 + lVar39)) break;
        if (*(void **)(lVar27 + lVar39) == (void *)0xfffffffffffffff8) goto LAB_00cf8b08;
      }
    }
    if (*(uint *)(lVar27 + lVar39 + 8) <= uVar8) break;
    *ppvVar28 = pvVar47;
    pvVar47 = ppvVar28[-2];
    lVar27 = param_1[0x6c];
    ppvVar28 = ppvVar28 + -1;
    iVar48 = (int)param_1[0x6e];
  }
LAB_00cf8b08:
  ppvVar5 = ppvVar5 + 1;
  *ppvVar28 = pvVar12;
  goto joined_r0x00cf8a84;
}

