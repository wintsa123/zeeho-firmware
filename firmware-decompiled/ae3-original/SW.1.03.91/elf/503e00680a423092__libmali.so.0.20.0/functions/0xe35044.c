// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00e35044
// address: 0xe35044
// body: available
// range: 0xe35044-0xe3546f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe3546c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e35044(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  if (param_3 == param_4) {
    return;
  }
  puVar5 = (undefined8 *)param_1[1];
  lVar9 = (long)param_4 - (long)param_3;
  uVar6 = (lVar9 >> 3) * -0x3333333333333333;
  if (uVar6 <= (ulong)((param_1[2] - (long)puVar5 >> 3) * -0x3333333333333333)) {
    lVar8 = (long)puVar5 - (long)param_2;
    uVar10 = (lVar8 >> 3) * -0x3333333333333333;
    if (uVar6 < uVar10) {
      puVar7 = (undefined8 *)((long)puVar5 - lVar9);
      if (puVar5 == puVar7) {
        puVar2 = puVar5;
      }
      else {
        puVar4 = puVar5;
        puVar2 = puVar7;
        do {
          if (puVar4 != (undefined8 *)0x0) {
            uVar1 = puVar2[1];
            *puVar4 = *puVar2;
            puVar4[1] = uVar1;
            uVar1 = puVar2[3];
            puVar4[2] = puVar2[2];
            puVar4[3] = uVar1;
            puVar4[4] = puVar2[4];
          }
          puVar2 = puVar2 + 5;
          puVar4 = puVar4 + 5;
        } while (puVar5 != puVar2);
        puVar2 = (undefined8 *)param_1[1];
      }
      param_1[1] = (long)puVar2 + lVar9;
      puVar2 = puVar5;
      puVar4 = puVar7;
      if (0 < ((long)puVar7 - (long)param_2 >> 3) * -0x3333333333333333) {
        do {
          puVar3 = puVar2 + -5;
          uVar1 = puVar4[-4];
          *puVar3 = puVar4[-5];
          puVar2[-4] = uVar1;
          uVar1 = puVar4[-2];
          puVar2[-3] = puVar4[-3];
          puVar2[-2] = uVar1;
          *(undefined4 *)(puVar2 + -1) = *(undefined4 *)(puVar4 + -1);
          puVar2 = puVar3;
          puVar4 = puVar4 + -5;
        } while (puVar3 != (undefined8 *)((long)puVar5 - ((long)puVar7 - (long)param_2)));
      }
      lVar8 = 0;
      if ((long)uVar6 < 1) {
        return;
      }
      do {
        puVar5 = (undefined8 *)((long)param_3 + lVar8);
        puVar7 = (undefined8 *)((long)param_2 + lVar8);
        lVar8 = lVar8 + 0x28;
        uVar1 = puVar5[1];
        *puVar7 = *puVar5;
        puVar7[1] = uVar1;
        uVar1 = puVar5[3];
        puVar7[2] = puVar5[2];
        puVar7[3] = uVar1;
        *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar5 + 4);
      } while (lVar8 != lVar9);
      return;
    }
    puVar7 = (undefined8 *)((long)param_3 + lVar8);
    if (param_4 == puVar7) {
      puVar7 = puVar5;
    }
    else {
      puVar2 = puVar5;
      do {
        if (puVar2 != (undefined8 *)0x0) {
          uVar1 = puVar7[1];
          *puVar2 = *puVar7;
          puVar2[1] = uVar1;
          uVar1 = puVar7[3];
          puVar2[2] = puVar7[2];
          puVar2[3] = uVar1;
          puVar2[4] = puVar7[4];
        }
        puVar7 = puVar7 + 5;
        puVar2 = puVar2 + 5;
      } while (param_4 != puVar7);
      puVar7 = (undefined8 *)param_1[1];
    }
    puVar7 = puVar7 + (uVar6 + (lVar8 >> 3) * 0x3333333333333333) * 5;
    param_1[1] = puVar7;
    if (puVar5 != param_2) {
      puVar2 = param_2;
      do {
        if (puVar7 != (undefined8 *)0x0) {
          uVar1 = puVar2[1];
          *puVar7 = *puVar2;
          puVar7[1] = uVar1;
          uVar1 = puVar2[3];
          puVar7[2] = puVar2[2];
          puVar7[3] = uVar1;
          puVar7[4] = puVar2[4];
        }
        puVar2 = puVar2 + 5;
        puVar7 = puVar7 + 5;
      } while (puVar5 != puVar2);
      puVar7 = (undefined8 *)param_1[1];
    }
    param_1[1] = (long)puVar7 + lVar8;
    if ((long)uVar10 < 1) {
      return;
    }
    lVar9 = 0;
    do {
      puVar5 = (undefined8 *)((long)param_3 + lVar9);
      puVar7 = (undefined8 *)((long)param_2 + lVar9);
      lVar9 = lVar9 + 0x28;
      uVar1 = puVar5[1];
      *puVar7 = *puVar5;
      puVar7[1] = uVar1;
      uVar1 = puVar5[3];
      puVar7[2] = puVar5[2];
      puVar7[3] = uVar1;
      *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar5 + 4);
    } while (lVar9 != lVar8);
    return;
  }
  puVar7 = (undefined8 *)*param_1;
  lVar9 = (long)puVar5 - (long)puVar7 >> 3;
  uVar10 = lVar9 * -0x3333333333333333;
  if (lVar9 * 0x3333333333333333 + 0x666666666666666U < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar6 < uVar10) {
    uVar6 = uVar10;
  }
  uVar6 = uVar6 + uVar10;
  if ((uVar6 < uVar10) || (0x666666666666666 < uVar6)) {
    uVar10 = 0xfffffffffffffff0;
  }
  else {
    uVar10 = 0;
    puVar5 = (undefined8 *)0x0;
    if (uVar6 == 0) goto LAB_00e352dc;
    uVar10 = uVar6 * 0x28;
  }
  puVar5 = operator_new(uVar10);
  puVar7 = (undefined8 *)*param_1;
