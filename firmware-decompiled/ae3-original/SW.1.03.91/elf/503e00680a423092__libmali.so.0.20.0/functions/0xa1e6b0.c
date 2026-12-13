// 功能：功能未能确认；可见对 std::__throw_length_error、memcpy 的调用。
// rea decompile_all
// name: FUN_00a1e6b0
// address: 0xa1e6b0
// body: available
// range: 0xa1e6b0-0xa1f077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa1f044 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa1f068 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa1f06c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a1eb68) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a1e6b0(long param_1,long param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  long *******ppppppplVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long ******pppppplVar10;
  long *plVar11;
  long *__dest;
  uint uVar12;
  ulong uVar13;
  long *******ppppppplVar14;
  long *****ppppplVar15;
  long ******pppppplVar16;
  code *pcVar17;
  long ******pppppplVar18;
  ulong uVar19;
  long *plVar20;
  ulong uVar21;
  long *plVar22;
  void *pvVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined8 *puVar26;
  long *plVar27;
  undefined8 *puVar28;
  long lVar29;
  undefined8 *puVar30;
  long *******ppppppplVar31;
  undefined1 auVar32 [12];
  long *******local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  long *******local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined8 *******local_a0;
  undefined8 *******local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  long *******local_80 [16];
  
  *(long *)(param_1 + 0xd0) = param_2;
  *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_2 + 0x28);
  pcVar17 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar17 == (code *)&LAB_005bb30c) {
    *(undefined8 *)(param_1 + 0xe0) = 0;
                    /* WARNING: Does not return */
    pcVar17 = (code *)SoftwareBreakpoint(1000,0xa1e704);
    (*pcVar17)();
  }
  lVar7 = (*pcVar17)();
  *(long *)(param_1 + 0xe0) = lVar7;
  uVar2 = *(undefined4 *)(lVar7 + 0x10);
  local_a0 = (undefined8 *******)0x0;
  FUN_00a167f8(param_1 + 0xe8,uVar2,&local_a0);
  local_a0 = (undefined8 *******)0x0;
  FUN_00a167f8(param_1 + 0x100,uVar2,&local_a0);
  plVar22 = *(long **)(param_1 + 0x120);
  plVar20 = *(long **)(param_1 + 0x118);
  uVar13 = (long)plVar22 - (long)plVar20 >> 5;
  uVar19 = (ulong)(*(long *)(*(long *)(param_1 + 0xd0) + 0x68) -
                  *(long *)(*(long *)(param_1 + 0xd0) + 0x60)) >> 3 & 0xffffffff;
  if (uVar13 < uVar19) {
    uVar19 = uVar19 - uVar13;
    if (uVar19 != 0) {
      if ((ulong)(*(long *)(param_1 + 0x128) - (long)plVar22 >> 5) < uVar19) {
        if (0x7ffffffffffffff - uVar13 < uVar19) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("vector::_M_default_append");
        }
        uVar21 = uVar19;
        if (uVar19 < uVar13) {
          uVar21 = uVar13;
        }
        uVar21 = uVar21 + uVar13;
        if ((uVar21 < uVar13) || (0x7ffffffffffffff < uVar21)) {
          uVar21 = 0xffffffffffffffe0;
LAB_00a1eee8:
          plVar11 = operator_new(uVar21);
          plVar22 = *(long **)(param_1 + 0x120);
          plVar20 = *(long **)(param_1 + 0x118);
          plVar27 = plVar11;
        }
        else {
          if (uVar21 != 0) {
            uVar21 = uVar21 * 0x20;
            goto LAB_00a1eee8;
          }
          uVar21 = 0;
          plVar11 = (long *)0x0;
          plVar27 = plVar11;
        }
        for (; plVar22 != plVar20; plVar20 = plVar20 + 4) {
          if (plVar11 != (long *)0x0) {
            __dest = plVar11 + 2;
            *(undefined4 *)(plVar11 + 1) = 0;
            *plVar11 = (long)__dest;
            *(undefined4 *)((long)plVar11 + 0xc) = 4;
            uVar12 = *(uint *)(plVar20 + 1);
            if ((uVar12 != 0) && (plVar11 != plVar20)) {
              uVar13 = (ulong)uVar12;
              if (4 < uVar13) {
                FUN_00ffe354(plVar11,__dest,uVar13,4);
                __dest = (long *)*plVar11;
                uVar13 = (ulong)*(uint *)(plVar20 + 1);
              }
              if (uVar13 != 0) {
                memcpy(__dest,(void *)*plVar20,uVar13 << 2);
              }
              *(uint *)(plVar11 + 1) = uVar12;
            }
          }
          plVar11 = plVar11 + 4;
        }
        plVar22 = plVar11;
        uVar13 = uVar19;
        do {
          if (plVar22 != (long *)0x0) {
            *(undefined4 *)(plVar22 + 1) = 0;
            *plVar22 = (long)(plVar22 + 2);
            *(undefined4 *)((long)plVar22 + 0xc) = 4;
          }
          uVar13 = uVar13 - 1;
          plVar22 = plVar22 + 4;
        } while (uVar13 != 0);
        puVar24 = *(undefined8 **)(param_1 + 0x118);
        puVar26 = *(undefined8 **)(param_1 + 0x120);
        if (puVar24 != puVar26) {
          do {
            if ((undefined8 *)*puVar24 != puVar24 + 2) {
              free((undefined8 *)*puVar24);
            }
            puVar24 = puVar24 + 4;
          } while (puVar26 != puVar24);
          puVar26 = *(undefined8 **)(param_1 + 0x118);
        }
        if (puVar26 != (undefined8 *)0x0) {
          operator_delete(puVar26);
        }
        *(long **)(param_1 + 0x118) = plVar27;
        *(long **)(param_1 + 0x120) = plVar11 + uVar19 * 4;
        *(ulong *)(param_1 + 0x128) = (long)plVar27 + uVar21;
      }
      else {
        uVar13 = uVar19;
        do {
          if (plVar22 != (long *)0x0) {
            *(undefined4 *)(plVar22 + 1) = 0;
            *plVar22 = (long)(plVar22 + 2);
            *(undefined4 *)((long)plVar22 + 0xc) = 4;
          }
          uVar13 = uVar13 - 1;
          plVar22 = plVar22 + 4;
        } while (uVar13 != 0);
        *(ulong *)(param_1 + 0x120) = *(long *)(param_1 + 0x120) + uVar19 * 0x20;
      }
    }
  }
  else if (uVar19 < uVar13) {
    for (plVar11 = plVar20 + uVar19 * 4; plVar22 != plVar11; plVar11 = plVar11 + 4) {
      if ((long *)*plVar11 != plVar11 + 2) {
        free((long *)*plVar11);
      }
    }
    *(long **)(param_1 + 0x120) = plVar20 + uVar19 * 4;
  }
  pvVar1 = (void *)(param_1 + 0xb8);
  puVar24 = *(void **)(param_1 + 0xb8);
  while (puVar24 != pvVar1) {
    pvVar23 = (void *)*puVar24;
    operator_delete(puVar24);
    puVar24 = pvVar23;
  }
  *(void **)(param_1 + 0xb8) = pvVar1;
  *(void **)(param_1 + 0xc0) = pvVar1;
  if ((**(ulong **)(**(long **)(param_1 + 0xd8) + 0x160) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("regalloc=... not currently supported with -O0",1);
  }
  FUN_00a164fc(param_1,param_2);
  local_a0 = local_80;
  local_e0 = *(long ********)(*(long *)(param_1 + 0xd0) + 0x148);
  local_8c = 1;
  local_90 = 0x10;
  local_88 = 0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_a8 = 0;
  local_d0 = (undefined8 *)((ulong)local_d0 & 0xffffffffffffff00);
  local_c0 = (long *******)&local_a0;
  local_98 = local_a0;
  local_80[0] = local_e0;
  FUN_00a09fd8(&local_b8,&local_e0);
  ppppppplVar5 = local_c0;
  uVar19 = ((long)local_b0 - (long)local_b8 >> 3) * -0x5555555555555555;
  if (uVar19 == 0) {
    puVar24 = (undefined8 *)0x0;
    puVar26 = (undefined8 *)0x0;
    if (local_b8 == local_b0) goto LAB_00a1ecb8;
LAB_00a1e86c:
    puVar24 = local_b8;
    puVar28 = puVar26;
    do {
      if (puVar28 != (undefined8 *)0x0) {
        *puVar28 = *puVar24;
        cVar4 = *(char *)(puVar24 + 2);
        *(char *)(puVar28 + 2) = cVar4;
        if (cVar4 != '\0') {
          puVar28[1] = puVar24[1];
        }
      }
      puVar24 = puVar24 + 3;
      puVar28 = puVar28 + 3;
    } while (puVar24 != local_b0);
    puVar24 = puVar26 + ((((ulong)((long)puVar24 - (long)(local_b8 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                         0x1fffffffffffffff) + 1) * 3;
    puVar30 = (undefined8 *)((long)puVar24 - (long)puVar26);
    uVar19 = ((long)puVar30 >> 3) * -0x5555555555555555;
    puVar9 = local_b0;
    puVar28 = local_b8;
    if (local_b8 != local_b0) {
      do {
        puVar28 = puVar28 + 3;
      } while (puVar28 != local_b0);
      puVar9 = local_b8;
    }
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar19) goto LAB_00a1f06c;
    puVar24 = operator_new((long)local_b0 - (long)local_b8);
    puVar26 = puVar24;
    if (local_b8 != local_b0) goto LAB_00a1e86c;
LAB_00a1ecb8:
    uVar19 = 0;
    puVar30 = (undefined8 *)0x0;
    puVar9 = local_b8;
    puVar26 = puVar24;
  }
  if (puVar9 != (undefined8 *)0x0) {
    operator_delete(puVar9);
  }
  local_e0 = ppppppplVar5;
  local_d8 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  if (uVar19 == 0) {
    local_d8 = (undefined8 *)0x0;
    local_c8 = puVar30;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar19) {
LAB_00a1f06c:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_d8 = operator_new((ulong)puVar30);
    local_c8 = (undefined8 *)((long)local_d8 + (long)puVar30);
  }
  if (puVar26 == puVar24) {
    local_d0 = local_d8;
  }
  else {
    puVar9 = local_d8;
    puVar28 = puVar26;
    do {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = *puVar28;
        cVar4 = *(char *)(puVar28 + 2);
        *(char *)(puVar9 + 2) = cVar4;
        if (cVar4 != '\0') {
          puVar9[1] = puVar28[1];
        }
      }
      puVar28 = puVar28 + 3;
      puVar9 = puVar9 + 3;
    } while (puVar28 != puVar24);
    local_d0 = local_d8 +
               ((((ulong)((long)puVar24 - (long)(puVar26 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                0x1fffffffffffffff) + 1) * 3;
  }
LAB_00a1e9dc:
  lVar7 = (long)local_d0 - (long)local_d8;
  puVar28 = local_d8;
  puVar9 = local_d0;
  do {
    if ((lVar7 >> 3) * -0x5555555555555555 == 0) {
      if (puVar28 != puVar9) {
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(1000,0xa1eb10);
        (*pcVar17)();
      }
      puVar9 = puVar26;
      if (puVar28 != (undefined8 *)0x0) {
        operator_delete(puVar28);
      }
      for (; puVar9 != puVar24; puVar9 = puVar9 + 3) {
      }
      if (puVar26 != (undefined8 *)0x0) {
        operator_delete(puVar26);
      }
      uVar3 = *(uint *)(param_1 + 0x78);
      uVar12 = 0;
      if (uVar3 != 0) {
        do {
          lVar25 = (ulong)(uVar12 & 0x7fffffff) * 0x30;
          lVar7 = *(long *)(param_1 + 0x70) + lVar25;
          lVar8 = *(long *)(lVar7 + 0x18);
          iVar6 = (int)(*(long *)(lVar7 + 0x20) - lVar8 >> 3);
          if (iVar6 != 0) {
            lVar7 = 0;
            while( true ) {
              lVar29 = *(long *)(lVar8 + lVar7);
              lVar8 = FUN_00a80f10(*(undefined8 *)(param_1 + 0xd8),uVar12 | 0x80000000);
              if (lVar29 == lVar8) {
                FUN_00a5ff9c();
              }
              else {
                FUN_00a5faec(*(undefined8 *)
                              (*(long *)(*(long *)(param_1 + 0x70) + lVar25 + 0x18) + lVar7),
                             uVar12 | 0x80000000,*(undefined8 *)(param_1 + 0xe0),0);
              }
              if (lVar7 + 8 == ((ulong)(iVar6 - 1) + 1) * 8) break;
              lVar7 = lVar7 + 8;
              lVar8 = *(long *)(*(long *)(param_1 + 0x70) + lVar25 + 0x18);
            }
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar3);
      }
      puVar28 = *(undefined8 **)(param_1 + 0x118);
      puVar26 = *(undefined8 **)(param_1 + 0x120);
      *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_1 + 0xe8);
      *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_1 + 0x100);
      for (puVar24 = puVar28; puVar24 != puVar26; puVar24 = puVar24 + 4) {
        if ((undefined8 *)*puVar24 != puVar24 + 2) {
          free((undefined8 *)*puVar24);
        }
      }
      *(undefined8 **)(param_1 + 0x120) = puVar28;
      if (local_a0 != local_98) {
        free(local_98);
      }
      return 0;
    }
    FUN_00a1da04(param_1,puVar9[-3],uVar2);
    local_c0 = (long *******)0x0;
    FUN_00a167f8(param_1 + 0xe8,uVar2,&local_c0);
    local_c0 = (long *******)0x0;
    FUN_00a167f8(param_1 + 0x100,uVar2,&local_c0);
    do {
      puVar28 = local_d0;
      lVar7 = local_d0[-3];
      if (*(char *)(local_d0 + -1) != '\0') goto LAB_00a1eabc;
      lVar8 = *(long *)(lVar7 + 0x58);
      local_d0[-2] = lVar8;
      *(undefined1 *)(local_d0 + -1) = 1;
      if (*(long *)(lVar7 + 0x60) != lVar8) {
        do {
          ppppppplVar5 = local_e0;
          puVar9 = (undefined8 *)puVar28[-2];
          puVar28[-2] = puVar9 + 1;
          ppppppplVar31 = (long *******)*puVar9;
          pppppplVar10 = *local_e0;
          if (pppppplVar10 == local_e0[1]) {
            uVar12 = *(uint *)((long)local_e0 + 0x14);
            pppppplVar18 = pppppplVar10 + uVar12;
            if (pppppplVar10 == pppppplVar18) {
LAB_00a1ec08:
              if (*(uint *)(local_e0 + 2) <= uVar12) goto LAB_00a1ea78;
              *(uint *)((long)local_e0 + 0x14) = uVar12 + 1;
              *pppppplVar18 = (long *****)ppppppplVar31;
              uVar12 = 1;
              pppppplVar10 = *local_e0;
              pppppplVar16 = pppppplVar10 + (*(int *)((long)local_e0 + 0x14) - 1);
              goto LAB_00a1ea8c;
            }
            pppppplVar16 = (long ******)0x0;
            ppppppplVar14 = (long *******)*pppppplVar10;
            while (ppppppplVar31 != ppppppplVar14) {
              if (ppppppplVar14 == (long *******)0xfffffffffffffffe) {
                pppppplVar16 = pppppplVar10;
              }
              pppppplVar10 = pppppplVar10 + 1;
              if (pppppplVar18 == pppppplVar10) {
                if (pppppplVar16 == (long ******)0x0) goto LAB_00a1ec08;
                *pppppplVar16 = (long *****)ppppppplVar31;
                uVar12 = 1;
                pppppplVar10 = *local_e0;
                pppppplVar18 = local_e0[1];
                *(int *)(local_e0 + 3) = *(int *)(local_e0 + 3) + -1;
                if (pppppplVar18 != pppppplVar10) goto LAB_00a1ea98;
                goto LAB_00a1ebf4;
              }
              ppppppplVar14 = (long *******)*pppppplVar10;
            }
            uVar12 = 0;
          }
          else {
LAB_00a1ea78:
            auVar32 = FUN_00ffdf30(local_e0,ppppppplVar31);
            pppppplVar16 = auVar32._0_8_;
            uVar12 = auVar32._8_4_ & 0xff;
            pppppplVar10 = *ppppppplVar5;
LAB_00a1ea8c:
            pppppplVar18 = ppppppplVar5[1];
            if (pppppplVar18 == pppppplVar10) {
LAB_00a1ebf4:
              pppppplVar18 = pppppplVar10 + *(uint *)((long)ppppppplVar5 + 0x14);
              pppppplVar10 = pppppplVar16;
            }
            else {
LAB_00a1ea98:
              pppppplVar18 = pppppplVar18 + *(uint *)(ppppppplVar5 + 2);
              pppppplVar10 = pppppplVar16;
            }
          }
          if (pppppplVar18 != pppppplVar10) {
            ppppplVar15 = *pppppplVar10;
            while (((long)ppppplVar15 + 2U < 2 &&
                   (pppppplVar10 = pppppplVar10 + 1, pppppplVar10 != pppppplVar18))) {
              ppppplVar15 = *pppppplVar10;
            }
          }
          if (uVar12 != 0) {
            local_b0 = (undefined8 *)((ulong)local_b0 & 0xffffffffffffff00);
            local_c0 = ppppppplVar31;
            if (local_d0 == local_c8) {
              FUN_00a09fd8(&local_d8,&local_c0);
            }
            else {
              if (local_d0 != (undefined8 *)0x0) {
                *local_d0 = ppppppplVar31;
                *(undefined1 *)(local_d0 + 2) = 0;
              }
              local_d0 = local_d0 + 3;
            }
            goto LAB_00a1e9dc;
          }
LAB_00a1eabc:
        } while (*(long *)(lVar7 + 0x60) != puVar28[-2]);
      }
      local_d0 = local_d0 + -3;
    } while (local_d8 != local_d0);
    lVar7 = (long)local_d8 - (long)local_d0;
    puVar28 = local_d0;
    puVar9 = local_d8;
  } while( true );
}

