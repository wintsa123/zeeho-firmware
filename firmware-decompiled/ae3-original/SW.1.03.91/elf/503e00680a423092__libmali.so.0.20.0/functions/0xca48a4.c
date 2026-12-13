// 功能：功能未能确认；可见对 operator_delete__、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00ca48a4
// address: 0xca48a4
// body: available
// range: 0xca48a4-0xca6187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xca5f30 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ca48a4(long *param_1,long *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long **pplVar3;
  code *pcVar4;
  bool bVar5;
  byte bVar6;
  undefined1 uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  long **pplVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong uVar22;
  ulong *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong *puVar26;
  ulong *puVar27;
  ulong uVar28;
  ulong *puVar29;
  int iVar30;
  ulong *puVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  long *plVar35;
  long lVar36;
  long lVar37;
  undefined1 auVar38 [16];
  ulong local_188;
  long *local_180;
  void *local_178;
  uint local_170;
  long **local_168;
  uint local_160;
  long *local_158;
  long local_150;
  long *local_148;
  long local_140;
  long local_138 [2];
  undefined1 local_128;
  undefined1 local_127;
  long *local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110;
  undefined1 uStack_10f;
  long **local_90;
  ulong *local_88;
  long *local_80;
  long lStack_78;
  long *local_70;
  long lStack_68;
  
  local_90 = (long **)param_1[9];
  local_88 = (ulong *)param_1[10];
  plVar35 = (long *)param_2[-9];
  lVar36 = param_2[-3];
  lVar32 = param_2[-6];
  lStack_68 = param_1[0xe];
  local_80 = (long *)param_1[0xb];
  lStack_78 = param_1[0xc];
  local_70 = param_2;
  plVar14 = (long *)FUN_00d97304(plVar35,lVar32,lVar36,&local_90);
  if (plVar14 != (long *)0x0) {
    lVar32 = param_2[1];
    if (lVar32 == 0) {
      return (long *)0x0;
    }
    plVar35 = (long *)param_1[1];
    iVar12 = (int)plVar35[1];
    do {
      plVar15 = (long *)FUN_00f0b6b8(lVar32);
      uVar10 = *(uint *)(plVar35 + 0x104);
      puVar23 = (ulong *)plVar35[0x102];
      local_120 = plVar15;
      if (uVar10 == 0) {
LAB_00ca498c:
        uVar9 = uVar10 * 2 - 1;
        uVar9 = uVar9 | uVar9 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
        if (uVar9 < 0x40) {
          uVar9 = 0x40;
        }
        *(uint *)(plVar35 + 0x104) = uVar9;
        puVar16 = operator_new((ulong)uVar9 << 4);
        plVar35[0x102] = (long)puVar16;
        if (puVar23 == (ulong *)0x0) {
          uVar10 = *(uint *)(plVar35 + 0x104);
          *(undefined4 *)(plVar35 + 0x103) = 0;
          *(undefined4 *)((long)plVar35 + 0x81c) = 0;
          puVar2 = puVar16 + (ulong)uVar10 * 2;
          if (puVar16 == puVar2) {
            iVar30 = 1;
          }
          else {
            do {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
              puVar16 = puVar16 + 2;
            } while (puVar2 != puVar16);
            puVar16 = (undefined8 *)plVar35[0x102];
            uVar10 = *(uint *)(plVar35 + 0x104);
            iVar30 = (int)plVar35[0x103] + 1;
          }
        }
        else {
          *(undefined4 *)(plVar35 + 0x103) = 0;
          *(undefined4 *)((long)plVar35 + 0x81c) = 0;
          puVar2 = puVar16 + (ulong)*(uint *)(plVar35 + 0x104) * 2;
          while( true ) {
            puVar26 = puVar23;
            uVar20 = uRam0000000000000000;
            if (puVar16 == puVar2) break;
            if (puVar16 != (undefined8 *)0x0) {
              *puVar16 = 0xfffffffffffffff8;
            }
            puVar16 = puVar16 + 2;
          }
          for (; puVar26 != puVar23 + (ulong)uVar10 * 2; puVar26 = puVar26 + 2) {
            uRam0000000000000000 = *puVar26;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar36 = plVar35[0x102];
              if ((int)plVar35[0x104] == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xca4a88);
                (*pcVar4)();
              }
              uVar9 = (int)plVar35[0x104] - 1;
              uVar22 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar9);
              puVar27 = (ulong *)(lVar36 + uVar22 * 0x10);
              uVar28 = *(ulong *)(lVar36 + uVar22 * 0x10);
              puVar31 = puVar27;
              if ((uRam0000000000000000 != uVar28) && (uVar28 != 0xfffffffffffffff8)) {
                iVar30 = 1;
                puVar29 = (ulong *)0x0;
                do {
                  if ((puVar29 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                    puVar29 = puVar27;
                  }
                  uVar11 = (int)uVar22 + iVar30;
                  iVar30 = iVar30 + 1;
                  uVar22 = (ulong)(uVar11 & uVar9);
                  puVar27 = (ulong *)(lVar36 + uVar22 * 0x10);
                  uVar28 = *(ulong *)(lVar36 + uVar22 * 0x10);
                  puVar31 = puVar27;
                  if (uRam0000000000000000 == uVar28) goto LAB_00ca4a38;
                } while (uVar28 != 0xfffffffffffffff8);
                puVar31 = puVar29;
                if (puVar29 == (ulong *)0x0) {
                  puVar31 = puVar27;
                }
              }
LAB_00ca4a38:
              *puVar31 = uRam0000000000000000;
              uRam0000000000000000 = uVar20;
              *(int *)(puVar31 + 1) = (int)puVar26[1];
              *(int *)(plVar35 + 0x103) = (int)plVar35[0x103] + 1;
              uVar20 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar20;
            uVar20 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar20;
          operator_delete(puVar23);
          puVar16 = (undefined8 *)plVar35[0x102];
          uVar10 = *(uint *)(plVar35 + 0x104);
          iVar30 = (int)plVar35[0x103] + 1;
        }
        if (uVar10 == 0) {
LAB_00ca4fe8:
          *(int *)(plVar35 + 0x103) = iVar30;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xca4ff8);
          (*pcVar4)();
        }
        uVar22 = (ulong)(uVar10 - 1 & ((uint)((ulong)plVar15 >> 4) & 0xfffffff ^ (uint)plVar15 >> 9)
                        );
        puVar26 = puVar16 + uVar22 * 2;
        plVar24 = (long *)puVar16[uVar22 * 2];
        if ((plVar15 != plVar24) && (plVar24 != (long *)&DAT_fffffffffffffff8)) {
          iVar13 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (plVar24 == (long *)&DAT_fffffffffffffff0)) {
              puVar23 = puVar26;
            }
            uVar9 = (int)uVar22 + iVar13;
            iVar13 = iVar13 + 1;
            uVar22 = (ulong)(uVar9 & uVar10 - 1);
            puVar26 = puVar16 + uVar22 * 2;
            plVar24 = (long *)puVar16[uVar22 * 2];
            if (plVar15 == plVar24) goto LAB_00ca4d1c;
            puVar27 = puVar26;
          } while (plVar24 != (long *)&DAT_fffffffffffffff8);
LAB_00ca4f34:
          puVar26 = puVar23;
          if (puVar23 == (ulong *)0x0) {
            puVar26 = puVar27;
          }
        }