LAB_00e352dc:
  if (param_2 == puVar7) {
    puVar7 = puVar5;
  }
  else {
    puVar4 = puVar5;
    puVar2 = puVar7;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        uVar1 = puVar2[1];
        *puVar4 = *puVar2;
        puVar4[1] = uVar1;
        uVar1 = puVar2[3];
        puVar4[2] = puVar2[2];
        puVar4[3] = uVar1;
        puVar4[4] = puVar2[4];
      }
      puVar2 = puVar2 + 5;
      puVar4 = puVar4 + 5;
    } while (puVar2 != param_2);
    puVar7 = puVar5 + (((ulong)((long)param_2 - (long)(puVar7 + 5)) >> 3) * 0xccccccccccccccd &
                      0x1fffffffffffffff) * 5 + 5;
  }
  puVar4 = puVar7;
  puVar2 = param_3;
  do {
    if (puVar4 != (undefined8 *)0x0) {
      uVar1 = puVar2[1];
      *puVar4 = *puVar2;
      puVar4[1] = uVar1;
      uVar1 = puVar2[3];
      puVar4[2] = puVar2[2];
      puVar4[3] = uVar1;
      puVar4[4] = puVar2[4];
    }
    puVar2 = puVar2 + 5;
    puVar4 = puVar4 + 5;
  } while (param_4 != puVar2);
  puVar2 = (undefined8 *)param_1[1];
  puVar7 = puVar7 + (((ulong)((long)param_4 - (long)(param_3 + 5)) >> 3) * 0xccccccccccccccd &
                    0x1fffffffffffffff) * 5 + 5;
  if (puVar2 != param_2) {
    puVar3 = puVar7;
    puVar4 = param_2;
    do {
      if (puVar3 != (undefined8 *)0x0) {
        uVar1 = puVar4[1];
        *puVar3 = *puVar4;
        puVar3[1] = uVar1;
        uVar1 = puVar4[3];
        puVar3[2] = puVar4[2];
        puVar3[3] = uVar1;
        puVar3[4] = puVar4[4];
      }
      puVar4 = puVar4 + 5;
      puVar3 = puVar3 + 5;
    } while (puVar2 != puVar4);
    puVar7 = puVar7 + (((ulong)((long)puVar2 - (long)(param_2 + 5)) >> 3) * 0xccccccccccccccd &
                      0x1fffffffffffffff) * 5 + 5;
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = puVar5;
  param_1[1] = puVar7;
  param_1[2] = (long)puVar5 + uVar10;
  return;
}

