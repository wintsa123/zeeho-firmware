// 功能：功能未能确认；可见对 std::__throw_bad_alloc、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b795c0
// address: 0xb795c0
// body: available
// range: 0xb795c0-0xb79abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb79abc to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b796a4) */
/* WARNING: Removing unreachable block (ram,0x00b7987c) */
/* WARNING: Removing unreachable block (ram,0x00b79854) */
/* WARNING: Removing unreachable block (ram,0x00b79868) */
/* WARNING: Removing unreachable block (ram,0x00b79870) */
/* WARNING: Removing unreachable block (ram,0x00b799bc) */
/* WARNING: Removing unreachable block (ram,0x00b79a80) */
/* WARNING: Removing unreachable block (ram,0x00b79a58) */
/* WARNING: Removing unreachable block (ram,0x00b79a6c) */
/* WARNING: Removing unreachable block (ram,0x00b79a74) */

undefined8 * FUN_00b795c0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  allocator *paVar6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  long *plVar10;
  string *psVar11;
  long *plVar12;
  long lVar13;
  string *psVar14;
  undefined8 *puVar15;
  void *pvVar16;
  string *psVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  void *pvVar23;
  undefined8 *local_18;
  
  if (param_2 != param_1) {
    puVar22 = (undefined8 *)*param_2;
    puVar19 = (undefined8 *)param_2[1];
    puVar21 = (undefined8 *)*param_1;
    uVar20 = (long)puVar19 - (long)puVar22;
    uVar9 = ((long)uVar20 >> 4) * -0x5555555555555555;
    if ((ulong)((param_1[2] - (long)puVar21 >> 4) * -0x5555555555555555) < uVar9) {
      if (uVar9 == 0) {
        local_18 = (undefined8 *)0x0;
        puVar21 = local_18;
      }
      else {
        if (0x555555555555555 < uVar9) {
LAB_00b79abc:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_18 = operator_new(uVar20);
        puVar21 = local_18;
      }
      for (; puVar22 != puVar19; puVar22 = puVar22 + 6) {
        if (puVar21 != (undefined8 *)0x0) {
          uVar3 = puVar22[1];
          *puVar21 = *puVar22;
          puVar21[1] = uVar3;
          psVar11 = (string *)0x0;
          puVar21[2] = puVar22[2];
          lVar18 = puVar22[4];
          lVar13 = puVar22[3];
          puVar21[3] = 0;
          uVar7 = lVar18 - lVar13;
          puVar21[4] = 0;
          puVar21[5] = 0;
          uVar9 = ((long)uVar7 >> 3) * -0x5555555555555555;
          if (uVar9 != 0) {
            if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00b79abc;
            psVar11 = operator_new(uVar7);
          }
          puVar21[3] = psVar11;
          puVar21[4] = psVar11;
          puVar21[5] = psVar11 + uVar7;
          psVar17 = (string *)puVar22[4];
          for (psVar14 = (string *)puVar22[3]; psVar14 != psVar17; psVar14 = psVar14 + 0x18) {
            if (psVar11 != (string *)0x0) {
              std::string::string(psVar11,psVar14);
              uVar3 = *(undefined8 *)(psVar14 + 0x10);
              *(undefined8 *)(psVar11 + 8) = *(undefined8 *)(psVar14 + 8);
              *(undefined8 *)(psVar11 + 0x10) = uVar3;
            }
            psVar11 = psVar11 + 0x18;
          }
          puVar21[4] = psVar11;
        }
        puVar21 = puVar21 + 6;
      }
      pvVar23 = (void *)*param_1;
      pvVar16 = (void *)param_1[1];
      if (pvVar23 != pvVar16) {
        do {
          plVar10 = *(long **)((long)pvVar23 + 0x18);
          plVar12 = *(long **)((long)pvVar23 + 0x20);
          if (plVar10 != plVar12) {
            do {
              while( true ) {
                paVar6 = (allocator *)(*plVar10 + -0x18);
                if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b799c0:
                plVar10 = plVar10 + 3;
                if (plVar12 == plVar10) goto LAB_00b79a14;
              }
              piVar8 = (int *)(*plVar10 + -8);
              do {
                iVar2 = *piVar8;
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                if (bVar5) {
                  *piVar8 = iVar2 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (0 < iVar2) goto LAB_00b799c0;
              plVar10 = plVar10 + 3;
              std::string::_Rep::_M_destroy(paVar6);
            } while (plVar12 != plVar10);
LAB_00b79a14:
            plVar12 = *(long **)((long)pvVar23 + 0x18);
          }
          if (plVar12 != (long *)0x0) {
            operator_delete(plVar12);
          }
          pvVar23 = (void *)((long)pvVar23 + 0x30);
        } while (pvVar16 != pvVar23);
        pvVar16 = (void *)*param_1;
      }
      if (pvVar16 != (void *)0x0) {
        operator_delete(pvVar16);
      }
      *param_1 = local_18;
      param_1[2] = (long)local_18 + uVar20;
      param_1[1] = (long)local_18 + uVar20;
    }
    else {
      puVar15 = (undefined8 *)param_1[1];
      lVar18 = (long)puVar15 - (long)puVar21;
      uVar7 = (lVar18 >> 4) * -0x5555555555555555;
      if (uVar7 < uVar9) {
        if (0 < (long)uVar7) {
          do {
            puVar19 = puVar21 + 6;
            uVar3 = puVar22[1];
            *puVar21 = *puVar22;
            puVar21[1] = uVar3;
            puVar21[2] = puVar22[2];
            FUN_00b77900(puVar21 + 3,puVar22 + 3);
            puVar21 = puVar19;
            puVar22 = puVar22 + 6;
          } while (puVar19 != puVar15);
          puVar15 = (undefined8 *)param_1[1];
          puVar21 = (undefined8 *)*param_1;
          puVar22 = (undefined8 *)*param_2;
          puVar19 = (undefined8 *)param_2[1];
          lVar18 = (long)puVar15 - (long)puVar21;
        }
        puVar22 = (undefined8 *)((long)puVar22 + lVar18);
        if (puVar22 != puVar19) {
          do {
            if (puVar15 != (undefined8 *)0x0) {
              uVar3 = puVar22[1];
              *puVar15 = *puVar22;
              puVar15[1] = uVar3;
              psVar11 = (string *)0x0;
              puVar15[2] = puVar22[2];
              lVar18 = puVar22[4];
              lVar13 = puVar22[3];
              puVar15[3] = 0;
              uVar7 = lVar18 - lVar13;
              puVar15[4] = 0;
              puVar15[5] = 0;
              uVar9 = ((long)uVar7 >> 3) * -0x5555555555555555;
              if (uVar9 != 0) {
                if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00b79abc;
                psVar11 = operator_new(uVar7);
              }
              puVar15[3] = psVar11;
              puVar15[4] = psVar11;
              puVar15[5] = psVar11 + uVar7;
              psVar17 = (string *)puVar22[4];
              for (psVar14 = (string *)puVar22[3]; psVar14 != psVar17; psVar14 = psVar14 + 0x18) {
                if (psVar11 != (string *)0x0) {
                  std::string::string(psVar11,psVar14);
                  uVar3 = *(undefined8 *)(psVar14 + 0x10);
                  *(undefined8 *)(psVar11 + 8) = *(undefined8 *)(psVar14 + 8);
                  *(undefined8 *)(psVar11 + 0x10) = uVar3;
                }
                psVar11 = psVar11 + 0x18;
              }
              puVar15[4] = psVar11;
            }
            puVar22 = puVar22 + 6;
            puVar15 = puVar15 + 6;
          } while (puVar19 != puVar22);
          puVar21 = (undefined8 *)*param_1;
        }
      }
      else {
        if (0 < (long)uVar9) {
          puVar15 = puVar21;
          do {
            uVar3 = puVar22[1];
            puVar1 = puVar22 + 6;
            *puVar15 = *puVar22;
            puVar15[1] = uVar3;
            puVar15[2] = puVar22[2];
            FUN_00b77900(puVar15 + 3,puVar22 + 3);
            puVar15 = puVar15 + 6;
            puVar22 = puVar1;
          } while (puVar1 != puVar19);
          puVar15 = (undefined8 *)param_1[1];
          puVar21 = (undefined8 *)((long)puVar21 + uVar20);
        }
        for (; puVar21 != puVar15; puVar21 = puVar21 + 6) {
          plVar10 = (long *)puVar21[3];
          plVar12 = (long *)puVar21[4];
          if (plVar10 != plVar12) {
            do {
              while( true ) {
                paVar6 = (allocator *)(*plVar10 + -0x18);
                if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b796a8:
                plVar10 = plVar10 + 3;
                if (plVar12 == plVar10) goto LAB_00b796fc;
              }
              piVar8 = (int *)(*plVar10 + -8);
              do {
                iVar2 = *piVar8;
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                if (bVar5) {
                  *piVar8 = iVar2 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (0 < iVar2) goto LAB_00b796a8;
              plVar10 = plVar10 + 3;
              std::string::_Rep::_M_destroy(paVar6);
            } while (plVar12 != plVar10);
LAB_00b796fc:
            plVar12 = (long *)puVar21[3];
          }
          if (plVar12 != (long *)0x0) {
            operator_delete(plVar12);
          }
        }
        puVar21 = (undefined8 *)*param_1;
      }
      param_1[1] = (long)puVar21 + uVar20;
    }
  }
  return param_1;
}