LAB_00ca4d1c:
        *(int *)(plVar35 + 0x103) = iVar30;
        if (*puVar26 != 0xfffffffffffffff8) {
          *(int *)((long)plVar35 + 0x81c) = *(int *)((long)plVar35 + 0x81c) + -1;
        }
        *puVar26 = (ulong)plVar15;
        *(int *)(puVar26 + 1) = iVar12;
        uVar10 = *(uint *)(plVar35 + 1);
        if (*(uint *)((long)plVar35 + 0xc) <= uVar10) {
          FUN_00ffe354(plVar35,plVar35 + 2,0,8);
          uVar10 = *(uint *)(plVar35 + 1);
        }
        *(long **)(*plVar35 + (ulong)uVar10 * 8) = local_120;
        iVar12 = (int)plVar35[1] + 1;
        *(int *)(plVar35 + 1) = iVar12;
      }
      else {
        uVar11 = uVar10 - 1;
        uVar9 = (uint)((ulong)plVar15 >> 4) & 0xfffffff ^ (uint)plVar15 >> 9;
        uVar22 = (ulong)(uVar9 & uVar11);
        puVar26 = puVar23 + uVar22 * 2;
        plVar24 = (long *)puVar23[uVar22 * 2];
        if (plVar15 != plVar24) {
          if (plVar24 != (long *)&DAT_fffffffffffffff8) {
            iVar30 = 1;
            puVar31 = (ulong *)0x0;
            puVar27 = puVar26;
            do {
              if ((puVar31 == (ulong *)0x0) && (plVar24 == (long *)&DAT_fffffffffffffff0)) {
                puVar31 = puVar27;
              }
              uVar1 = (int)uVar22 + iVar30;
              iVar30 = iVar30 + 1;
              uVar22 = (ulong)(uVar1 & uVar11);
              puVar27 = puVar23 + uVar22 * 2;
              plVar24 = (long *)puVar23[uVar22 * 2];
              if (plVar15 == plVar24) goto LAB_00ca4968;
            } while (plVar24 != (long *)&DAT_fffffffffffffff8);
            puVar26 = puVar31;
            if (puVar31 == (ulong *)0x0) {
              puVar26 = puVar27;
            }
          }
          iVar30 = (int)plVar35[0x103] + 1;
          if (uVar10 * 3 <= (uint)(iVar30 * 4)) goto LAB_00ca498c;
          if ((uVar10 - *(int *)((long)plVar35 + 0x81c)) - iVar30 <= uVar10 >> 3) {
            uVar11 = uVar11 | uVar11 >> 1;
            uVar11 = uVar11 | uVar11 >> 2;
            uVar11 = uVar11 | uVar11 >> 4;
            uVar11 = uVar11 | uVar11 >> 8;
            uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
            if (uVar11 < 0x40) {
              uVar11 = 0x40;
            }
            *(uint *)(plVar35 + 0x104) = uVar11;
            puVar16 = operator_new((ulong)uVar11 << 4);
            plVar35[0x102] = (long)puVar16;
            if (puVar23 == (ulong *)0x0) {
              uVar10 = *(uint *)(plVar35 + 0x104);
              *(undefined4 *)(plVar35 + 0x103) = 0;
              *(undefined4 *)((long)plVar35 + 0x81c) = 0;
              puVar2 = puVar16 + (ulong)uVar10 * 2;
              if (puVar16 == puVar2) {
                iVar30 = 1;
              }
              else {
                do {
                  if (puVar16 != (undefined8 *)0x0) {
                    *puVar16 = 0xfffffffffffffff8;
                  }
                  puVar16 = puVar16 + 2;
                } while (puVar2 != puVar16);
                puVar16 = (undefined8 *)plVar35[0x102];
                uVar10 = *(uint *)(plVar35 + 0x104);
                iVar30 = (int)plVar35[0x103] + 1;
              }
            }
            else {
              *(undefined4 *)(plVar35 + 0x103) = 0;
              *(undefined4 *)((long)plVar35 + 0x81c) = 0;
              puVar2 = puVar16 + (ulong)*(uint *)(plVar35 + 0x104) * 2;
              while( true ) {
                puVar26 = puVar23;
                uVar20 = uRam0000000000000000;
                if (puVar16 == puVar2) break;
                if (puVar16 != (undefined8 *)0x0) {
                  *puVar16 = 0xfffffffffffffff8;
                }
                puVar16 = puVar16 + 2;
              }
              for (; puVar26 != puVar23 + (ulong)uVar10 * 2; puVar26 = puVar26 + 2) {
                uRam0000000000000000 = *puVar26;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar36 = plVar35[0x102];
                  if ((int)plVar35[0x104] == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xca4e88);
                    (*pcVar4)();
                  }
                  uVar11 = (int)plVar35[0x104] - 1;
                  uVar22 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar11);
                  puVar27 = (ulong *)(lVar36 + uVar22 * 0x10);
                  uVar28 = *(ulong *)(lVar36 + uVar22 * 0x10);
                  if ((uRam0000000000000000 != uVar28) && (uVar28 != 0xfffffffffffffff8)) {
                    iVar30 = 1;
                    puVar31 = (ulong *)0x0;
                    do {
                      if ((puVar31 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                        puVar31 = puVar27;
                      }
                      uVar1 = (int)uVar22 + iVar30;
                      iVar30 = iVar30 + 1;
                      uVar22 = (ulong)(uVar1 & uVar11);
                      puVar27 = (ulong *)(lVar36 + uVar22 * 0x10);
                      uVar28 = *(ulong *)(lVar36 + uVar22 * 0x10);
                      if (uRam0000000000000000 == uVar28) goto LAB_00ca4e38;
                    } while (uVar28 != 0xfffffffffffffff8);
                    if (puVar31 != (ulong *)0x0) {
                      puVar27 = puVar31;
                    }
                  }
LAB_00ca4e38:
                  *puVar27 = uRam0000000000000000;
                  uRam0000000000000000 = uVar20;
                  *(int *)(puVar27 + 1) = (int)puVar26[1];
                  *(int *)(plVar35 + 0x103) = (int)plVar35[0x103] + 1;
                  uVar20 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar20;
                uVar20 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar20;
              operator_delete(puVar23);
              puVar16 = (undefined8 *)plVar35[0x102];
              uVar10 = *(uint *)(plVar35 + 0x104);
              iVar30 = (int)plVar35[0x103] + 1;
            }
            if (uVar10 == 0) goto LAB_00ca4fe8;
            uVar22 = (ulong)(uVar10 - 1 & uVar9);
            puVar26 = puVar16 + uVar22 * 2;
            plVar24 = (long *)puVar16[uVar22 * 2];
            if ((plVar15 == plVar24) || (plVar24 == (long *)&DAT_fffffffffffffff8))
            goto LAB_00ca4d1c;
            iVar13 = 1;
            puVar23 = (ulong *)0x0;
            do {
              if ((puVar23 == (ulong *)0x0) && (plVar24 == (long *)&DAT_fffffffffffffff0)) {
                puVar23 = puVar26;
              }
              uVar9 = (int)uVar22 + iVar13;
              iVar13 = iVar13 + 1;
              uVar22 = (ulong)(uVar9 & uVar10 - 1);
              puVar26 = puVar16 + uVar22 * 2;
              plVar24 = (long *)puVar16[uVar22 * 2];
              if (plVar15 == plVar24) goto LAB_00ca4d1c;
              puVar27 = puVar26;
            } while (plVar24 != (long *)&DAT_fffffffffffffff8);
            goto LAB_00ca4f34;
          }
          goto LAB_00ca4d1c;
        }
      }
