// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00fb2510
// address: 0xfb2510
// body: available
// range: 0xfb2510-0xfb3a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfb398c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfb39d0 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fb2ccc) */
/* WARNING: Removing unreachable block (ram,0x00fb2cd4) */
/* WARNING: Removing unreachable block (ram,0x00fb2cdc) */
/* WARNING: Removing unreachable block (ram,0x00fb2ce8) */
/* WARNING: Removing unreachable block (ram,0x00fb3730) */
/* WARNING: Removing unreachable block (ram,0x00fb3744) */
/* WARNING: Removing unreachable block (ram,0x00fb2cfc) */
/* WARNING: Removing unreachable block (ram,0x00fb2d04) */
/* WARNING: Removing unreachable block (ram,0x00fb2d10) */
/* WARNING: Removing unreachable block (ram,0x00fb3918) */
/* WARNING: Removing unreachable block (ram,0x00fb324c) */

void FUN_00fb2510(long param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  code *pcVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  allocator *paVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int *piVar17;
  ulong *puVar18;
  undefined8 uVar19;
  ulong uVar20;
  ulong *puVar21;
  void *pvVar22;
  ulong uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  ulong *puVar27;
  ulong *puVar28;
  ulong *puVar29;
  long lVar30;
  ulong *puVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  char *pcVar34;
  ulong uVar35;
  ulong uVar36;
  undefined8 *local_68;
  ulong local_60;
  undefined8 *local_58;
  long local_48;
  undefined8 *local_40;
  undefined8 local_38;
  char **local_30;
  char *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18;
  undefined8 **local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(char *)(param_1 + 0xc9) != '\0') {
    uVar19 = FUN_00f71c28(*param_2,".llvm_addrsig",0xd,0x800,0,0);
    *(undefined8 *)(param_1 + 0xd0) = uVar19;
    FUN_00f65504(param_2,uVar19);
  }
  puVar32 = (undefined8 *)(param_1 + 0x38);
  puVar31 = (ulong *)param_2[5];
  for (puVar29 = (ulong *)param_2[4]; puVar29 != puVar31; puVar29 = puVar29 + 1) {
    uVar36 = *puVar29;
    pcVar34 = *(char **)(uVar36 + 0x98);
    uVar35 = *(ulong *)(uVar36 + 0xa0);
    puVar10 = operator_new(0x60);
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[4] = 0;
    if (pcVar34 == (char *)0x0) {
      puVar10[5] = &DAT_0140e830;
    }
    else {
      std::string::string((string *)(puVar10 + 5),pcVar34,uVar35,(allocator *)&local_18);
    }
    puVar10[7] = 0;
    puVar10[8] = 0;
    puVar10[9] = 0;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    puVar11 = *(undefined8 **)(param_1 + 0x40);
    if (puVar11 == *(undefined8 **)(param_1 + 0x48)) {
      puVar15 = *(undefined8 **)(param_1 + 0x38);
      lVar12 = (long)puVar11 - (long)puVar15;
      uVar35 = lVar12 >> 3;
      if (uVar35 == 0) {
        local_60 = 8;
LAB_00fb2bac:
        local_68 = operator_new(local_60);
        local_58 = local_68 + 1;
        puVar15 = *(undefined8 **)(param_1 + 0x38);
        puVar11 = *(undefined8 **)(param_1 + 0x40);
        lVar12 = (long)puVar11 - (long)puVar15;
      }
      else {
        uVar20 = uVar35 * 2;
        local_60 = 0xfffffffffffffff8;
        if (((uVar20 < uVar35) || (0x1fffffffffffffff < uVar20)) ||
           (local_60 = uVar35 << 4, uVar20 != 0)) goto LAB_00fb2bac;
        local_68 = (undefined8 *)0x0;
        local_58 = (undefined8 *)&DAT_00000008;
      }
      if ((long)local_68 + lVar12 != 0) {
        *(undefined8 **)((long)local_68 + lVar12) = puVar10;
        puVar10 = (undefined8 *)0x0;
        puVar11 = *(undefined8 **)(param_1 + 0x40);
        puVar15 = (undefined8 *)*puVar32;
      }
      if (puVar15 != puVar11) {
        puVar33 = puVar15;
        puVar16 = local_68;
        do {
          if (puVar16 != (undefined8 *)0x0) {
            uVar19 = *puVar33;
            *puVar33 = 0;
            *puVar16 = uVar19;
          }
          puVar33 = puVar33 + 1;
          puVar16 = puVar16 + 1;
        } while (puVar33 != puVar11);
        puVar33 = (undefined8 *)*puVar32;
        uVar35 = (long)puVar11 - (long)(puVar15 + 1);
        puVar11 = *(undefined8 **)(param_1 + 0x40);
        local_58 = (undefined8 *)((long)local_68 + (uVar35 & 0xfffffffffffffff8) + 0x10);
        if (puVar33 != puVar11) {
          do {
            pvVar22 = (void *)*puVar33;
            if (pvVar22 != (void *)0x0) {
              if (*(void **)((long)pvVar22 + 0x48) != (void *)0x0) {
                operator_delete(*(void **)((long)pvVar22 + 0x48));
              }
              paVar13 = (allocator *)(*(long *)((long)pvVar22 + 0x28) + -0x18);
              if (paVar13 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar17 = (int *)(*(long *)((long)pvVar22 + 0x28) + -8);
                do {
                  iVar24 = *piVar17;
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar24 + -1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                if (iVar24 < 1) {
                  std::string::_Rep::_M_destroy(paVar13);
                }
              }
              operator_delete(pvVar22);
            }
            puVar33 = puVar33 + 1;
          } while (puVar11 != puVar33);
          puVar11 = (undefined8 *)*puVar32;
        }
      }
      if (puVar11 != (undefined8 *)0x0) {
        operator_delete(puVar11);
      }
      *puVar32 = local_68;
      *(undefined8 **)(param_1 + 0x40) = local_58;
      *(ulong *)(param_1 + 0x48) = (long)local_68 + local_60;
    }
    else {
      if (puVar11 == (undefined8 *)0x0) {
        lVar12 = 0;
      }
      else {
        *puVar11 = puVar10;
        puVar10 = (undefined8 *)0x0;
        lVar12 = *(long *)(param_1 + 0x40);
      }
      local_58 = (undefined8 *)(lVar12 + 8);
      *(undefined8 **)(param_1 + 0x40) = local_58;
    }
    if (puVar10 != (undefined8 *)0x0) {
      if ((void *)puVar10[9] != (void *)0x0) {
        operator_delete((void *)puVar10[9]);
      }
      paVar13 = (allocator *)(puVar10[5] + -0x18);
      if (paVar13 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar17 = (int *)(puVar10[5] + -8);
        do {
          iVar24 = *piVar17;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
          if (bVar3) {
            *piVar17 = iVar24 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar24 < 1) {
          std::string::_Rep::_M_destroy(paVar13);
        }
      }
      operator_delete(puVar10);
      local_58 = *(undefined8 **)(param_1 + 0x40);
    }
    uVar35 = local_58[-1];
    lVar12 = FUN_00fb1304(param_1,*(undefined8 *)(uVar36 + 0x98),*(undefined8 *)(uVar36 + 0xa0));
    *(long *)(uVar35 + 0x40) = lVar12;
    *(ulong *)(lVar12 + 0x68) = uVar35;
    *(undefined1 *)(lVar12 + 0x12) = 3;
    if ((*(int *)(uVar36 + 0xb8) != 5) && (*(long *)(uVar36 + 0xb0) != 0)) {
      lVar14 = FUN_00fb1f68(param_1);
      if (*(long *)(lVar14 + 0x68) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("two sections have the same comdat",1);
      }
      *(ulong *)(lVar14 + 0x68) = uVar35;
    }
    if (*(uint *)(lVar12 + 0x40) < 2) {
      if (*(uint *)(lVar12 + 0x40) == 0) {
        uVar20 = 0;
        if (*(int *)(lVar12 + 0x44) == 0) {
          FUN_00ffe354(lVar12 + 0x38,lVar12 + 0x48,1,0x18);
          uVar20 = (ulong)*(uint *)(lVar12 + 0x40);
        }
        puVar10 = *(undefined8 **)(lVar12 + 0x38);
        puVar11 = puVar10 + uVar20 * 3;
        if (puVar11 != puVar10 + 3) {
          do {
            if (puVar11 != (undefined8 *)0x0) {
              *(undefined4 *)puVar11 = 0;
              *(undefined4 *)((long)puVar11 + 4) = 0;
              *(undefined4 *)(puVar11 + 1) = 0;
              *(undefined4 *)((long)puVar11 + 0xc) = 0;
              *(undefined4 *)(puVar11 + 2) = 0;
              *(undefined1 *)((long)puVar11 + 0x14) = 0;
              *(undefined1 *)((long)puVar11 + 0x15) = 0;
            }
            puVar11 = puVar11 + 3;
          } while (puVar10 + 3 != puVar11);
          puVar10 = *(undefined8 **)(lVar12 + 0x38);
        }
        *(undefined4 *)(lVar12 + 0x40) = 1;
      }
      else {
        puVar10 = *(undefined8 **)(lVar12 + 0x38);
      }
    }
    else {
      puVar10 = *(undefined8 **)(lVar12 + 0x38);
      *(undefined4 *)(lVar12 + 0x40) = 1;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    **(undefined4 **)(lVar12 + 0x38) = 2;
    *(char *)(*(long *)(lVar12 + 0x38) + 0x14) = (char)*(undefined4 *)(uVar36 + 0xb8);
    uVar8 = *(uint *)(uVar36 + 0xa8);
    *(uint *)(uVar35 + 0x24) = uVar8;
    uVar7 = *(uint *)(uVar36 + 0x18);
    uVar9 = (uint)uVar36;
    if (uVar7 == 0x40) {
      uVar7 = 0x700000;
    }
    else if (uVar7 < 0x41) {
LAB_00fb2720:
      do {
        while( true ) {
          if (uVar7 == 4) {
            uVar7 = 0x300000;
            goto LAB_00fb28c0;
          }
          if (uVar7 < 5) break;
          if (uVar7 == 0x10) {
            uVar7 = 0x500000;
            goto LAB_00fb28c0;
          }
          if (uVar7 == 0x20) {
            uVar7 = 0x600000;
            goto LAB_00fb28c0;
          }
          if (uVar7 == 8) {
            *(ulong *)(uVar35 + 0x38) = uVar36;
            *(uint *)(uVar35 + 0x24) = uVar8 | 0x400000;
            uVar8 = *(uint *)(param_1 + 0xa8);
            puVar18 = *(ulong **)(param_1 + 0x98);
            goto joined_r0x00fb275c;
          }
        }
        if (uVar7 == 1) {
          uVar7 = 0x100000;
          goto LAB_00fb28c0;
        }
      } while (uVar7 != 2);
      uVar7 = 0x200000;
    }
    else if (uVar7 == 0x400) {
      uVar7 = 0xb00000;
    }
    else if (uVar7 < 0x401) {
      if (uVar7 == 0x100) {
        uVar7 = 0x900000;
      }
      else if (uVar7 == 0x200) {
        uVar7 = 0xa00000;
      }
      else {
        if (uVar7 != 0x80) goto LAB_00fb2720;
        uVar7 = 0x800000;
      }
    }
    else if (uVar7 == 0x1000) {
      uVar7 = 0xd00000;
    }
    else if (uVar7 == 0x2000) {
      uVar7 = 0xe00000;
    }
    else {
      if (uVar7 != 0x800) goto LAB_00fb2720;
      uVar7 = 0xc00000;
    }
LAB_00fb28c0:
    *(ulong *)(uVar35 + 0x38) = uVar36;
    *(uint *)(uVar35 + 0x24) = uVar7 | uVar8;
    uVar8 = *(uint *)(param_1 + 0xa8);
    puVar18 = *(ulong **)(param_1 + 0x98);
joined_r0x00fb275c:
    if (uVar8 == 0) {
LAB_00fb2760:
      uVar7 = uVar8 * 2 - 1;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      *(uint *)(param_1 + 0xa8) = uVar7;
      puVar10 = operator_new((ulong)uVar7 << 4);
      *(undefined8 **)(param_1 + 0x98) = puVar10;
      if (puVar18 == (ulong *)0x0) {
        uVar8 = *(uint *)(param_1 + 0xa8);
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        puVar11 = puVar10 + (ulong)uVar8 * 2;
        if (puVar11 == puVar10) {
          iVar24 = 1;
        }
        else {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          } while (puVar11 != puVar10);
          puVar11 = *(undefined8 **)(param_1 + 0x98);
          uVar8 = *(uint *)(param_1 + 0xa8);
          iVar24 = *(int *)(param_1 + 0xa0) + 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        puVar11 = puVar10 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
        for (; puVar21 = puVar18, puVar10 != puVar11; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        for (; puVar21 != puVar18 + (ulong)uVar8 * 2; puVar21 = puVar21 + 2) {
          uVar20 = *puVar21;
          if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
            lVar12 = *(long *)(param_1 + 0x98);
            if (*(int *)(param_1 + 0xa8) == 0) goto LAB_00fb2858;
            uVar7 = *(int *)(param_1 + 0xa8) - 1;
            uVar23 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar7);
            puVar27 = (ulong *)(lVar12 + uVar23 * 0x10);
            uVar26 = *(ulong *)(lVar12 + uVar23 * 0x10);
            if ((uVar20 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
              iVar24 = 1;
              puVar28 = (ulong *)0x0;
              do {
                if ((puVar28 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                  puVar28 = puVar27;
                }
                uVar4 = (int)uVar23 + iVar24;
                iVar24 = iVar24 + 1;
                uVar23 = (ulong)(uVar4 & uVar7);
                puVar27 = (ulong *)(lVar12 + uVar23 * 0x10);
                uVar26 = *(ulong *)(lVar12 + uVar23 * 0x10);
                if (uVar20 == uVar26) goto LAB_00fb2814;
              } while (uVar26 != 0xfffffffffffffff8);
              if (puVar28 != (ulong *)0x0) {
                puVar27 = puVar28;
              }
            }
LAB_00fb2814:
            *puVar27 = uVar20;
            puVar27[1] = puVar21[1];
            *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
          }
        }
        operator_delete(puVar18);
        puVar11 = *(undefined8 **)(param_1 + 0x98);
        uVar8 = *(uint *)(param_1 + 0xa8);
        iVar24 = *(int *)(param_1 + 0xa0) + 1;
      }
      if (uVar8 == 0) {
LAB_00fb30b8:
        *(int *)(param_1 + 0xa0) = iVar24;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xfb30c8);
        (*pcVar5)();
      }
      uVar20 = (ulong)(uVar8 - 1 & (uVar9 >> 4 ^ uVar9 >> 9));
      puVar21 = puVar11 + uVar20 * 2;
      uVar23 = puVar11[uVar20 * 2];
      if ((uVar36 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
        iVar25 = 1;
        puVar18 = (ulong *)0x0;
        do {
          if ((puVar18 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
            puVar18 = puVar21;
          }
          uVar7 = (int)uVar20 + iVar25;
          iVar25 = iVar25 + 1;
          uVar20 = (ulong)(uVar7 & uVar8 - 1);
          puVar21 = puVar11 + uVar20 * 2;
          uVar23 = puVar11[uVar20 * 2];
          if (uVar36 == uVar23) goto LAB_00fb2de8;
        } while (uVar23 != 0xfffffffffffffff8);
LAB_00fb300c:
        if (puVar18 != (ulong *)0x0) {
          puVar21 = puVar18;
        }
      }
LAB_00fb2de8:
      *(int *)(param_1 + 0xa0) = iVar24;
      if (*puVar21 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
      }
      *puVar21 = uVar36;
      puVar21[1] = 0;
    }
    else {
      uVar4 = uVar8 - 1;
      uVar7 = (uint)(uVar36 >> 4) & 0xfffffff ^ uVar9 >> 9;
      uVar23 = (ulong)(uVar4 & uVar7);
      puVar21 = puVar18 + uVar23 * 2;
      uVar20 = puVar18[uVar23 * 2];
      if (uVar36 != uVar20) {
        if (uVar20 != 0xfffffffffffffff8) {
          iVar24 = 1;
          puVar27 = (ulong *)0x0;
          do {
            if ((puVar27 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
              puVar27 = puVar21;
            }
            uVar1 = (int)uVar23 + iVar24;
            iVar24 = iVar24 + 1;
            uVar23 = (ulong)(uVar1 & uVar4);
            puVar21 = puVar18 + uVar23 * 2;
            uVar20 = puVar18[uVar23 * 2];
            if (uVar36 == uVar20) goto LAB_00fb28fc;
          } while (uVar20 != 0xfffffffffffffff8);
          if (puVar27 != (ulong *)0x0) {
            puVar21 = puVar27;
          }
        }
        iVar24 = *(int *)(param_1 + 0xa0) + 1;
        if (uVar8 * 3 <= (uint)(iVar24 * 4)) goto LAB_00fb2760;
        if ((uVar8 - *(int *)(param_1 + 0xa4)) - iVar24 <= uVar8 >> 3) {
          uVar4 = uVar4 | uVar4 >> 1;
          uVar4 = uVar4 | uVar4 >> 2;
          uVar4 = uVar4 | uVar4 >> 4;
          uVar4 = uVar4 | uVar4 >> 8;
          uVar9 = (uVar4 | uVar4 >> 0x10) + 1;
          if (uVar9 < 0x40) {
            uVar9 = 0x40;
          }
          *(uint *)(param_1 + 0xa8) = uVar9;
          puVar10 = operator_new((ulong)uVar9 << 4);
          *(undefined4 *)(param_1 + 0xa0) = 0;
          *(undefined8 **)(param_1 + 0x98) = puVar10;
          *(undefined4 *)(param_1 + 0xa4) = 0;
          uVar9 = *(uint *)(param_1 + 0xa8);
          if (puVar18 == (ulong *)0x0) {
            puVar11 = puVar10 + (ulong)uVar9 * 2;
            if (puVar11 == puVar10) {
              iVar24 = 1;
            }
            else {
              do {
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              } while (puVar11 != puVar10);
              puVar11 = *(undefined8 **)(param_1 + 0x98);
              uVar9 = *(uint *)(param_1 + 0xa8);
              iVar24 = *(int *)(param_1 + 0xa0) + 1;
            }
          }
          else {
            puVar11 = puVar10 + (ulong)uVar9 * 2;
            while( true ) {
              puVar21 = puVar18;
              uVar19 = uRam0000000000000000;
              if (puVar10 == puVar11) break;
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 2;
            }
            for (; puVar21 != puVar18 + (ulong)uVar8 * 2; puVar21 = puVar21 + 2) {
              uRam0000000000000000 = *puVar21;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar12 = *(long *)(param_1 + 0x98);
                if (*(int *)(param_1 + 0xa8) == 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1000,0xfb2f5c);
                  (*pcVar5)();
                }
                uVar9 = *(int *)(param_1 + 0xa8) - 1;
                uVar20 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar9);
                puVar27 = (ulong *)(lVar12 + uVar20 * 0x10);
                uVar23 = *(ulong *)(lVar12 + uVar20 * 0x10);
                if ((uRam0000000000000000 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                  iVar24 = 1;
                  puVar28 = (ulong *)0x0;
                  do {
                    if ((puVar28 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                      puVar28 = puVar27;
                    }
                    uVar4 = (int)uVar20 + iVar24;
                    iVar24 = iVar24 + 1;
                    uVar20 = (ulong)(uVar4 & uVar9);
                    puVar27 = (ulong *)(lVar12 + uVar20 * 0x10);
                    uVar23 = *(ulong *)(lVar12 + uVar20 * 0x10);
                    if (uRam0000000000000000 == uVar23) goto LAB_00fb2f0c;
                  } while (uVar23 != 0xfffffffffffffff8);
                  if (puVar28 != (ulong *)0x0) {
                    puVar27 = puVar28;
                  }
                }
LAB_00fb2f0c:
                *puVar27 = uRam0000000000000000;
                uRam0000000000000000 = uVar19;
                puVar27[1] = puVar21[1];
                *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
                uVar19 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar19;
              uVar19 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar19;
            operator_delete(puVar18);
            puVar11 = *(undefined8 **)(param_1 + 0x98);
            uVar9 = *(uint *)(param_1 + 0xa8);
            iVar24 = *(int *)(param_1 + 0xa0) + 1;
          }
          if (uVar9 == 0) goto LAB_00fb30b8;
          uVar20 = (ulong)(uVar9 - 1 & uVar7);
          puVar21 = puVar11 + uVar20 * 2;
          uVar23 = puVar11[uVar20 * 2];
          if ((uVar36 == uVar23) || (uVar23 == 0xfffffffffffffff8)) goto LAB_00fb2de8;
          iVar25 = 1;
          puVar18 = (ulong *)0x0;
          do {
            if ((puVar18 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
              puVar18 = puVar21;
            }
            uVar8 = (int)uVar20 + iVar25;
            iVar25 = iVar25 + 1;
            uVar20 = (ulong)(uVar8 & uVar9 - 1);
            puVar21 = puVar11 + uVar20 * 2;
            uVar23 = puVar11[uVar20 * 2];
            if (uVar36 == uVar23) goto LAB_00fb2de8;
          } while (uVar23 != 0xfffffffffffffff8);
          goto LAB_00fb300c;
        }
        goto LAB_00fb2de8;
      }
    }
LAB_00fb28fc:
    puVar21[1] = uVar35;
  }
  puVar10 = (undefined8 *)param_2[8];
  puVar32 = (undefined8 *)param_2[7];
  if (puVar32 != puVar10) {
    do {
      while (puVar29 = (ulong *)*puVar32, (puVar29[1] & 1) == 0) {
        lVar12 = FUN_00fb1f68(param_1,puVar29);
        puVar31 = (ulong *)FUN_00f83b90(param_3,puVar29);
        if (puVar31 == (ulong *)0x0) {
          if ((*(ushort *)((long)puVar29 + 0xc) >> 8 & 1) == 0) {
            *(undefined4 *)(lVar12 + 0xc) = 0xffffffff;
            goto LAB_00fb29d8;
          }
LAB_00fb2ab8:
          uVar35 = 0;
LAB_00fb2abc:
          *(undefined1 *)(lVar12 + 0x12) = 0x69;
          if ((*(byte *)((long)puVar29 + 9) & 0xc) == 8) {
            *(byte *)(puVar29 + 1) = (byte)puVar29[1] | 4;
            if (*(int *)puVar29[3] != 2) goto LAB_00fb2af0;
            puVar31 = *(ulong **)((int *)puVar29[3] + 6);
            uVar36 = *puVar31 & 0xfffffffffffffff8;
            if (uVar36 == 0) {
              if ((*(byte *)((long)puVar31 + 9) & 0xc) == 8) {
                *(byte *)(puVar31 + 1) = (byte)puVar31[1] | 4;
                uVar36 = FUN_00f7ffc8(puVar31[3]);
                *puVar31 = uVar36 | *puVar31 & 7;
                goto LAB_00fb313c;
              }
            }
            else {
LAB_00fb313c:
              if (uVar36 != 0) goto LAB_00fb2af0;
            }
            lVar14 = FUN_00fb1f68(param_1,puVar31);
            if (lVar14 == 0) goto LAB_00fb2af0;
            lVar30 = 0;
          }
          else {
LAB_00fb2af0:
            if (((uint)*puVar29 >> 2 & 1) == 0) {
              local_38 = 0;
              local_40 = (undefined8 *)0x0;
            }
            else {
              local_40 = (undefined8 *)puVar29[-1] + 2;
              local_38 = *(undefined8 *)puVar29[-1];
            }
            local_7 = 5;
            local_8 = 3;
            local_1f = 3;
            local_20 = 2;
            local_18 = ".weak.";
            local_28 = ".default";
            local_30 = &local_18;
            local_10 = &local_40;
            FUN_01010fb4(&local_48,&local_30);
            lVar14 = FUN_00fb1304(param_1,local_48,*(undefined8 *)(local_48 + -0x18));
            if (uVar35 == 0) {
              *(undefined4 *)(lVar14 + 0xc) = 0xffffffff;
            }
            else {
              *(ulong *)(lVar14 + 0x68) = uVar35;
            }
            lVar30 = lVar14;
            if ((allocator *)(local_48 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar17 = (int *)(local_48 + -8);
              do {
                iVar24 = *piVar17;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                if (bVar3) {
                  *piVar17 = iVar24 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar24 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
              }
            }
          }
          *(long *)(lVar12 + 0x60) = lVar14;
          if (*(uint *)(lVar12 + 0x40) < 2) {
            if (*(uint *)(lVar12 + 0x40) == 0) {
              uVar35 = 0;
              if (*(int *)(lVar12 + 0x44) == 0) {
                FUN_00ffe354(lVar12 + 0x38,lVar12 + 0x48,1,0x18);
                uVar35 = (ulong)*(uint *)(lVar12 + 0x40);
              }
              puVar11 = *(undefined8 **)(lVar12 + 0x38);
              puVar15 = puVar11 + uVar35 * 3;
              if (puVar15 != puVar11 + 3) {
                do {
                  if (puVar15 != (undefined8 *)0x0) {
                    *(undefined4 *)puVar15 = 0;
                    *(undefined4 *)((long)puVar15 + 4) = 0;
                    *(undefined4 *)(puVar15 + 1) = 0;
                    *(undefined4 *)((long)puVar15 + 0xc) = 0;
                    *(undefined4 *)(puVar15 + 2) = 0;
                    *(undefined1 *)((long)puVar15 + 0x14) = 0;
                    *(undefined1 *)((long)puVar15 + 0x15) = 0;
                  }
                  puVar15 = puVar15 + 3;
                } while (puVar11 + 3 != puVar15);
                puVar11 = *(undefined8 **)(lVar12 + 0x38);
              }
              *(undefined4 *)(lVar12 + 0x40) = 1;
            }
            else {
              puVar11 = *(undefined8 **)(lVar12 + 0x38);
            }
          }
          else {
            puVar11 = *(undefined8 **)(lVar12 + 0x38);
            *(undefined4 *)(lVar12 + 0x40) = 1;
          }
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          **(undefined4 **)(lVar12 + 0x38) = 0;
          *(undefined4 *)(*(long *)(lVar12 + 0x38) + 4) = 0;
          *(undefined4 *)(*(long *)(lVar12 + 0x38) + 8) = 2;
          if (lVar30 != 0) goto LAB_00fb29dc;
          *(ulong **)(lVar12 + 0x78) = puVar29;
        }
        else {
          uVar35 = *puVar31 & 0xfffffffffffffff8;
          if (uVar35 == 0) {
            if ((*(byte *)((long)puVar31 + 9) & 0xc) == 8) {
              *(byte *)(puVar31 + 1) = (byte)puVar31[1] | 4;
              uVar35 = FUN_00f7ffc8(puVar31[3]);
              *puVar31 = uVar35 | *puVar31 & 7;
              if (uVar35 != 0) {
                uVar35 = uVar35 & 0xfffffffffffffff8;
                if ((uVar35 == 0) && ((*(byte *)((long)puVar31 + 9) & 0xc) == 8)) {
                  *(byte *)(puVar31 + 1) = (byte)puVar31[1] | 4;
                  uVar35 = FUN_00f7ffc8(puVar31[3]);
                  *puVar31 = uVar35 | *puVar31 & 7;
                }
                goto LAB_00fb2984;
              }
            }
            if ((*(ushort *)((long)puVar29 + 0xc) >> 8 & 1) != 0) goto LAB_00fb2ab8;
            *(undefined8 *)(lVar12 + 0x68) = 0;
          }
          else {
LAB_00fb2984:
            uVar8 = *(uint *)(param_1 + 0xa8);
            uVar35 = *(ulong *)(uVar35 + 0x18);
            puVar31 = *(ulong **)(param_1 + 0x98);
            uVar7 = (uint)uVar35;
            if (uVar8 == 0) {
LAB_00fb3338:
              uVar9 = uVar8 * 2 - 1;
              uVar9 = uVar9 | uVar9 >> 1;
              uVar9 = uVar9 | uVar9 >> 2;
              uVar9 = uVar9 | uVar9 >> 4;
              uVar9 = uVar9 | uVar9 >> 8;
              uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
              if (uVar9 < 0x40) {
                uVar9 = 0x40;
              }
              *(uint *)(param_1 + 0xa8) = uVar9;
              puVar11 = operator_new((ulong)uVar9 << 4);
              *(undefined4 *)(param_1 + 0xa0) = 0;
              *(undefined8 **)(param_1 + 0x98) = puVar11;
              *(undefined4 *)(param_1 + 0xa4) = 0;
              uVar9 = *(uint *)(param_1 + 0xa8);
              if (puVar31 == (ulong *)0x0) {
                puVar15 = puVar11 + (ulong)uVar9 * 2;
                if (puVar15 != puVar11) {
                  do {
                    if (puVar11 != (undefined8 *)0x0) {
                      *puVar11 = 0xfffffffffffffff8;
                    }
                    puVar11 = puVar11 + 2;
                  } while (puVar15 != puVar11);
                  goto LAB_00fb3760;
                }
                iVar24 = 1;
              }
              else {
                puVar15 = puVar11 + (ulong)uVar9 * 2;
                for (; puVar18 = puVar31, puVar11 != puVar15; puVar11 = puVar11 + 2) {
                  if (puVar11 != (undefined8 *)0x0) {
                    *puVar11 = 0xfffffffffffffff8;
                  }
                }
                for (; puVar18 != puVar31 + (ulong)uVar8 * 2; puVar18 = puVar18 + 2) {
                  uVar20 = *puVar18;
                  if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
                    lVar14 = *(long *)(param_1 + 0x98);
                    if (*(int *)(param_1 + 0xa8) == 0) goto LAB_00fb2858;
                    uVar9 = *(int *)(param_1 + 0xa8) - 1;
                    uVar36 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar9);
                    puVar21 = (ulong *)(lVar14 + uVar36 * 0x10);
                    uVar23 = *(ulong *)(lVar14 + uVar36 * 0x10);
                    if ((uVar20 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                      iVar24 = 1;
                      puVar27 = (ulong *)0x0;
                      do {
                        if ((puVar27 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                          puVar27 = puVar21;
                        }
                        uVar4 = (int)uVar36 + iVar24;
                        iVar24 = iVar24 + 1;
                        uVar36 = (ulong)(uVar4 & uVar9);
                        puVar21 = (ulong *)(lVar14 + uVar36 * 0x10);
                        uVar23 = *(ulong *)(lVar14 + uVar36 * 0x10);
                        if (uVar20 == uVar23) goto LAB_00fb33f4;
                      } while (uVar23 != 0xfffffffffffffff8);
                      if (puVar27 != (ulong *)0x0) {
                        puVar21 = puVar27;
                      }
                    }
LAB_00fb33f4:
                    *puVar21 = uVar20;
                    puVar21[1] = puVar18[1];
                    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
                  }
                }
                operator_delete(puVar31);
LAB_00fb3760:
                puVar15 = *(undefined8 **)(param_1 + 0x98);
                uVar9 = *(uint *)(param_1 + 0xa8);
                iVar24 = *(int *)(param_1 + 0xa0) + 1;
              }
              if (uVar9 == 0) {
LAB_00fb37a0:
                *(int *)(param_1 + 0xa0) = iVar24;
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0xfb37b0);
                (*pcVar5)();
              }
              uVar36 = (ulong)(uVar9 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
              puVar21 = puVar15 + uVar36 * 2;
              uVar20 = puVar15[uVar36 * 2];
              if ((uVar35 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                iVar25 = 1;
                puVar31 = (ulong *)0x0;
                do {
                  if ((puVar31 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                    puVar31 = puVar21;
                  }
                  uVar8 = (int)uVar36 + iVar25;
                  iVar25 = iVar25 + 1;
                  uVar36 = (ulong)(uVar8 & uVar9 - 1);
                  puVar21 = puVar15 + uVar36 * 2;
                  uVar20 = puVar15[uVar36 * 2];
                  if (uVar35 == uVar20) goto LAB_00fb34c8;
                  puVar18 = puVar21;
                } while (uVar20 != 0xfffffffffffffff8);
LAB_00fb3834:
                puVar21 = puVar31;
                if (puVar31 == (ulong *)0x0) {
                  puVar21 = puVar18;
                }
              }
LAB_00fb34c8:
              *(int *)(param_1 + 0xa0) = iVar24;
              if (*puVar21 != 0xfffffffffffffff8) {
                *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
              }
              *puVar21 = uVar35;
              uVar35 = 0;
              puVar21[1] = 0;
            }
            else {
              uVar4 = uVar8 - 1;
              uVar9 = (uint)(uVar35 >> 4) & 0xfffffff ^ uVar7 >> 9;
              uVar36 = (ulong)(uVar9 & uVar4);
              puVar18 = puVar31 + uVar36 * 2;
              uVar20 = puVar31[uVar36 * 2];
              if (uVar35 != uVar20) {
                if (uVar20 == 0xfffffffffffffff8) {
LAB_00fb3494:
                  puVar21 = puVar18;
                }
                else {
                  iVar24 = 1;
                  puVar21 = (ulong *)0x0;
                  do {
                    if ((puVar21 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                      puVar21 = puVar18;
                    }
                    uVar1 = (int)uVar36 + iVar24;
                    iVar24 = iVar24 + 1;
                    uVar36 = (ulong)(uVar1 & uVar4);
                    puVar18 = puVar31 + uVar36 * 2;
                    uVar20 = puVar31[uVar36 * 2];
                    if (uVar35 == uVar20) goto LAB_00fb29b8;
                  } while (uVar20 != 0xfffffffffffffff8);
                  if (puVar21 == (ulong *)0x0) goto LAB_00fb3494;
                }
                iVar24 = *(int *)(param_1 + 0xa0) + 1;
                if (uVar8 * 3 <= (uint)(iVar24 * 4)) goto LAB_00fb3338;
                if ((uVar8 - *(int *)(param_1 + 0xa4)) - iVar24 <= uVar8 >> 3) {
                  uVar4 = uVar4 | uVar4 >> 1;
                  uVar4 = uVar4 | uVar4 >> 2;
                  uVar4 = uVar4 | uVar4 >> 4;
                  uVar4 = uVar4 | uVar4 >> 8;
                  uVar7 = (uVar4 | uVar4 >> 0x10) + 1;
                  if (uVar7 < 0x40) {
                    uVar7 = 0x40;
                  }
                  *(uint *)(param_1 + 0xa8) = uVar7;
                  puVar11 = operator_new((ulong)uVar7 << 4);
                  *(undefined8 **)(param_1 + 0x98) = puVar11;
                  if (puVar31 == (ulong *)0x0) {
                    uVar8 = *(uint *)(param_1 + 0xa8);
                    *(undefined4 *)(param_1 + 0xa0) = 0;
                    *(undefined4 *)(param_1 + 0xa4) = 0;
                    puVar15 = puVar11 + (ulong)uVar8 * 2;
                    if (puVar15 == puVar11) {
                      iVar24 = 1;
                    }
                    else {
                      do {
                        if (puVar11 != (undefined8 *)0x0) {
                          *puVar11 = 0xfffffffffffffff8;
                        }
                        puVar11 = puVar11 + 2;
                      } while (puVar15 != puVar11);
                      puVar15 = *(undefined8 **)(param_1 + 0x98);
                      uVar8 = *(uint *)(param_1 + 0xa8);
                      iVar24 = *(int *)(param_1 + 0xa0) + 1;
                    }
                  }
                  else {
                    *(undefined4 *)(param_1 + 0xa0) = 0;
                    *(undefined4 *)(param_1 + 0xa4) = 0;
                    puVar15 = puVar11 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
                    for (; puVar18 = puVar31, puVar11 != puVar15; puVar11 = puVar11 + 2) {
                      if (puVar11 != (undefined8 *)0x0) {
                        *puVar11 = 0xfffffffffffffff8;
                      }
                    }
                    for (; puVar18 != puVar31 + (ulong)uVar8 * 2; puVar18 = puVar18 + 2) {
                      uVar20 = *puVar18;
                      if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
                        lVar14 = *(long *)(param_1 + 0x98);
                        if (*(int *)(param_1 + 0xa8) == 0) {
LAB_00fb2858:
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(1000,0xfb2864);
                          uRam0000000000000000 = uVar20;
                          (*pcVar5)();
                        }
                        uVar7 = *(int *)(param_1 + 0xa8) - 1;
                        uVar36 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) &
                                        uVar7);
                        puVar21 = (ulong *)(lVar14 + uVar36 * 0x10);
                        uVar23 = *(ulong *)(lVar14 + uVar36 * 0x10);
                        if ((uVar20 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                          iVar24 = 1;
                          puVar27 = (ulong *)0x0;
                          do {
                            if ((puVar27 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                              puVar27 = puVar21;
                            }
                            uVar4 = (int)uVar36 + iVar24;
                            iVar24 = iVar24 + 1;
                            uVar36 = (ulong)(uVar4 & uVar7);
                            puVar21 = (ulong *)(lVar14 + uVar36 * 0x10);
                            uVar23 = *(ulong *)(lVar14 + uVar36 * 0x10);
                            if (uVar20 == uVar23) goto LAB_00fb36e8;
                          } while (uVar23 != 0xfffffffffffffff8);
                          if (puVar27 != (ulong *)0x0) {
                            puVar21 = puVar27;
                          }
                        }
LAB_00fb36e8:
                        *puVar21 = uVar20;
                        puVar21[1] = puVar18[1];
                        *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
                      }
                    }
                    operator_delete(puVar31);
                    puVar15 = *(undefined8 **)(param_1 + 0x98);
                    uVar8 = *(uint *)(param_1 + 0xa8);
                    iVar24 = *(int *)(param_1 + 0xa0) + 1;
                  }
                  if (uVar8 == 0) goto LAB_00fb37a0;
                  uVar20 = (ulong)(uVar8 - 1 & uVar9);
                  puVar21 = puVar15 + uVar20 * 2;
                  uVar36 = puVar15[uVar20 * 2];
                  if ((uVar35 == uVar36) || (uVar36 == 0xfffffffffffffff8)) goto LAB_00fb34c8;
                  iVar25 = 1;
                  puVar31 = (ulong *)0x0;
                  do {
                    if ((puVar31 == (ulong *)0x0) && (uVar36 == 0xfffffffffffffff0)) {
                      puVar31 = puVar21;
                    }
                    uVar7 = (int)uVar20 + iVar25;
                    iVar25 = iVar25 + 1;
                    uVar20 = (ulong)(uVar7 & uVar8 - 1);
                    puVar21 = puVar15 + uVar20 * 2;
                    uVar36 = puVar15[uVar20 * 2];
                    if (uVar35 == uVar36) goto LAB_00fb34c8;
                    puVar18 = puVar21;
                  } while (uVar36 != 0xfffffffffffffff8);
                  goto LAB_00fb3834;
                }
                goto LAB_00fb34c8;
              }
LAB_00fb29b8:
              uVar35 = puVar18[1];
            }
            if ((*(ulong *)(lVar12 + 0x68) != uVar35) && (*(ulong *)(lVar12 + 0x68) != 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00fec334("conflicting sections for symbol",1);
            }
            if ((*(ushort *)((long)puVar29 + 0xc) >> 8 & 1) != 0) goto LAB_00fb2abc;
            *(ulong *)(lVar12 + 0x68) = uVar35;
          }
LAB_00fb29d8:
          lVar30 = lVar12;
LAB_00fb29dc:
          if (((*(byte *)((long)puVar29 + 9) & 0xc) == 0xc) && (((byte)puVar29[1] >> 4 & 1) != 0)) {
            uVar8 = (uint)puVar29[3];
          }
          else {
            bVar6 = FUN_00f83668(param_3,puVar29,&local_18);
            uVar8 = (uint)bVar6;
            if (bVar6 != 0) {
              uVar8 = (uint)local_18;
            }
          }
          *(uint *)(lVar30 + 8) = uVar8;
          *(short *)(lVar30 + 0x10) = (short)puVar29[4];
          cVar2 = *(char *)((long)puVar29 + 0xc);
          *(char *)(lVar30 + 0x12) = cVar2;
          if (cVar2 == '\0') {
            if (((byte)puVar29[1] >> 4 & 1) == 0) {
              uVar35 = *puVar29 & 0xfffffffffffffff8;
              if (uVar35 == 0) {
                if ((*(byte *)((long)puVar29 + 9) & 0xc) != 8) goto LAB_00fb2a2c;
                *(byte *)(puVar29 + 1) = (byte)puVar29[1] | 4;
                uVar35 = FUN_00f7ffc8(puVar29[3]);
                *puVar29 = uVar35 | *puVar29 & 7;
              }
              if ((uVar35 != 0) || ((*(byte *)((long)puVar29 + 9) & 0xc) == 8)) {
                *(undefined1 *)(lVar30 + 0x12) = 3;
                goto LAB_00fb2a30;
              }
            }
LAB_00fb2a2c:
            *(undefined1 *)(lVar30 + 0x12) = 2;
          }
LAB_00fb2a30:
          *(ulong **)(lVar12 + 0x78) = puVar29;
        }
        puVar32 = puVar32 + 1;
        if (puVar10 == puVar32) {
          return;
        }
      }
      puVar32 = puVar32 + 1;
    } while (puVar10 != puVar32);
  }
  return;
}

