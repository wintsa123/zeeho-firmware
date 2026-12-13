// 功能：功能未能确认；可见对 std::string::string、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00ecb258
// address: 0xecb258
// body: available
// range: 0xecb258-0xecb81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xecb81c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ecb5a0) */
/* WARNING: Removing unreachable block (ram,0x00ecb728) */
/* WARNING: Removing unreachable block (ram,0x00ecb700) */
/* WARNING: Removing unreachable block (ram,0x00ecb714) */
/* WARNING: Removing unreachable block (ram,0x00ecb71c) */
/* WARNING: Removing unreachable block (ram,0x00ecb63c) */
/* WARNING: Removing unreachable block (ram,0x00ecb768) */
/* WARNING: Removing unreachable block (ram,0x00ecb740) */
/* WARNING: Removing unreachable block (ram,0x00ecb754) */
/* WARNING: Removing unreachable block (ram,0x00ecb75c) */

void FUN_00ecb258(undefined8 *param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  allocator *paVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  string *psVar14;
  long *plVar15;
  long lVar16;
  string *psVar17;
  void *pvVar18;
  string *psVar19;
  undefined4 *puVar20;
  void *pvVar21;
  undefined4 *puVar22;
  long *plVar23;
  undefined4 *local_28;
  ulong local_20;
  undefined4 *local_18;
  
  puVar8 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  lVar13 = (long)puVar10 - (long)puVar8;
  uVar5 = (lVar13 >> 4) * -0x3333333333333333;
  if (uVar5 == 0) {
    uVar12 = 1;
LAB_00ecb7a0:
    uVar6 = uVar12 * 0x50;
    local_20 = uVar12;
LAB_00ecb2b4:
    local_28 = operator_new(uVar6);
    puVar8 = (undefined4 *)*param_1;
    puVar10 = (undefined4 *)param_1[1];
    lVar13 = (long)puVar10 - (long)puVar8;
  }
  else {
    uVar12 = (lVar13 >> 4) * -0x6666666666666666;
    local_20 = 0x333333333333333;
    uVar6 = 0xfffffffffffffff0;
    if ((uVar12 < uVar5) || (0x333333333333333 < uVar12)) goto LAB_00ecb2b4;
    local_20 = 0;
    local_28 = (undefined4 *)0x0;
    if (uVar12 != 0) goto LAB_00ecb7a0;
  }
  lVar1 = (long)local_28 + lVar13;
  if (lVar1 == 0) {
    if (puVar8 == puVar10) goto LAB_00ecb7bc;
  }
  else {
    *(undefined4 *)((long)local_28 + lVar13) = *param_2;
    psVar14 = (string *)0x0;
    *(undefined1 *)(lVar1 + 4) = *(undefined1 *)(param_2 + 1);
    *(undefined4 *)(lVar1 + 8) = param_2[2];
    *(undefined1 *)(lVar1 + 0xc) = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)(lVar1 + 0xd) = *(undefined1 *)((long)param_2 + 0xd);
    lVar13 = *(long *)(param_2 + 6);
    lVar16 = *(long *)(param_2 + 4);
    *(undefined8 *)(lVar1 + 0x10) = 0;
    uVar5 = lVar13 - lVar16;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    *(undefined8 *)(lVar1 + 0x20) = 0;
    if ((long)uVar5 >> 3 != 0) {
      if (0x1fffffffffffffff < (ulong)((long)uVar5 >> 3)) goto LAB_00ecb81c;
      psVar14 = operator_new(uVar5);
    }
    *(string **)(lVar1 + 0x10) = psVar14;
    *(string **)(lVar1 + 0x18) = psVar14;
    *(string **)(lVar1 + 0x20) = psVar14 + uVar5;
    psVar19 = *(string **)(param_2 + 6);
    for (psVar17 = *(string **)(param_2 + 4); psVar17 != psVar19; psVar17 = psVar17 + 8) {
      if (psVar14 != (string *)0x0) {
        std::string::string(psVar14,psVar17);
      }
      psVar14 = psVar14 + 8;
    }
    *(string **)(lVar1 + 0x18) = psVar14;
    puVar8 = (undefined4 *)0x0;
    *(undefined1 *)(lVar1 + 0x28) = *(undefined1 *)(param_2 + 10);
    lVar13 = *(long *)(param_2 + 0xe);
    lVar16 = *(long *)(param_2 + 0xc);
    *(undefined8 *)(lVar1 + 0x30) = 0;
    uVar5 = lVar13 - lVar16;
    *(undefined8 *)(lVar1 + 0x38) = 0;
    *(undefined8 *)(lVar1 + 0x40) = 0;
    if ((long)uVar5 >> 5 != 0) {
      if (0x7ffffffffffffff < (ulong)((long)uVar5 >> 5)) {
LAB_00ecb81c:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar8 = operator_new(uVar5);
    }
    *(undefined4 **)(lVar1 + 0x30) = puVar8;
    *(undefined4 **)(lVar1 + 0x38) = puVar8;
    *(ulong *)(lVar1 + 0x40) = (long)puVar8 + uVar5;
    puVar22 = *(undefined4 **)(param_2 + 0xe);
    for (puVar10 = *(undefined4 **)(param_2 + 0xc); puVar10 != puVar22; puVar10 = puVar10 + 8) {
      if (puVar8 != (undefined4 *)0x0) {
        psVar14 = (string *)0x0;
        *puVar8 = *puVar10;
        lVar13 = *(long *)(puVar10 + 4);
        lVar16 = *(long *)(puVar10 + 2);
        *(undefined8 *)(puVar8 + 2) = 0;
        uVar5 = lVar13 - lVar16;
        *(undefined8 *)(puVar8 + 4) = 0;
        *(undefined8 *)(puVar8 + 6) = 0;
        if ((long)uVar5 >> 3 != 0) {
          if (0x1fffffffffffffff < (ulong)((long)uVar5 >> 3)) goto LAB_00ecb81c;
          psVar14 = operator_new(uVar5);
        }
        *(string **)(puVar8 + 2) = psVar14;
        *(string **)(puVar8 + 4) = psVar14;
        *(string **)(puVar8 + 6) = psVar14 + uVar5;
        psVar17 = *(string **)(puVar10 + 2);
        psVar19 = *(string **)(puVar10 + 4);
        if (psVar17 != psVar19) {
          do {
            if (psVar14 != (string *)0x0) {
              std::string::string(psVar14,psVar17);
            }
            psVar17 = psVar17 + 8;
            psVar14 = psVar14 + 8;
          } while (psVar19 != psVar17);
        }
        *(string **)(puVar8 + 4) = psVar14;
      }
      puVar8 = puVar8 + 8;
    }
    *(undefined4 **)(lVar1 + 0x38) = puVar8;
    *(undefined4 *)(lVar1 + 0x48) = param_2[0x12];
    puVar10 = (undefined4 *)param_1[1];
    puVar8 = (undefined4 *)*param_1;
    if (puVar8 == puVar10) {
LAB_00ecb7bc:
      local_18 = local_28 + 0x14;
      goto LAB_00ecb6b4;
    }
  }
  puVar20 = local_28;
  puVar22 = puVar8;
  do {
    if (puVar20 != (undefined4 *)0x0) {
      *puVar20 = *puVar22;
      *(undefined1 *)(puVar20 + 1) = *(undefined1 *)(puVar22 + 1);
      puVar20[2] = puVar22[2];
      *(undefined1 *)(puVar20 + 3) = *(undefined1 *)(puVar22 + 3);
      *(undefined1 *)((long)puVar20 + 0xd) = *(undefined1 *)((long)puVar22 + 0xd);
      *(undefined8 *)(puVar20 + 6) = 0;
      *(undefined8 *)(puVar20 + 8) = 0;
      *(undefined8 *)(puVar20 + 4) = 0;
      *(undefined8 *)(puVar20 + 4) = *(undefined8 *)(puVar22 + 4);
      *(undefined8 *)(puVar22 + 4) = 0;
      uVar11 = *(undefined8 *)(puVar20 + 6);
      *(undefined8 *)(puVar20 + 6) = *(undefined8 *)(puVar22 + 6);
      *(undefined8 *)(puVar22 + 6) = uVar11;
      uVar11 = *(undefined8 *)(puVar20 + 8);
      *(undefined8 *)(puVar20 + 8) = *(undefined8 *)(puVar22 + 8);
      *(undefined8 *)(puVar22 + 8) = uVar11;
      *(undefined1 *)(puVar20 + 10) = *(undefined1 *)(puVar22 + 10);
      *(undefined8 *)(puVar20 + 0xc) = 0;
      *(undefined8 *)(puVar20 + 0xe) = 0;
      *(undefined8 *)(puVar20 + 0x10) = 0;
      *(undefined8 *)(puVar20 + 0xc) = *(undefined8 *)(puVar22 + 0xc);
      *(undefined8 *)(puVar22 + 0xc) = 0;
      uVar11 = *(undefined8 *)(puVar20 + 0xe);
      *(undefined8 *)(puVar20 + 0xe) = *(undefined8 *)(puVar22 + 0xe);
      *(undefined8 *)(puVar22 + 0xe) = uVar11;
      uVar11 = *(undefined8 *)(puVar20 + 0x10);
      *(undefined8 *)(puVar20 + 0x10) = *(undefined8 *)(puVar22 + 0x10);
      *(undefined8 *)(puVar22 + 0x10) = uVar11;
      puVar20[0x12] = puVar22[0x12];
    }
    puVar22 = puVar22 + 0x14;
    puVar20 = puVar20 + 0x14;
  } while (puVar22 != puVar10);
  puVar10 = puVar8 + 0x14;
  puVar20 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  local_18 = local_28 +
             (((ulong)((long)puVar22 - (long)puVar10) >> 4) * 0xccccccccccccccd & 0xfffffffffffffff)
             * 0x14 + 0x28;
  if (puVar20 != puVar8) {
    do {
      pvVar21 = *(void **)(puVar20 + 0xc);
      pvVar18 = *(void **)(puVar20 + 0xe);
      if (pvVar21 != pvVar18) {
        do {
          plVar15 = *(long **)((long)pvVar21 + 8);
          plVar23 = *(long **)((long)pvVar21 + 0x10);
          if (plVar15 != plVar23) {
            do {
              while( true ) {
                paVar7 = (allocator *)(*plVar15 + -0x18);
                if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00ecb5a4:
                plVar15 = plVar15 + 1;
                if (plVar23 == plVar15) goto LAB_00ecb5f8;
              }
              piVar9 = (int *)(*plVar15 + -8);
              do {
                iVar2 = *piVar9;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar2 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (0 < iVar2) goto LAB_00ecb5a4;
              plVar15 = plVar15 + 1;
              std::string::_Rep::_M_destroy(paVar7);
            } while (plVar23 != plVar15);
LAB_00ecb5f8:
            plVar23 = *(long **)((long)pvVar21 + 8);
          }
          if (plVar23 != (long *)0x0) {
            operator_delete(plVar23);
          }
          pvVar21 = (void *)((long)pvVar21 + 0x20);
        } while (pvVar18 != pvVar21);
        pvVar18 = *(void **)(puVar20 + 0xc);
      }
      if (pvVar18 != (void *)0x0) {
        operator_delete(pvVar18);
      }
      plVar15 = *(long **)(puVar20 + 4);
      plVar23 = *(long **)(puVar20 + 6);
      if (plVar15 != plVar23) {
        do {
          while( true ) {
            paVar7 = (allocator *)(*plVar15 + -0x18);
            if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00ecb640:
            plVar15 = plVar15 + 1;
            if (plVar23 == plVar15) goto LAB_00ecb694;
          }
          piVar9 = (int *)(*plVar15 + -8);
          do {
            iVar2 = *piVar9;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar4) {
              *piVar9 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (0 < iVar2) goto LAB_00ecb640;
          plVar15 = plVar15 + 1;
          std::string::_Rep::_M_destroy(paVar7);
        } while (plVar23 != plVar15);
LAB_00ecb694:
        plVar23 = *(long **)(puVar20 + 4);
      }
      if (plVar23 != (long *)0x0) {
        operator_delete(plVar23);
      }
      puVar20 = puVar20 + 0x14;
    } while (puVar8 != puVar20);
    puVar8 = (undefined4 *)*param_1;
  }
LAB_00ecb6b4:
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  param_1[1] = local_18;
  *param_1 = local_28;
  param_1[2] = local_28 + local_20 * 0x14;
  return;
}

