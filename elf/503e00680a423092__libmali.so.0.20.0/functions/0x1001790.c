// 功能：功能未能确认；可见对 std::string::string、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_01001790
// address: 0x1001790
// body: available
// range: 0x1001790-0x1001a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1001a78 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01001790(undefined8 *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 ulong param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 char *param_9,ulong param_10,char *param_11,ulong param_12,undefined8 *param_13,
                 long param_14,undefined8 *param_15,long param_16)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  allocator aaStack_8 [8];
  
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_4 == (char *)0x0) {
    param_1[2] = &DAT_0140e830;
  }
  else {
    std::string::string((string *)(param_1 + 2),param_4,param_5,aaStack_8);
  }
  *(undefined4 *)(param_1 + 3) = param_6;
  *(undefined4 *)((long)param_1 + 0x1c) = param_7;
  *(undefined4 *)(param_1 + 4) = param_8;
  if (param_9 == (char *)0x0) {
    param_1[5] = &DAT_0140e830;
  }
  else {
    std::string::string((string *)(param_1 + 5),param_9,param_10,aaStack_8);
  }
  if (param_11 == (char *)0x0) {
    param_1[6] = &DAT_0140e830;
  }
  else {
    std::string::string((string *)(param_1 + 6),param_11,param_12,aaStack_8);
  }
  param_1[7] = 0;
  uVar3 = param_14 * 8 >> 3;
  puVar2 = (undefined8 *)0x0;
  puVar8 = param_13 + param_14;
  param_1[8] = 0;
  param_1[9] = 0;
  if (uVar3 != 0) {
    if (0x1fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar2 = operator_new(param_14 * 8);
  }
  param_1[7] = puVar2;
  param_1[9] = puVar2 + param_14;
  if (param_13 != puVar8) {
    puVar4 = puVar2;
    puVar6 = param_13;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *puVar6;
      }
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar8 != puVar6);
    puVar2 = (undefined8 *)
             ((long)puVar2 + ((long)puVar8 - (long)(param_13 + 1) & 0xfffffffffffffff8U) + 8);
  }
  param_1[8] = puVar2;
  puVar8 = param_1 + 0xc;
  param_1[10] = puVar8;
  uVar3 = (param_16 * 0x18 >> 3) * -0x5555555555555555;
  *(undefined4 *)(param_1 + 0xb) = 0;
  puVar2 = param_15 + param_16 * 3;
  *(undefined4 *)((long)param_1 + 0x5c) = 4;
  if (uVar3 < 5) {
    uVar5 = 0;
    lVar7 = 0;
  }
  else {
    FUN_00ffea9c(param_1 + 10,uVar3);
    puVar8 = (undefined8 *)param_1[10];
    uVar5 = (ulong)*(uint *)(param_1 + 0xb);
    lVar7 = (ulong)*(uint *)(param_1 + 0xb) * 0x18;
  }
  puVar6 = (undefined8 *)((long)puVar8 + lVar7);
  if (puVar2 != param_15) {
    do {
      if (puVar6 != (undefined8 *)0x0) {
        uVar1 = param_15[1];
        *puVar6 = *param_15;
        puVar6[1] = uVar1;
        std::string::string((string *)(puVar6 + 2),(string *)(param_15 + 2));
      }
      param_15 = param_15 + 3;
      puVar6 = puVar6 + 3;
    } while (puVar2 != param_15);
    uVar5 = (ulong)*(uint *)(param_1 + 0xb);
    puVar8 = (undefined8 *)param_1[10];
  }
  *(int *)(param_1 + 0xb) = (int)(uVar5 + uVar3);
  uVar3 = uVar5 + uVar3 & 0xffffffff;
  uVar5 = uVar3 * 0x18;
  puVar2 = puVar8 + uVar3 * 3;
  if (puVar2 != puVar8) {
    FUN_01000b80(puVar8,puVar2,(0x3f - LZCOUNT(((long)uVar5 >> 3) * -0x5555555555555555)) * 2);
    if (uVar5 < 0x198) {
      FUN_00ffe7dc(puVar8,puVar2);
      return;
    }
    puVar6 = puVar8 + 0x30;
    FUN_00ffe7dc(puVar8,puVar6);
    for (; puVar2 != puVar6; puVar6 = puVar6 + 3) {
      FUN_00ffe674(puVar6);
    }
  }
  return;
}