LAB_00ca4968:
      lVar32 = *(long *)(lVar32 + 8);
      if (lVar32 == 0) {
        if (param_2 == plVar14) {
          plVar14 = (long *)FUN_00e939c8(*param_2);
        }
        FUN_00f11284(param_2,plVar14);
        return param_2;
      }
    } while( true );
  }
  if ((*(char *)(lVar32 + 0x10) == '\t') || (cVar8 = *(char *)(lVar36 + 0x10), cVar8 == '\t')) {
    FUN_00ca2730(param_1 + 1,param_2,plVar35);
    cVar8 = *(char *)(lVar36 + 0x10);
  }
  if (cVar8 == '\r') {
    uVar10 = *(uint *)(lVar36 + 0x20);
    if (uVar10 < 0x41) {
      uVar22 = *(ulong *)(lVar36 + 0x18);
    }
    else {
      iVar12 = FUN_00fd9f6c(lVar36 + 0x18);
      if (0x40 < uVar10 - iVar12) goto LAB_00ca4ae0;
      uVar22 = **(ulong **)(lVar36 + 0x18);
    }
    local_88 = &local_188;
    local_90 = &local_180;
    if ((*(char *)(lVar32 + 0x10) == 'T') &&
       (plVar14 = (long *)FUN_00ca1ea0(lVar32), plVar14 != (long *)0x0)) {
      if ((*(byte *)(lVar32 + 0x17) >> 6 & 1) == 0) {
        lVar32 = lVar32 + ((ulong)*(uint *)(lVar32 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar32 = *(long *)(lVar32 + -8);
      }
      local_180 = plVar14;
      cVar8 = FUN_00c15e18(&local_88,*(undefined8 *)(lVar32 + 0x18));
      if (cVar8 != '\0') {
        if (*(uint *)(*local_180 + 0x20) <= local_188) {
LAB_00ca56b8:
          plVar14 = (long *)FUN_00ca2730(param_1 + 1,param_2,plVar35);
          return plVar14;
        }
        if ((*(ulong *)(*param_2 + 0x20) & 0xffffffff) <= uVar22) {
          uVar20 = FUN_00e939c8();
          plVar14 = (long *)FUN_00ca2730(param_1 + 1,param_2,uVar20);
          return plVar14;
        }
        if (local_188 == uVar22 && local_180 == plVar35) goto LAB_00ca56b8;
        if (((param_2[1] == 0) || (*(long *)(param_2[1] + 8) != 0)) ||
           (lVar32 = FUN_00f0b6b8(), *(char *)(lVar32 + 0x10) != 'U')) {
          local_90 = &local_80;
          local_88 = (ulong *)0x1000000000;
          uVar7 = 0;
          if (*(code **)(*param_1 + 0x38) != (code *)&LAB_00c21130) {
            uVar7 = (**(code **)(*param_1 + 0x38))(param_1);
          }
          auVar38 = FUN_00ca3f94(param_2,&local_90,0,param_1,uVar7);
          plVar15 = auVar38._8_8_;
          plVar14 = auVar38._0_8_;
          if ((param_2 != plVar14) && (param_2 != plVar15)) {
            if (plVar15 == (long *)0x0) {
              plVar15 = (long *)FUN_00e939c8(*plVar14);
            }
            uVar20 = FUN_00e98150(local_90,(ulong)local_88 & 0xffffffff);
            local_110 = 1;
            uStack_10f = 1;
            plVar35 = (long *)FUN_00f0bbf8(0x38,3);
            FUN_00ed36dc(plVar35,plVar14,plVar15,uVar20,&local_120,0);
            if (local_90 == &local_80) {
              return plVar35;
            }
            free(local_90);
            return plVar35;
          }
          if (local_90 != &local_80) {
            free(local_90);
          }
        }
      }
    }
  }
LAB_00ca4ae0:
  local_170 = (uint)*(undefined8 *)(*plVar35 + 0x20);
  local_160 = local_170;
  if (local_170 < 0x41) {
    local_178 = (void *)0x0;
    local_168 = (long **)(0xffffffffffffffff >> (-local_170 & 0x3f));
  }
  else {
    FUN_00fd8a88(&local_178,0,0);
    FUN_00fd8a88(&local_168,0xffffffffffffffff,1);
  }
  local_88 = (ulong *)CONCAT44(local_88._4_4_,local_160);
  if (local_160 < 0x41) {
    local_90 = local_168;
  }
  else {
    FUN_00fd8bd8(&local_90,&local_168);
  }
  plVar14 = (long *)FUN_00c9a708(param_1,param_2,&local_90,&local_178,0);
  if ((0x40 < (uint)local_88) && (local_90 != (long **)0x0)) {
    operator_delete__(local_90);
  }
  if (plVar14 == (long *)0x0) {
    lVar32 = param_2[-9];
    bVar6 = *(byte *)(lVar32 + 0x10);
    if (0x17 < bVar6) {
      if ((*(long *)(lVar32 + 8) != 0) && (*(long *)(*(long *)(lVar32 + 8) + 8) == 0)) {
        if (bVar6 == 0x56) {
          lVar36 = *(long *)(lVar32 + -0x30);
          if ((*(byte *)(lVar36 + 0x10) < 0x11) &&
             (lVar19 = param_2[-6], *(byte *)(lVar19 + 0x10) < 0x11)) {
            local_90 = &local_148;
            cVar8 = FUN_00c15e18(&local_90,param_2[-3]);
            if (cVar8 != '\0') {
              plVar14 = *(long **)(lVar32 + -0x18);
              iVar12 = (int)*(undefined8 *)(*plVar14 + 0x20);
              if (iVar12 == (int)*(undefined8 *)(**(long **)(lVar32 + -0x48) + 0x20)) {
                if (iVar12 != 0) {
                  iVar30 = 0;
                  while( true ) {
                    iVar13 = FUN_00ed3928(plVar14,iVar30);
                    if (((iVar13 != -1) && (iVar30 != iVar13)) && (iVar13 != iVar30 + iVar12))
                    goto LAB_00ca5b58;
                    iVar30 = iVar30 + 1;
                    if (iVar12 == iVar30) break;
                    plVar14 = *(long **)(lVar32 + -0x18);
                  }
                  plVar14 = *(long **)(lVar32 + -0x18);
                }
                local_120 = (long *)&local_110;
                lVar37 = 0;
                uVar22 = *(ulong *)(*plVar14 + 0x20) & 0xffffffff;
                iVar12 = (int)*(ulong *)(*plVar14 + 0x20);
                plVar35 = (long *)0x0;
                local_114 = 0x10;
                local_90 = (long **)0x0;
                local_118 = 0;
                FUN_00ca3d0c(&local_120,uVar22,&local_90);
                local_90 = &local_80;
                local_138[0] = 0;
                local_88 = (ulong *)0x1000000000;
                FUN_00ca3d0c(&local_90,uVar22,local_138);
                if (iVar12 != 0) {
                  do {
                    plVar15 = local_120;
                    if (plVar35 == local_148) {
                      *(long *)((long)local_120 + lVar37) = lVar19;
                      FUN_00f0e9b0(lVar32);
                      uVar20 = FUN_00f04f3c();
                      pplVar17 = local_90;
                      uVar20 = FUN_00e985c8(uVar20,uVar22 + (long)local_148,0);
                      *(undefined8 *)((long)pplVar17 + lVar37) = uVar20;
                    }
                    else {
                      uVar20 = FUN_00e98888(lVar36,(ulong)plVar35 & 0xffffffff);
                      pplVar17 = local_90;
                      *(undefined8 *)((long)plVar15 + lVar37) = uVar20;
                      uVar20 = FUN_00e98888(plVar14,(ulong)plVar35 & 0xffffffff);
                      *(undefined8 *)((long)pplVar17 + lVar37) = uVar20;
                    }
                    plVar35 = (long *)((long)plVar35 + 1);
                    lVar37 = lVar37 + 8;
                  } while (iVar12 != (int)plVar35);
                }
                plVar14 = local_120;
                goto LAB_00ca5d10;
              }
            }
            goto LAB_00ca5b58;
          }
        }
        else {
          if (bVar6 != 0x55) goto LAB_00ca57e4;
          local_90 = &local_158;
          uVar22 = *(ulong *)(*param_2 + 0x20);
          cVar8 = FUN_00c15e18(&local_90,param_2[-3]);
          if ((cVar8 != '\0') && (*(byte *)((long *)param_2[-6] + 2) < 0x11)) {
            local_120 = &local_150;
            local_148 = (long *)param_2[-6];
            cVar8 = FUN_00c15e18(&local_120,*(undefined8 *)(lVar32 + -0x18));
            if ((cVar8 != '\0') && (*(byte *)(*(long *)(lVar32 + -0x30) + 0x10) < 0x11)) {
              uVar28 = uVar22 & 0xffffffff;
              local_120 = (long *)&local_110;
              local_114 = 0x10;
              local_90 = (long **)0x0;
              local_118 = 0;
              local_140 = *(long *)(lVar32 + -0x30);
              FUN_00ca3d0c(&local_120,uVar28,&local_90);
              local_90 = &local_80;
              local_138[0] = 0;
              local_88 = (ulong *)0x1000000000;
              FUN_00ca3d0c(&local_90,uVar28,local_138);
              pplVar17 = local_90;
              if (local_120[(long)local_158] == 0) {
                local_120[(long)local_158] = (long)local_148;
                FUN_00f0e9b0(param_2);
                uVar20 = FUN_00f04f3c();
                plVar14 = (long *)FUN_00e9566c(uVar20,uVar28 + (long)local_158,0);
                pplVar17[(long)local_158] = plVar14;
              }
              pplVar17 = local_90;
              if (local_120[local_150] == 0) {
                local_120[local_150] = local_140;
                FUN_00f0e9b0(param_2);
                uVar20 = FUN_00f04f3c();
                plVar14 = (long *)FUN_00e9566c(uVar20,local_150 + uVar28,0);
                pplVar17[local_150] = plVar14;
              }
              iVar12 = (int)uVar22;
              plVar14 = local_120;
              if (iVar12 != 0) {
                lVar36 = 0;
                lVar19 = 0;
                do {
                  if (*(long *)((long)plVar14 + lVar36) == 0) {
                    uVar20 = FUN_00e939c8(*(undefined8 *)(*param_2 + 0x18));
                    pplVar17 = local_90;
                    *(undefined8 *)((long)plVar14 + lVar36) = uVar20;
                    FUN_00f0e9b0(param_2);
                    uVar20 = FUN_00f04f3c();
                    uVar20 = FUN_00e9566c(uVar20,lVar19,0);
                    *(undefined8 *)((long)pplVar17 + lVar36) = uVar20;
                    plVar14 = local_120;
                  }
                  lVar36 = lVar36 + 8;
                  lVar19 = lVar19 + 1;
                } while (lVar36 != ((ulong)(iVar12 - 1) + 1) * 8);
              }
LAB_00ca5d10:
              uVar34 = *(undefined8 *)(lVar32 + -0x48);
              uVar20 = FUN_00e98150(plVar14,local_118);
              uVar21 = FUN_00e98150(local_90,(ulong)local_88 & 0xffffffff);
              local_128 = 1;
              local_127 = 1;
              plVar35 = (long *)FUN_00f0bbf8(0x38,3);
              FUN_00ed36dc(plVar35,uVar34,uVar20,uVar21,local_138,0);
              if (local_90 != &local_80) {
                free(local_90);
              }
              if (local_120 != (long *)&local_110) {
                free(local_120);
              }
              if (plVar35 != (long *)0x0) goto LAB_00ca510c;
              lVar32 = param_2[-9];
              goto LAB_00ca5008;
            }
          }
LAB_00ca5b58:
          lVar32 = param_2[-9];
        }
LAB_00ca5008:
        bVar6 = *(byte *)(lVar32 + 0x10);
      }
      plVar14 = (long *)param_1[2];
      if (((((bVar6 == 0x55) && (*(long *)(lVar32 + 8) != 0)) &&
           ((*(long *)(*(long *)(lVar32 + 8) + 8) == 0 &&
            ((((lVar36 = *(long *)(lVar32 + -0x48), lVar36 != 0 &&
               (lVar19 = *(long *)(lVar32 + -0x30), lVar19 != 0)) &&
              (0x10 < *(byte *)(lVar19 + 0x10))) &&
             ((lVar32 = *(long *)(lVar32 + -0x18), *(char *)(lVar32 + 0x10) == '\r' &&
              (lVar37 = param_2[-6], *(byte *)(lVar37 + 0x10) < 0x11)))))))) &&
          (lVar33 = param_2[-3], *(char *)(lVar33 + 0x10) == '\r')) && (lVar32 != lVar33)) {
        local_110 = 1;
        uStack_10f = 1;
        if (((*(byte *)(lVar36 + 0x10) < 0x11) && (*(byte *)(lVar37 + 0x10) < 0x11)) &&
           (*(byte *)(lVar33 + 0x10) < 0x11)) {
          lVar36 = FUN_00e9bb60(lVar36,lVar37,lVar33,0);
          lVar18 = FUN_00d82e4c(lVar36,plVar14[0xc],0);
          if (lVar18 == 0) {
            lVar18 = lVar36;
          }
        }
        else {
          local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
          lVar18 = FUN_00f0bbf8(0x38,3);
          FUN_00ed3620(lVar18,lVar36,lVar37,lVar33,&local_90,0);
          plVar35 = (long *)plVar14[2];
          if (plVar14[1] != 0) {
            FUN_00e7cee0(plVar14[1] + 0x28,lVar18);
            lVar36 = *plVar35;
            *(long *)(lVar18 + 0x18) = lVar36;
            *(long **)(lVar18 + 0x20) = plVar35;
            *(long *)(lVar36 + 8) = lVar18 + 0x18;
            *plVar35 = lVar18 + 0x18;
          }
          FUN_00f115ec(lVar18,&local_120,1);
          if (plVar14[10] == 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (*(code *)plVar14[0xb])(plVar14 + 8,lVar18);
          lVar36 = *plVar14;
          if (lVar36 != 0) {
            plVar14 = (long *)(lVar18 + 0x30);
            local_138[0] = lVar36;
            FUN_00ef4498(local_138,lVar36,2);
            if (plVar14 != local_138) {
              if (*(long *)(lVar18 + 0x30) != 0) {
                FUN_00ef1b74(plVar14);
              }
              *(long *)(lVar18 + 0x30) = local_138[0];
              if (local_138[0] != 0) {
                FUN_00ef4ba0(local_138,local_138[0],plVar14);
                goto LAB_00ca50d8;
              }
            }
            if (local_138[0] != 0) {
              FUN_00ef1b74(local_138);
            }
          }
        }
LAB_00ca50d8:
        local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
        plVar35 = (long *)FUN_00f0bbf8(0x38,3);
        FUN_00ed3620(plVar35,lVar18,lVar19,lVar32,&local_90,0);
        goto LAB_00ca510c;
      }
    }
LAB_00ca57e4:
    if (((param_2[1] != 0) && (*(long *)(param_2[1] + 8) == 0)) &&
       (lVar32 = FUN_00f0b6b8(), *(char *)(lVar32 + 0x10) == 'U')) {
      plVar35 = (long *)0x0;
      goto LAB_00ca510c;
    }
    lVar32 = *param_2;
    uVar22 = *(ulong *)(lVar32 + 0x20);
    iVar12 = (int)uVar22;
    if (iVar12 == 1) goto LAB_00ca588c;
    local_90 = &local_80;
    local_88 = (ulong *)0x1000000000;
    lVar36 = param_2[-6];
    if (0x10 < (ulong)(long)iVar12) {
      FUN_00ffe354(&local_90,local_90,(long)iVar12,1);
    }
    local_88 = (ulong *)CONCAT44(local_88._4_4_,iVar12);
    pplVar17 = (long **)((long)local_90 + (uVar22 & 0xffffffff));
    if (local_90 != pplVar17) {
      memset(local_90,0,(long)pplVar17 - (long)local_90);
    }
    plVar14 = param_2;
    while ((lVar19 = plVar14[-3], *(char *)(lVar19 + 0x10) == '\r' && (lVar36 == plVar14[-6]))) {
      plVar35 = (long *)plVar14[-9];
      if ((char)plVar35[2] != 'U') {
        plVar35 = (long *)0x0;
      }
      if ((param_2 == plVar14) || ((plVar14[1] != 0 && (*(long *)(plVar14[1] + 8) == 0)))) {
        if (0x40 < *(uint *)(lVar19 + 0x20)) goto LAB_00ca5f9c;
LAB_00ca5f84:
        lVar19 = *(long *)(lVar19 + 0x18);
      }
      else {
        if (plVar35 != (long *)0x0) break;
        uVar10 = *(uint *)(lVar19 + 0x20);
        if (uVar10 < 0x41) {
          if (*(long *)(lVar19 + 0x18) == 0) goto LAB_00ca5f84;
          break;
        }
        uVar9 = FUN_00fd9f6c(lVar19 + 0x18);
        if (uVar10 != uVar9) break;
LAB_00ca5f9c:
        lVar19 = **(long **)(lVar19 + 0x18);
      }
      *(char *)((long)local_90 + lVar19) = '\x01';
      if (plVar35 == (long *)0x0) {
        pplVar25 = (long **)((long)local_90 + ((ulong)local_88 & 0xfffffffc));
        pplVar3 = (long **)((long)local_90 + ((ulong)local_88 & 0xffffffff));
        pplVar17 = local_90;
        goto LAB_00ca5ff8;
      }
      plVar14 = plVar35;
    }
LAB_00ca5870:
    plVar35 = (long *)0x0;
    if (local_90 != &local_80) goto LAB_00ca5884;
  }
  else {
    plVar35 = param_2;
    if (param_2 == plVar14) goto LAB_00ca510c;
    lVar32 = param_2[1];
    if (lVar32 != 0) {
      plVar15 = (long *)param_1[1];
      iVar12 = (int)plVar15[1];
      do {
        pplVar17 = (long **)FUN_00f0b6b8(lVar32);
        uVar10 = *(uint *)(plVar15 + 0x104);
        puVar23 = (ulong *)plVar15[0x102];
        local_90 = pplVar17;
        if (uVar10 == 0) {
LAB_00ca4be0:
          uVar9 = uVar10 * 2 - 1;
          uVar9 = uVar9 | uVar9 >> 1;
          uVar9 = uVar9 | uVar9 >> 2;
          uVar9 = uVar9 | uVar9 >> 4;
          uVar9 = uVar9 | uVar9 >> 8;
          uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
          if (uVar9 < 0x40) {
            uVar9 = 0x40;
          }
          *(uint *)(plVar15 + 0x104) = uVar9;
          puVar16 = operator_new((ulong)uVar9 << 4);
          *(undefined4 *)(plVar15 + 0x103) = 0;
          plVar15[0x102] = (long)puVar16;
          *(undefined4 *)((long)plVar15 + 0x81c) = 0;
          uVar9 = *(uint *)(plVar15 + 0x104);
          if (puVar23 == (ulong *)0x0) {
            puVar2 = puVar16 + (ulong)uVar9 * 2;
            if (puVar16 != puVar2) {
              do {
                if (puVar16 != (undefined8 *)0x0) {
                  *puVar16 = 0xfffffffffffffff8;
                }
                puVar16 = puVar16 + 2;
              } while (puVar2 != puVar16);
              goto LAB_00ca5558;
            }
            iVar30 = 1;
          }
          else {
            puVar2 = puVar16 + (ulong)uVar9 * 2;
            while( true ) {
              puVar26 = puVar23;
              uVar20 = uRam0000000000000000;
              if (puVar16 == puVar2) break;
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
              puVar16 = puVar16 + 2;
            }
            for (; puVar26 != puVar23 + (ulong)uVar10 * 2; puVar26 = puVar26 + 2) {
              uRam0000000000000000 = *puVar26;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar36 = plVar15[0x102];
                if ((int)plVar15[0x104] == 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0xca4ce4);
                  (*pcVar4)();
                }
                uVar9 = (int)plVar15[0x104] - 1;
                uVar22 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar9);
                puVar27 = (ulong *)(lVar36 + uVar22 * 0x10);
                uVar28 = *(ulong *)(lVar36 + uVar22 * 0x10);
                puVar31 = puVar27;
                if ((uRam0000000000000000 != uVar28) && (uVar28 != 0xfffffffffffffff8)) {
                  iVar30 = 1;
                  puVar29 = (ulong *)0x0;
                  do {
                    if ((puVar29 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                      puVar29 = puVar27;
                    }
                    uVar11 = (int)uVar22 + iVar30;
                    iVar30 = iVar30 + 1;
                    uVar22 = (ulong)(uVar11 & uVar9);
                    puVar27 = (ulong *)(lVar36 + uVar22 * 0x10);
                    uVar28 = *(ulong *)(lVar36 + uVar22 * 0x10);
                    puVar31 = puVar27;
                    if (uRam0000000000000000 == uVar28) goto LAB_00ca4c94;
                  } while (uVar28 != 0xfffffffffffffff8);
                  puVar31 = puVar29;
                  if (puVar29 == (ulong *)0x0) {
                    puVar31 = puVar27;
                  }
                }
LAB_00ca4c94:
                *puVar31 = uRam0000000000000000;
                uRam0000000000000000 = uVar20;
                *(int *)(puVar31 + 1) = (int)puVar26[1];
                *(int *)(plVar15 + 0x103) = (int)plVar15[0x103] + 1;
                uVar20 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar20;
              uVar20 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar20;
            operator_delete(puVar23);
LAB_00ca5558:
            puVar16 = (undefined8 *)plVar15[0x102];
            uVar9 = *(uint *)(plVar15 + 0x104);
            iVar30 = (int)plVar15[0x103] + 1;
          }
          if (uVar9 == 0) {
LAB_00ca56a8:
            *(int *)(plVar15 + 0x103) = iVar30;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xca56b8);
            (*pcVar4)();
          }
          uVar22 = (ulong)(uVar9 - 1 &
                          ((uint)((ulong)pplVar17 >> 4) & 0xfffffff ^ (uint)pplVar17 >> 9));
          puVar26 = puVar16 + uVar22 * 2;
          pplVar25 = (long **)puVar16[uVar22 * 2];
          if ((pplVar17 != pplVar25) && (pplVar25 != (long **)&DAT_fffffffffffffff8)) {
            iVar13 = 1;
            puVar23 = (ulong *)0x0;
            do {
              if ((puVar23 == (ulong *)0x0) && (pplVar25 == (long **)&DAT_fffffffffffffff0)) {
                puVar23 = puVar26;
              }
              uVar10 = (int)uVar22 + iVar13;
              iVar13 = iVar13 + 1;
              uVar22 = (ulong)(uVar10 & uVar9 - 1);
              puVar26 = puVar16 + uVar22 * 2;
              pplVar25 = (long **)puVar16[uVar22 * 2];
              if (pplVar17 == pplVar25) goto LAB_00ca538c;
            } while (pplVar25 != (long **)&DAT_fffffffffffffff8);
LAB_00ca55d4:
            if (puVar23 != (ulong *)0x0) {
              puVar26 = puVar23;
            }
          }
LAB_00ca538c:
          *(int *)(plVar15 + 0x103) = iVar30;
          if (*puVar26 != 0xfffffffffffffff8) {
            *(int *)((long)plVar15 + 0x81c) = *(int *)((long)plVar15 + 0x81c) + -1;
          }
          *puVar26 = (ulong)pplVar17;
          *(int *)(puVar26 + 1) = iVar12;
          uVar10 = *(uint *)(plVar15 + 1);
          if (*(uint *)((long)plVar15 + 0xc) <= uVar10) {
            FUN_00ffe354(plVar15,plVar15 + 2,0,8);
            uVar10 = *(uint *)(plVar15 + 1);
          }
          *(long ***)(*plVar15 + (ulong)uVar10 * 8) = local_90;
          iVar12 = (int)plVar15[1] + 1;
          *(int *)(plVar15 + 1) = iVar12;
        }
        else {
          uVar11 = uVar10 - 1;
          uVar9 = (uint)((ulong)pplVar17 >> 4) & 0xfffffff ^ (uint)pplVar17 >> 9;
          uVar22 = (ulong)(uVar9 & uVar11);
          puVar26 = puVar23 + uVar22 * 2;
          pplVar25 = (long **)puVar23[uVar22 * 2];
          if (pplVar17 != pplVar25) {
            if (pplVar25 != (long **)&DAT_fffffffffffffff8) {
              iVar30 = 1;
              puVar31 = (ulong *)0x0;
              puVar27 = puVar26;
              do {
                if ((puVar31 == (ulong *)0x0) && (pplVar25 == (long **)&DAT_fffffffffffffff0)) {
                  puVar31 = puVar27;
                }
                uVar1 = (int)uVar22 + iVar30;
                iVar30 = iVar30 + 1;
                uVar22 = (ulong)(uVar1 & uVar11);
                puVar27 = puVar23 + uVar22 * 2;
                pplVar25 = (long **)puVar23[uVar22 * 2];
                if (pplVar17 == pplVar25) goto LAB_00ca4bbc;
              } while (pplVar25 != (long **)&DAT_fffffffffffffff8);
              puVar26 = puVar31;
              if (puVar31 == (ulong *)0x0) {
                puVar26 = puVar27;
              }
            }
            iVar30 = (int)plVar15[0x103] + 1;
            if (uVar10 * 3 <= (uint)(iVar30 * 4)) goto LAB_00ca4be0;
            if ((uVar10 - *(int *)((long)plVar15 + 0x81c)) - iVar30 <= uVar10 >> 3) {
              uVar11 = uVar11 | uVar11 >> 1;
              uVar11 = uVar11 | uVar11 >> 2;
              uVar11 = uVar11 | uVar11 >> 4;
              uVar11 = uVar11 | uVar11 >> 8;
              uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
              if (uVar11 < 0x40) {
                uVar11 = 0x40;
              }
              *(uint *)(plVar15 + 0x104) = uVar11;
              puVar16 = operator_new((ulong)uVar11 << 4);
              plVar15[0x102] = (long)puVar16;
              if (puVar23 == (ulong *)0x0) {
                uVar10 = *(uint *)(plVar15 + 0x104);
                *(undefined4 *)(plVar15 + 0x103) = 0;
                *(undefined4 *)((long)plVar15 + 0x81c) = 0;
                puVar2 = puVar16 + (ulong)uVar10 * 2;
                if (puVar16 == puVar2) {
                  iVar30 = 1;
                }
                else {
                  do {
                    if (puVar16 != (undefined8 *)0x0) {
                      *puVar16 = 0xfffffffffffffff8;
                    }
                    puVar16 = puVar16 + 2;
                  } while (puVar2 != puVar16);
                  puVar16 = (undefined8 *)plVar15[0x102];
                  uVar10 = *(uint *)(plVar15 + 0x104);
                  iVar30 = (int)plVar15[0x103] + 1;
                }
              }
              else {
                *(undefined4 *)(plVar15 + 0x103) = 0;
                *(undefined4 *)((long)plVar15 + 0x81c) = 0;
                puVar2 = puVar16 + (ulong)*(uint *)(plVar15 + 0x104) * 2;
                while( true ) {
                  puVar26 = puVar23;
                  uVar20 = uRam0000000000000000;
                  if (puVar16 == puVar2) break;
                  if (puVar16 != (undefined8 *)0x0) {
                    *puVar16 = 0xfffffffffffffff8;
                  }
                  puVar16 = puVar16 + 2;
                }
                for (; puVar26 != puVar23 + (ulong)uVar10 * 2; puVar26 = puVar26 + 2) {
                  uRam0000000000000000 = *puVar26;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar36 = plVar15[0x102];
                    if ((int)plVar15[0x104] == 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1000,0xca5510);
                      (*pcVar4)();
                    }
                    uVar11 = (int)plVar15[0x104] - 1;
                    uVar22 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar11);
                    puVar27 = (ulong *)(lVar36 + uVar22 * 0x10);
                    uVar28 = *(ulong *)(lVar36 + uVar22 * 0x10);
                    if ((uRam0000000000000000 != uVar28) && (uVar28 != 0xfffffffffffffff8)) {
                      iVar30 = 1;
                      puVar31 = (ulong *)0x0;
                      do {
                        if ((puVar31 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                          puVar31 = puVar27;
                        }
                        uVar1 = (int)uVar22 + iVar30;
                        iVar30 = iVar30 + 1;
                        uVar22 = (ulong)(uVar1 & uVar11);
                        puVar27 = (ulong *)(lVar36 + uVar22 * 0x10);
                        uVar28 = *(ulong *)(lVar36 + uVar22 * 0x10);
                        if (uRam0000000000000000 == uVar28) goto LAB_00ca54c0;
                      } while (uVar28 != 0xfffffffffffffff8);
                      if (puVar31 != (ulong *)0x0) {
                        puVar27 = puVar31;
                      }
                    }
LAB_00ca54c0:
                    *puVar27 = uRam0000000000000000;
                    uRam0000000000000000 = uVar20;
                    *(int *)(puVar27 + 1) = (int)puVar26[1];
                    *(int *)(plVar15 + 0x103) = (int)plVar15[0x103] + 1;
                    uVar20 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar20;
                  uVar20 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar20;
                operator_delete(puVar23);
                puVar16 = (undefined8 *)plVar15[0x102];
                uVar10 = *(uint *)(plVar15 + 0x104);
                iVar30 = (int)plVar15[0x103] + 1;
              }
              if (uVar10 == 0) goto LAB_00ca56a8;
              uVar22 = (ulong)(uVar10 - 1 & uVar9);
              puVar26 = puVar16 + uVar22 * 2;
              pplVar25 = (long **)puVar16[uVar22 * 2];
              if ((pplVar17 == pplVar25) || (pplVar25 == (long **)&DAT_fffffffffffffff8))
              goto LAB_00ca538c;
              iVar13 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (pplVar25 == (long **)&DAT_fffffffffffffff0)) {
                  puVar23 = puVar26;
                }
                uVar9 = (int)uVar22 + iVar13;
                iVar13 = iVar13 + 1;
                uVar22 = (ulong)(uVar9 & uVar10 - 1);
                puVar26 = puVar16 + uVar22 * 2;
                pplVar25 = (long **)puVar16[uVar22 * 2];
                if (pplVar17 == pplVar25) goto LAB_00ca538c;
              } while (pplVar25 != (long **)&DAT_fffffffffffffff8);
              goto LAB_00ca55d4;
            }
            goto LAB_00ca538c;
          }
        }
LAB_00ca4bbc:
        lVar32 = *(long *)(lVar32 + 8);
      } while (lVar32 != 0);
      FUN_00f11284(param_2,plVar14);
      goto LAB_00ca510c;
    }
  }
