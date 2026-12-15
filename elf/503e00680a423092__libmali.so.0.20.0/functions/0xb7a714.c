// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00b7a714
// address: 0xb7a714
// body: available
// range: 0xb7a714-0xb7adc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7adb0 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7a714(long *param_1,long *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  long lVar12;
  undefined8 *puVar13;
  void *pvVar14;
  int iVar15;
  ulong uVar16;
  undefined8 *local_48;
  ulong local_30;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  iVar5 = (**(code **)(*param_1 + 0x18))();
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar4 != '\0') {
    iVar5 = (int)(param_2[1] - *param_2 >> 5) * -0x33333333;
  }
  if (iVar5 != 0) {
    uVar16 = 0;
    iVar15 = 0;
    lVar12 = 0;
    do {
      while (cVar4 = (**(code **)(*param_1 + 0x20))(param_1,iVar15,&local_8), cVar4 != '\0') {
        puVar9 = (undefined8 *)*param_2;
        puVar13 = (undefined8 *)param_2[1];
        lVar6 = (long)puVar13 - (long)puVar9 >> 5;
        uVar7 = lVar6 * -0x3333333333333333;
        bVar3 = uVar7 <= uVar16;
        uVar16 = uVar16 + 1;
        local_48 = puVar9;
        if (bVar3) {
          if (uVar7 < uVar16) {
            uVar2 = uVar16 + lVar6 * 0x3333333333333333;
            if (uVar2 != 0) {
              if ((ulong)((param_2[2] - (long)puVar13 >> 5) * -0x3333333333333333) < uVar2) {
                if (lVar6 * 0x3333333333333333 + 0x199999999999999U < uVar2) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_length_error("vector::_M_default_append");
                }
                local_30 = uVar2;
                if (uVar2 < uVar7) {
                  local_30 = uVar7;
                }
                local_30 = local_30 + uVar7;
                if ((local_30 < uVar7) || (0x199999999999999 < local_30)) {
                  local_30 = 0xffffffffffffffa0;
LAB_00b7ad84:
                  local_48 = operator_new(local_30);
                  puVar9 = (undefined8 *)*param_2;
                  puVar13 = (undefined8 *)param_2[1];
                }
                else {
                  if (local_30 != 0) {
                    local_30 = local_30 * 0xa0;
                    goto LAB_00b7ad84;
                  }
                  local_30 = 0;
                  local_48 = (undefined8 *)0x0;
                }
                if (puVar13 == puVar9) {
                  puVar13 = local_48;
                }
                else {
                  puVar10 = puVar9 + 0x14;
                  uVar7 = ((ulong)((long)puVar13 - (long)puVar10) >> 5) * 0x4cccccccccccccd &
                          0x7ffffffffffffff;
                  puVar13 = local_48;
                  puVar8 = local_48;
                  do {
                    if (puVar13 != (undefined8 *)0x0) {
                      uVar1 = puVar10[-0x13];
                      *puVar13 = puVar10[-0x14];
                      puVar13[1] = uVar1;
                      puVar13[2] = puVar10[-0x12];
                      *(undefined4 *)(puVar13 + 3) = *(undefined4 *)(puVar10 + -0x11);
                      puVar13[4] = puVar10[-0x10];
                      puVar13[5] = puVar10[-0xf];
                      *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(puVar10 + -0xe);
                      *(undefined1 *)((long)puVar13 + 0x34) = *(undefined1 *)((long)puVar10 + -0x6c)
                      ;
                      *(undefined1 *)((long)puVar13 + 0x35) = *(undefined1 *)((long)puVar10 + -0x6b)
                      ;
                      *(undefined1 *)((long)puVar13 + 0x36) = *(undefined1 *)((long)puVar10 + -0x6a)
                      ;
                      puVar13[7] = puVar10[-0xd];
                      uVar1 = puVar10[-0xb];
                      puVar10[-0xd] = &DAT_0140e830;
                      puVar8[8] = puVar10[-0xc];
                      puVar8[9] = uVar1;
                      *(undefined1 *)(puVar13 + 10) = *(undefined1 *)(puVar10 + -10);
                      puVar13[0xb] = puVar10[-9];
                      puVar10[-9] = &DAT_0140e830;
                      uVar1 = puVar10[-7];
                      puVar8[0xc] = puVar10[-8];
                      puVar8[0xd] = uVar1;
                      puVar13[0xe] = puVar10[-6];
                      puVar10[-6] = &DAT_0140e830;
                      uVar1 = puVar10[-4];
                      puVar8[0xf] = puVar10[-5];
                      puVar8[0x10] = uVar1;
                      puVar13[0x11] = puVar10[-3];
                      puVar10[-3] = &DAT_0140e830;
                      uVar1 = puVar10[-1];
                      puVar8[0x12] = puVar10[-2];
                      puVar8[0x13] = uVar1;
                    }
                    puVar10 = puVar10 + 0x14;
                    puVar13 = puVar13 + 0x14;
                    puVar8 = puVar8 + 0x14;
                  } while (puVar10 != puVar9 + uVar7 * 0x14 + 0x28);
                  puVar13 = local_48 + uVar7 * 0x14 + 0x14;
                }
                puVar9 = puVar13;
                uVar7 = uVar2;
                do {
                  if (puVar9 != (undefined8 *)0x0) {
                    puVar9[8] = 0;
                    puVar9[9] = 0;
                    puVar9[10] = 0;
                    puVar9[0xb] = 0;
                    puVar9[0xc] = 0;
                    puVar9[0xd] = 0;
                    puVar9[0xe] = 0;
                    puVar9[0xf] = 0;
                    puVar9[0x10] = 0;
                    puVar9[0x11] = 0;
                    puVar9[0x12] = 0;
                    puVar9[0x13] = 0;
                    puVar9[6] = 0;
                    puVar9[7] = 0;
                    *puVar9 = 0;
                    puVar9[1] = 0;
                    puVar9[2] = 0;
                    puVar9[3] = 0;
                    puVar9[4] = 0;
                    puVar9[5] = 0;
                    puVar9[8] = 0;
                    puVar9[9] = 0;
                    *(undefined1 *)(puVar9 + 10) = 1;
                    puVar9[0xc] = 0;
                    puVar9[7] = &DAT_0140e830;
                    puVar9[0xb] = &DAT_0140e830;
                    puVar9[0xd] = 0;
                    puVar9[0xe] = &DAT_0140e830;
                    puVar9[0xf] = 0;
                    puVar9[0x10] = 0;
                    puVar9[0x11] = &DAT_0140e830;
                    puVar9[0x12] = 0;
                    puVar9[0x13] = 0;
                  }
                  uVar7 = uVar7 - 1;
                  puVar9 = puVar9 + 0x14;
                } while (uVar7 != 0);
                pvVar11 = (void *)*param_2;
                pvVar14 = (void *)param_2[1];
                if (pvVar11 != pvVar14) {
                  do {
                    puVar9 = (undefined8 *)(*(long *)((long)pvVar11 + 0x88) + -0x18);
                    if (puVar9 != &std::string::_Rep::_S_empty_rep_storage) {
                      FUN_00b72028(puVar9,auStack_10);
                    }
                    puVar9 = (undefined8 *)(*(long *)((long)pvVar11 + 0x70) + -0x18);
                    if (puVar9 != &std::string::_Rep::_S_empty_rep_storage) {
                      FUN_00b72028(puVar9,auStack_10);
                    }
                    puVar9 = (undefined8 *)(*(long *)((long)pvVar11 + 0x58) + -0x18);
                    if (puVar9 != &std::string::_Rep::_S_empty_rep_storage) {
                      FUN_00b72028(puVar9,auStack_10);
                    }
                    puVar9 = (undefined8 *)(*(long *)((long)pvVar11 + 0x38) + -0x18);
                    if (puVar9 != &std::string::_Rep::_S_empty_rep_storage) {
                      FUN_00b72028(puVar9,auStack_10);
                    }
                    pvVar11 = (void *)((long)pvVar11 + 0xa0);
                  } while (pvVar14 != pvVar11);
                  pvVar14 = (void *)*param_2;
                }
                if (pvVar14 != (void *)0x0) {
                  operator_delete(pvVar14);
                }
                *param_2 = (long)local_48;
                param_2[1] = (long)(puVar13 + uVar2 * 0x14);
                param_2[2] = (long)local_48 + local_30;
              }
              else {
                uVar7 = uVar2;
                do {
                  if (puVar13 != (undefined8 *)0x0) {
                    puVar13[8] = 0;
                    puVar13[9] = 0;
                    puVar13[10] = 0;
                    puVar13[0xb] = 0;
                    puVar13[0xc] = 0;
                    puVar13[0xd] = 0;
                    puVar13[0xe] = 0;
                    puVar13[0xf] = 0;
                    puVar13[0x10] = 0;
                    puVar13[0x11] = 0;
                    puVar13[0x12] = 0;
                    puVar13[0x13] = 0;
                    puVar13[6] = 0;
                    puVar13[7] = 0;
                    *puVar13 = 0;
                    puVar13[1] = 0;
                    puVar13[2] = 0;
                    puVar13[3] = 0;
                    puVar13[4] = 0;
                    puVar13[5] = 0;
                    puVar13[8] = 0;
                    puVar13[9] = 0;
                    *(undefined1 *)(puVar13 + 10) = 1;
                    puVar13[0xc] = 0;
                    puVar13[7] = &DAT_0140e830;
                    puVar13[0xb] = &DAT_0140e830;
                    puVar13[0xd] = 0;
                    puVar13[0xe] = &DAT_0140e830;
                    puVar13[0xf] = 0;
                    puVar13[0x10] = 0;
                    puVar13[0x11] = &DAT_0140e830;
                    puVar13[0x12] = 0;
                    puVar13[0x13] = 0;
                  }
                  uVar7 = uVar7 - 1;
                  puVar13 = puVar13 + 0x14;
                } while (uVar7 != 0);
                local_48 = (undefined8 *)*param_2;
                param_2[1] = param_2[1] + uVar2 * 0xa0;
              }
            }
          }
          else if (uVar16 < uVar7) {
            puVar9 = (undefined8 *)((long)puVar9 + lVar12 + 0xa0);
            if (puVar13 != puVar9) {
              puVar10 = puVar9;
              do {
                while ((undefined8 *)(puVar10[0x11] + -0x18) ==
                       &std::string::_Rep::_S_empty_rep_storage) {
                  puVar8 = (undefined8 *)(puVar10[0xe] + -0x18);
                  if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a8e8;
LAB_00b7a95c:
                  FUN_00b72028(puVar8,auStack_10);
                  puVar8 = (undefined8 *)(puVar10[0xb] + -0x18);
                  if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a988;
LAB_00b7a8fc:
                  puVar8 = (undefined8 *)(puVar10[7] + -0x18);
                  if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a910;
LAB_00b7a9b4:
                  FUN_00b72028(puVar8,auStack_10);
                  puVar10 = puVar10 + 0x14;
                  if (puVar13 == puVar10) goto LAB_00b7a9d8;
                }
                FUN_00b72028((undefined8 *)(puVar10[0x11] + -0x18),auStack_10);
                puVar8 = (undefined8 *)(puVar10[0xe] + -0x18);
                if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a95c;
LAB_00b7a8e8:
                puVar8 = (undefined8 *)(puVar10[0xb] + -0x18);
                if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a8fc;
LAB_00b7a988:
                FUN_00b72028(puVar8,auStack_10);
                puVar8 = (undefined8 *)(puVar10[7] + -0x18);
                if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7a9b4;
LAB_00b7a910:
                puVar10 = puVar10 + 0x14;
              } while (puVar13 != puVar10);
LAB_00b7a9d8:
              local_48 = (undefined8 *)*param_2;
            }
            param_2[1] = (long)puVar9;
          }
        }
        iVar15 = iVar15 + 1;
        (**(code **)(*param_1 + 0x90))(param_1);
        FUN_00b79064(param_1,(long)local_48 + lVar12);
        (**(code **)(*param_1 + 0x98))(param_1);
        (**(code **)(*param_1 + 0x28))(param_1,local_8);
        lVar12 = lVar12 + 0xa0;
        if (iVar15 == iVar5) goto LAB_00b7a880;
      }
      iVar15 = iVar15 + 1;
      lVar12 = lVar12 + 0xa0;
      uVar16 = uVar16 + 1;
    } while (iVar15 != iVar5);
  }
LAB_00b7a880:
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}

