// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00e688ac
// address: 0xe688ac
// body: available
// range: 0xe688ac-0xe68adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe68ac0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e688ac(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong *param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *__s;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  
  puVar12 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar9 = (long)puVar8 - (long)puVar12;
  uVar2 = (lVar9 >> 3) * -0x3333333333333333;
  if (uVar2 == 0) {
    uVar7 = 1;
LAB_00e68a6c:
    uVar3 = uVar7 * 0x28;
    uVar11 = uVar7;
  }
  else {
    uVar7 = (lVar9 >> 3) * -0x6666666666666666;
    uVar3 = 0xfffffffffffffff0;
    uVar11 = 0x666666666666666;
    if ((uVar2 <= uVar7) && (uVar7 < 0x666666666666667)) {
      uVar11 = 0;
      puVar4 = (undefined8 *)0x0;
      if (uVar7 == 0) goto LAB_00e6891c;
      goto LAB_00e68a6c;
    }
  }
  puVar4 = operator_new(uVar3);
  puVar12 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar9 = (long)puVar8 - (long)puVar12;
LAB_00e6891c:
  lVar1 = (long)puVar4 + lVar9;
  uVar5 = *param_3;
  uVar2 = *param_4;
  if (lVar1 != 0) {
    *(undefined8 *)((long)puVar4 + lVar9) = *param_2;
    *(undefined8 *)(lVar1 + 8) = uVar5;
    *(undefined8 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    *(undefined8 *)(lVar1 + 0x20) = 0;
    if (uVar2 == 0) {
      *(undefined8 *)(lVar1 + 0x20) = 0;
      uVar5 = 0;
    }
    else {
      if (0x3fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      uVar2 = uVar2 * 4;
      __s = operator_new(uVar2);
      *(void **)(lVar1 + 0x10) = __s;
      *(void **)(lVar1 + 0x18) = __s;
      *(void **)(lVar1 + 0x20) = (void *)((long)__s + uVar2);
      memset(__s,0,uVar2);
      uVar5 = *(undefined8 *)(lVar1 + 0x20);
    }
    *(undefined8 *)(lVar1 + 0x18) = uVar5;
    puVar8 = (undefined8 *)param_1[1];
    puVar12 = (undefined8 *)*param_1;
  }
  if (puVar12 == puVar8) {
    puVar8 = puVar4 + 5;
  }
  else {
    puVar10 = puVar4;
    puVar6 = puVar12;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = *puVar6;
        puVar10[1] = puVar6[1];
        puVar10[3] = 0;
        puVar10[4] = 0;
        puVar10[2] = 0;
        puVar10[2] = puVar6[2];
        puVar6[2] = 0;
        uVar5 = puVar10[3];
        puVar10[3] = puVar6[3];
        puVar6[3] = uVar5;
        uVar5 = puVar10[4];
        puVar10[4] = puVar6[4];
        puVar6[4] = uVar5;
      }
      puVar6 = puVar6 + 5;
      puVar10 = puVar10 + 5;
    } while (puVar6 != puVar8);
    puVar8 = puVar12 + 5;
    puVar10 = (undefined8 *)*param_1;
    puVar12 = (undefined8 *)param_1[1];
    puVar8 = puVar4 + (((ulong)((long)puVar6 - (long)puVar8) >> 3) * 0xccccccccccccccd &
                      0x1fffffffffffffff) * 5 + 10;
    if (puVar10 != puVar12) {
      do {
        if ((void *)puVar10[2] != (void *)0x0) {
          operator_delete((void *)puVar10[2]);
        }
        puVar10 = puVar10 + 5;
      } while (puVar12 != puVar10);
      puVar12 = (undefined8 *)*param_1;
    }
  }
  if (puVar12 != (undefined8 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar4;
  param_1[1] = puVar8;
  param_1[2] = puVar4 + uVar11 * 5;
  return;
}

