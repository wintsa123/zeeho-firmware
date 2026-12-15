// 功能：功能未能确认；可见对 std::__throw_length_error、memcpy 的调用。
// rea decompile_all
// name: FUN_00f69af4
// address: 0xf69af4
// body: available
// range: 0xf69af4-0xf69d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf69d60 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f69af4(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  void *pvVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (param_2 == 0) {
    return;
  }
  puVar4 = (undefined4 *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)puVar4 >> 4) * -0x5555555555555555)) {
    uVar5 = param_2;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        *(undefined8 *)(puVar4 + 4) = 0;
        *(undefined8 *)(puVar4 + 6) = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[10] = 0;
      }
      uVar5 = uVar5 - 1;
      puVar4 = puVar4 + 0xc;
    } while (uVar5 != 0);
    param_1[1] = param_1[1] + param_2 * 0x30;
    return;
  }
  puVar7 = (undefined4 *)*param_1;
  lVar3 = (long)puVar4 - (long)puVar7 >> 4;
  uVar5 = lVar3 * -0x5555555555555555;
  if (lVar3 * 0x5555555555555555 + 0x555555555555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar9 = uVar5;
  if (uVar5 < param_2) {
    uVar9 = param_2;
  }
  uVar9 = uVar9 + uVar5;
  if ((uVar9 < uVar5) || (0x555555555555555 < uVar9)) {
    uVar9 = 0xfffffffffffffff0;
  }
  else {
    if (uVar9 == 0) {
      uVar9 = 0;
      puVar10 = (undefined4 *)0x0;
      puVar11 = puVar10;
      goto joined_r0x00f69c08;
    }
    uVar9 = uVar9 * 0x30;
  }
  puVar10 = operator_new(uVar9);
  puVar4 = (undefined4 *)param_1[1];
  puVar7 = (undefined4 *)*param_1;
  puVar11 = puVar10;
joined_r0x00f69c08:
  for (; puVar7 != puVar4; puVar7 = puVar7 + 0xc) {
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = *puVar7;
      *(undefined8 *)(puVar10 + 1) = *(undefined8 *)(puVar7 + 1);
      puVar10[3] = puVar7[3];
      *(undefined8 *)(puVar10 + 4) = *(undefined8 *)(puVar7 + 4);
      puVar10[10] = 0;
      *(undefined8 *)(puVar10 + 6) = 0;
      puVar10[8] = 0;
      puVar10[9] = 0;
      operator_delete((void *)0x0);
      uVar2 = puVar7[10];
      puVar10[10] = uVar2;
      if (uVar2 == 0) {
        *(undefined8 *)(puVar10 + 6) = 0;
        puVar10[8] = 0;
        puVar10[9] = 0;
      }
      else {
        pvVar6 = operator_new((ulong)uVar2 << 4);
        *(void **)(puVar10 + 6) = pvVar6;
        puVar10[8] = puVar7[8];
        puVar10[9] = puVar7[9];
        memcpy(pvVar6,*(void **)(puVar7 + 6),(ulong)(uint)puVar10[10] << 4);
      }
    }
    puVar10 = puVar10 + 0xc;
  }
  puVar4 = puVar10;
  uVar5 = param_2;
  do {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      *(undefined8 *)(puVar4 + 4) = 0;
      *(undefined8 *)(puVar4 + 6) = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
    }
    uVar5 = uVar5 - 1;
    puVar4 = puVar4 + 0xc;
  } while (uVar5 != 0);
  pvVar6 = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  if (pvVar6 != pvVar8) {
    do {
      puVar1 = (undefined8 *)((long)pvVar6 + 0x18);
      pvVar6 = (void *)((long)pvVar6 + 0x30);
      operator_delete((void *)*puVar1);
    } while (pvVar8 != pvVar6);
    pvVar8 = (void *)*param_1;
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = (long)puVar11;
  param_1[1] = (long)(puVar10 + param_2 * 0xc);
  param_1[2] = (long)puVar11 + uVar9;
  return;
}

