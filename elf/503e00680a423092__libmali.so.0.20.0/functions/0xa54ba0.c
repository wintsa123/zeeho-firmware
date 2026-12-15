// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00a54ba0
// address: 0xa54ba0
// body: available
// range: 0xa54ba0-0xa54f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa54f14 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a54ba0(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  void *__dest;
  undefined8 *puVar9;
  undefined8 *puVar10;
  size_t __n;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  
  puVar10 = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  lVar7 = (long)puVar11 - (long)puVar10;
  uVar3 = (lVar7 >> 3) * -0x1111111111111111;
  if (uVar3 == 0) {
    uVar8 = 1;
LAB_00a54e94:
    uVar4 = uVar8 * 0x78;
    uVar12 = uVar8;
LAB_00a54bf8:
    puVar5 = operator_new(uVar4);
    puVar10 = (undefined8 *)*param_1;
    puVar11 = (undefined8 *)param_1[1];
    lVar7 = (long)puVar11 - (long)puVar10;
  }
  else {
    uVar8 = (lVar7 >> 3) * -0x2222222222222222;
    uVar4 = 0xfffffffffffffff0;
    uVar12 = 0x222222222222222;
    if ((uVar8 < uVar3) || (0x222222222222222 < uVar8)) goto LAB_00a54bf8;
    uVar12 = 0;
    puVar5 = (undefined8 *)0x0;
    if (uVar8 != 0) goto LAB_00a54e94;
  }
  lVar13 = (long)puVar5 + lVar7;
  if (lVar13 == 0) goto LAB_00a54cc0;
  *(undefined8 *)((long)puVar5 + lVar7) = *param_2;
  *(long *)(lVar13 + 8) = lVar13 + 0x18;
  *(undefined4 *)(lVar13 + 0x10) = 0;
  *(undefined4 *)(lVar13 + 0x14) = 1;
  if (*(int *)(param_2 + 2) == 0) {
    *(undefined4 *)(lVar13 + 0x28) = 0;
    *(long *)(lVar13 + 0x20) = lVar13 + 0x30;
    *(undefined4 *)(lVar13 + 0x2c) = 1;
    if (*(int *)(param_2 + 5) == 0) goto LAB_00a54c58;
LAB_00a54eb4:
    FUN_00a53fac(lVar13 + 0x20,param_2 + 4);
    *(long *)(lVar13 + 0x38) = lVar13 + 0x48;
    *(undefined4 *)(lVar13 + 0x40) = 0;
    *(undefined4 *)(lVar13 + 0x44) = 1;
    iVar1 = *(int *)(param_2 + 8);
  }
  else {
    FUN_00a53fac(lVar13 + 8,param_2 + 1);
    *(undefined4 *)(lVar13 + 0x28) = 0;
    *(long *)(lVar13 + 0x20) = lVar13 + 0x30;
    *(undefined4 *)(lVar13 + 0x2c) = 1;
    if (*(int *)(param_2 + 5) != 0) goto LAB_00a54eb4;
LAB_00a54c58:
    *(long *)(lVar13 + 0x38) = lVar13 + 0x48;
    *(undefined4 *)(lVar13 + 0x40) = 0;
    *(undefined4 *)(lVar13 + 0x44) = 1;
    iVar1 = *(int *)(param_2 + 8);
  }
  if (iVar1 != 0) {
    FUN_00a540d8(lVar13 + 0x38,param_2 + 7);
  }
  *(undefined8 *)(lVar13 + 0x58) = param_2[0xb];
  *(undefined8 *)(lVar13 + 0x68) = 0;
  *(undefined8 *)(lVar13 + 0x70) = 0;
  *(undefined8 *)(lVar13 + 0x60) = 0;
  *(undefined8 *)(lVar13 + 0x60) = param_2[0xc];
  param_2[0xc] = 0;
  uVar6 = *(undefined8 *)(lVar13 + 0x68);
  *(undefined8 *)(lVar13 + 0x68) = param_2[0xd];
  param_2[0xd] = uVar6;
  uVar6 = *(undefined8 *)(lVar13 + 0x70);
  *(undefined8 *)(lVar13 + 0x70) = param_2[0xe];
  param_2[0xe] = uVar6;
  puVar11 = (undefined8 *)param_1[1];
  puVar10 = (undefined8 *)*param_1;
LAB_00a54cc0:
  if (puVar11 == puVar10) {
    puVar9 = puVar5 + 0xf;
  }
  else {
    puVar2 = puVar5;
    do {
      puVar9 = puVar2;
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = *puVar10;
        *(undefined4 *)(puVar9 + 2) = 0;
        *(undefined4 *)((long)puVar9 + 0x14) = 1;
        puVar9[1] = puVar9 + 3;
        if (*(int *)(puVar10 + 2) != 0) {
          FUN_00a549f8(puVar9 + 1,puVar10 + 1);
        }
        *(undefined4 *)(puVar9 + 5) = 0;
        puVar9[4] = puVar9 + 6;
        *(undefined4 *)((long)puVar9 + 0x2c) = 1;
        if (*(int *)(puVar10 + 5) != 0) {
          FUN_00a549f8(puVar9 + 4,puVar10 + 4);
        }
        *(undefined4 *)(puVar9 + 8) = 0;
        puVar9[7] = puVar9 + 9;
        *(undefined4 *)((long)puVar9 + 0x44) = 1;
        if (*(int *)(puVar10 + 8) != 0) {
          FUN_00a54acc(puVar9 + 7,puVar10 + 7);
        }
        __dest = (void *)0x0;
        puVar9[0xb] = puVar10[0xb];
        lVar7 = puVar10[0xd];
        lVar13 = puVar10[0xc];
        puVar9[0xc] = 0;
        uVar3 = lVar7 - lVar13;
        puVar9[0xd] = 0;
        puVar9[0xe] = 0;
        if ((long)uVar3 >> 2 != 0) {
          if (0x3fffffffffffffff < (ulong)((long)uVar3 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          __dest = operator_new(uVar3);
        }
        puVar9[0xc] = __dest;
        puVar9[0xd] = __dest;
        puVar9[0xe] = (long)__dest + uVar3;
        __n = puVar10[0xd] - (long)puVar10[0xc];
        if ((long)__n >> 2 != 0) {
          __dest = memmove(__dest,(void *)puVar10[0xc],__n);
        }
        puVar9[0xd] = (long)__dest + __n;
      }
      puVar10 = puVar10 + 0xf;
      puVar2 = puVar9 + 0xf;
    } while (puVar10 != puVar11);
    puVar10 = (undefined8 *)*param_1;
    puVar9 = puVar9 + 0x1e;
    puVar11 = (undefined8 *)param_1[1];
    if (puVar10 != puVar11) {
      do {
        if ((void *)puVar10[0xc] != (void *)0x0) {
          operator_delete((void *)puVar10[0xc]);
        }
        if ((undefined8 *)puVar10[7] != puVar10 + 9) {
          free((undefined8 *)puVar10[7]);
        }
        if ((undefined8 *)puVar10[4] != puVar10 + 6) {
          free((undefined8 *)puVar10[4]);
        }
        if ((undefined8 *)puVar10[1] != puVar10 + 3) {
          free((undefined8 *)puVar10[1]);
        }
        puVar10 = puVar10 + 0xf;
      } while (puVar11 != puVar10);
      puVar11 = (undefined8 *)*param_1;
    }
  }
  if (puVar11 != (undefined8 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar5;
  param_1[1] = puVar9;
  param_1[2] = puVar5 + uVar12 * 0xf;
  return;
}

