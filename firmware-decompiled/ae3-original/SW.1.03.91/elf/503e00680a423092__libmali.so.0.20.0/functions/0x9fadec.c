// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_009fadec
// address: 0x9fadec
// body: available
// range: 0x9fadec-0x9fb3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9fb3a4 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fadec(long param_1,long *param_2,uint param_3,long param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  size_t sVar11;
  long *plVar12;
  uint uVar13;
  undefined8 *puVar14;
  long *plVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint local_58;
  int *local_20;
  
  plVar15 = *(long **)(param_1 + 0x68);
  local_58 = param_3;
  if (plVar15 != (long *)0x0) {
    do {
      uVar13 = *(uint *)(plVar15 + 0xe);
      uVar9 = uVar13 & param_3;
      if (uVar9 != 0) {
        plVar12 = plVar15;
        if (uVar9 != uVar13) {
          *(uint *)(plVar15 + 0xe) = uVar13 & (uVar9 ^ 0xffffffff);
          lVar7 = *param_2;
          lVar4 = (lVar7 + 0xfU & 0xfffffffffffffff0) - lVar7;
          param_2[10] = param_2[10] + 0x78;
          if ((ulong)(param_2[1] - lVar7) < lVar4 + 0x78U) {
            uVar13 = *(uint *)(param_2 + 3);
            sVar11 = 0x40000000000;
            if (uVar13 >> 7 < 0x1e) {
              sVar11 = 0x1000L << ((ulong)(uVar13 >> 7) & 0x3f);
            }
            pvVar5 = malloc(sVar11);
            if (pvVar5 == (void *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar13 = *(uint *)(param_2 + 3);
            }
            if (*(uint *)((long)param_2 + 0x1c) <= uVar13) {
              FUN_00ffe354(param_2 + 2,param_2 + 4,0,8);
              uVar13 = *(uint *)(param_2 + 3);
            }
            plVar12 = (long *)((long)pvVar5 + 0xfU & 0xfffffffffffffff0);
            *(void **)(param_2[2] + (ulong)uVar13 * 8) = pvVar5;
            *param_2 = (long)(plVar12 + 0xf);
            param_2[1] = (long)pvVar5 + sVar11;
            *(int *)(param_2 + 3) = (int)param_2[3] + 1;
          }
          else {
            plVar12 = (long *)(lVar7 + lVar4);
            *param_2 = (long)(plVar12 + 0xf);
          }
          *plVar12 = (long)(plVar12 + 2);
          *(undefined4 *)(plVar12 + 1) = 0;
          *(undefined4 *)((long)plVar12 + 0xc) = 2;
          plVar12[8] = (long)(plVar12 + 10);
          *(undefined4 *)(plVar12 + 9) = 0;
          *(undefined4 *)((long)plVar12 + 0x4c) = 2;
          plVar12[0xc] = 0;
          if (plVar15 != plVar12) {
            plVar8 = (long *)plVar15[8];
            plVar1 = plVar8 + *(uint *)(plVar15 + 9);
            if (plVar8 != plVar1) {
              iVar16 = 0;
              do {
                lVar7 = *param_2;
                lVar4 = (lVar7 + 0xfU & 0xfffffffffffffff0) - lVar7;
                lVar10 = *plVar8;
                param_2[10] = param_2[10] + 0x10;
                if ((ulong)(param_2[1] - lVar7) < lVar4 + 0x10U) {
                  uVar13 = *(uint *)(param_2 + 3);
                  sVar11 = 0x40000000000;
                  if (uVar13 >> 7 < 0x1e) {
                    sVar11 = 0x1000L << ((ulong)(uVar13 >> 7) & 0x3f);
                  }
                  pvVar5 = malloc(sVar11);
                  if (pvVar5 == (void *)0x0) {
                    FUN_00fec3b8("Allocation failed",1);
                    uVar13 = *(uint *)(param_2 + 3);
                    if (*(uint *)((long)param_2 + 0x1c) <= uVar13) goto LAB_009fb1e8;
                  }
                  else if (*(uint *)((long)param_2 + 0x1c) <= uVar13) {
LAB_009fb1e8:
                    FUN_00ffe354(param_2 + 2,param_2 + 4,0,8);
                    uVar13 = *(uint *)(param_2 + 3);
                  }
                  local_20 = (int *)((long)pvVar5 + 0xfU & 0xfffffffffffffff0);
                  *(void **)(param_2[2] + (ulong)uVar13 * 8) = pvVar5;
                  *param_2 = (long)(local_20 + 4);
                  param_2[1] = (long)pvVar5 + sVar11;
                  *(int *)(param_2 + 3) = (int)param_2[3] + 1;
                  *local_20 = iVar16;
                  *(undefined8 *)(local_20 + 2) = *(undefined8 *)(lVar10 + 8);
                  uVar13 = *(uint *)(plVar12 + 9);
                  if (*(uint *)((long)plVar12 + 0x4c) <= uVar13) goto LAB_009fb07c;
                }
                else {
                  local_20 = (int *)(lVar7 + lVar4);
                  *param_2 = (long)(local_20 + 4);
                  *local_20 = iVar16;
                  *(undefined8 *)(local_20 + 2) = *(undefined8 *)(lVar10 + 8);
                  uVar13 = *(uint *)(plVar12 + 9);
                  if (*(uint *)((long)plVar12 + 0x4c) <= uVar13) {
LAB_009fb07c:
                    FUN_00ffe354(plVar12 + 8,plVar12 + 10,0,8);
                    uVar13 = *(uint *)(plVar12 + 9);
                  }
                }
                plVar8 = plVar8 + 1;
                *(int **)(plVar12[8] + (ulong)uVar13 * 8) = local_20;
                iVar16 = (int)plVar12[9] + 1;
                *(int *)(plVar12 + 9) = iVar16;
              } while (plVar1 != plVar8);
            }
            puVar14 = (undefined8 *)*plVar15;
            puVar2 = puVar14 + (ulong)*(uint *)(plVar15 + 1) * 3;
            if (puVar14 != puVar2) {
              uVar13 = *(uint *)(plVar12 + 1);
              do {
                uVar18 = puVar14[1];
                uVar17 = *puVar14;
                uVar6 = *(undefined8 *)(plVar12[8] + (ulong)*(uint *)puVar14[2] * 8);
                if (*(uint *)((long)plVar12 + 0xc) <= uVar13) {
                  FUN_00ffe354(plVar12,plVar12 + 2,0,0x18);
                  uVar13 = *(uint *)(plVar12 + 1);
                }
                puVar14 = puVar14 + 3;
                puVar3 = (undefined8 *)(*plVar12 + (ulong)uVar13 * 0x18);
                puVar3[2] = uVar6;
                *puVar3 = uVar17;
                puVar3[1] = uVar18;
                uVar13 = (int)plVar12[1] + 1;
                *(uint *)(plVar12 + 1) = uVar13;
              } while (puVar2 != puVar14);
            }
          }
          plVar12[0xd] = 0;
          *(uint *)(plVar12 + 0xe) = uVar9;
          plVar12[0xd] = *(long *)(param_1 + 0x68);
          *(long **)(param_1 + 0x68) = plVar12;
        }
        if (*(long *)(param_4 + 0x10) == 0) goto LAB_009fb3a4;
        local_58 = local_58 & (uVar9 ^ 0xffffffff);
        (**(code **)(param_4 + 0x18))(param_4,plVar12);
      }
      plVar15 = (long *)plVar15[0xd];
    } while (plVar15 != (long *)0x0);
  }
  if (local_58 == 0) {
    return;
  }
  lVar7 = *param_2;
  lVar4 = (lVar7 + 0xfU & 0xfffffffffffffff0) - lVar7;
  param_2[10] = param_2[10] + 0x78;
  if ((ulong)(param_2[1] - lVar7) < lVar4 + 0x78U) {
    uVar9 = *(uint *)(param_2 + 3);
    sVar11 = 0x40000000000;
    if (uVar9 >> 7 < 0x1e) {
      sVar11 = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
    }
    pvVar5 = malloc(sVar11);
    if (pvVar5 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar9 = *(uint *)(param_2 + 3);
    }
    if (*(uint *)((long)param_2 + 0x1c) <= uVar9) {
      FUN_00ffe354(param_2 + 2,param_2 + 4,0,8);
      uVar9 = *(uint *)(param_2 + 3);
    }
    plVar15 = (long *)((long)pvVar5 + 0xfU & 0xfffffffffffffff0);
    *(void **)(param_2[2] + (ulong)uVar9 * 8) = pvVar5;
    *param_2 = (long)(plVar15 + 0xf);
    param_2[1] = (long)pvVar5 + sVar11;
    *(int *)(param_2 + 3) = (int)param_2[3] + 1;
  }
  else {
    plVar15 = (long *)(lVar7 + lVar4);
    *param_2 = (long)(plVar15 + 0xf);
  }
  *(uint *)(plVar15 + 0xe) = local_58;
  *plVar15 = (long)(plVar15 + 2);
  plVar15[0xd] = 0;
  *(undefined4 *)((long)plVar15 + 0xc) = 2;
  *(undefined4 *)((long)plVar15 + 0x4c) = 2;
  *(undefined4 *)(plVar15 + 1) = 0;
  *(undefined4 *)(plVar15 + 9) = 0;
  plVar15[0xc] = 0;
  plVar15[8] = (long)(plVar15 + 10);
  plVar15[0xd] = *(long *)(param_1 + 0x68);
  *(long **)(param_1 + 0x68) = plVar15;
  if (*(long *)(param_4 + 0x10) != 0) {
                    /* WARNING: Could not recover jumptable at 0x009fb314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_4 + 0x18))(param_4);
    return;
  }
LAB_009fb3a4:
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}