LAB_00ca588c:
  plVar35 = (long *)0x0;
LAB_00ca510c:
  if ((0x40 < local_160) && (local_168 != (long **)0x0)) {
    operator_delete__(local_168);
  }
  if ((0x40 < local_170) && (local_178 != (void *)0x0)) {
    operator_delete__(local_178);
  }
  return plVar35;
LAB_00ca5ff8:
  if (pplVar17 == pplVar25) goto LAB_00ca6028;
  if (*(char *)pplVar17 == '\0') goto LAB_00ca60e0;
  if (*(char *)((long)pplVar17 + 1) == '\0') {
    pplVar17 = (long **)((long)pplVar17 + 1);
    goto LAB_00ca60e0;
  }
  if (*(char *)((long)pplVar17 + 2) == '\0') {
    pplVar17 = (long **)((long)pplVar17 + 2);
    goto LAB_00ca60e0;
  }
  if (*(char *)((long)pplVar17 + 3) == '\0') {
    pplVar17 = (long **)((long)pplVar17 + 3);
    goto LAB_00ca60e0;
  }
  pplVar17 = (long **)((long)pplVar17 + 4);
  goto LAB_00ca5ff8;
LAB_00ca6028:
  lVar19 = (long)pplVar3 - (long)pplVar25;
  if (lVar19 == 2) {
LAB_00ca616c:
    pplVar17 = pplVar25;
    if (*(char *)pplVar25 != '\0') {
      pplVar25 = (long **)((long)pplVar25 + 1);
LAB_00ca6178:
      pplVar17 = pplVar25;
      if (*(char *)pplVar25 != '\0') goto LAB_00ca6044;
    }
LAB_00ca60e0:
    if (pplVar3 != pplVar17) goto LAB_00ca5870;
  }
  else {
    if (lVar19 == 3) {
      if (*(char *)pplVar25 != '\0') {
        pplVar25 = (long **)((long)pplVar25 + 1);
        goto LAB_00ca616c;
      }
      goto LAB_00ca60e0;
    }
    if (lVar19 == 1) goto LAB_00ca6178;
  }
LAB_00ca6044:
  lVar19 = plVar14[-3];
  uVar10 = *(uint *)(lVar19 + 0x20);
  if (uVar10 < 0x41) {
    bVar5 = *(long *)(lVar19 + 0x18) == 0;
  }
  else {
    uVar9 = FUN_00fd9f6c(lVar19 + 0x18);
    bVar5 = uVar10 == uVar9;
  }
  if (!bVar5) {
    uVar20 = FUN_00e939c8(lVar32);
    FUN_00f0e9b0(param_2);
    uVar21 = FUN_00f04f3c();
    uVar21 = FUN_00e9566c(uVar21,0,0);
    local_110 = 1;
    uStack_10f = 1;
    plVar14 = (long *)FUN_00ca35e4(uVar20,lVar36,uVar21,&local_120,param_2);
  }
  FUN_00f0e9b0(param_2);
  uVar20 = FUN_00f04f3c();
  FUN_00f08c08(uVar20,uVar22 & 0xffffffff);
  uVar20 = FUN_00e92b1c();
  uVar21 = FUN_00e939c8(lVar32);
  local_110 = 1;
  uStack_10f = 1;
  plVar35 = (long *)FUN_00f0bbf8(0x38,3);
  FUN_00ed36dc(plVar35,plVar14,uVar21,uVar20,&local_120,0);
  if (local_90 == &local_80) goto LAB_00ca510c;
LAB_00ca5884:
  free(local_90);
  if (plVar35 != (long *)0x0) goto LAB_00ca510c;
  goto LAB_00ca588c;
}

