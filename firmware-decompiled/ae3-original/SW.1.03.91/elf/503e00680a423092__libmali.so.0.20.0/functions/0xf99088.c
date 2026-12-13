// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00f99088
// address: 0xf99088
// body: available
// range: 0xf99088-0xf9939b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf99398 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f99088(undefined8 *param_1,undefined1 param_2,undefined8 param_3)

{
  size_t __n;
  undefined4 *puVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  void *__dest;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  char *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined8 local_28;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined4 local_c;
  undefined1 local_8;
  
  if ((param_1[3] != param_1[4]) && (*(long *)(param_1[4] + -0x50) == 0)) {
    local_48 = CONCAT62(local_48._2_6_,0x100);
    local_58 = "starting new .cfi frame before finishing the previous one";
    local_48 = CONCAT71(local_48._1_7_,3);
    FUN_00f6d3ac(param_1[1],param_3,&local_58);
    return;
  }
  local_58 = (char *)0x0;
  local_c = 0x7fffffff;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_8 = 0;
  local_f = param_2;
  (**(code **)*param_1)(param_1,&local_58);
  lVar2 = *(long *)(param_1[1] + 0x10);
  if (lVar2 != 0) {
    for (puVar3 = *(uint **)(lVar2 + 0x170); puVar3 != *(uint **)(lVar2 + 0x178);
        puVar3 = puVar3 + 0xc) {
      if ((*puVar3 & 0xfffffffd) == 4) {
        local_20 = puVar3[4];
      }
    }
  }
  puVar10 = (undefined8 *)param_1[4];
  if (puVar10 == (undefined8 *)param_1[5]) {
    FUN_00f98c8c(param_1 + 3,&local_58);
  }
  else {
    if (puVar10 == (undefined8 *)0x0) {
      lVar2 = 0;
    }
    else {
      *puVar10 = local_58;
      puVar6 = (undefined4 *)0x0;
      puVar10[1] = local_50;
      puVar10[2] = local_48;
      puVar10[3] = local_40;
      puVar10[4] = 0;
      uVar5 = (long)local_30 - (long)local_38;
      puVar10[5] = 0;
      puVar10[6] = 0;
      uVar4 = ((long)uVar5 >> 4) * -0x5555555555555555;
      if (uVar4 != 0) {
        if (0x555555555555555 < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar6 = operator_new(uVar5);
      }
      puVar1 = local_30;
      puVar10[4] = puVar6;
      puVar10[5] = puVar6;
      puVar10[6] = (long)puVar6 + uVar5;
      for (puVar7 = local_38; puVar7 != puVar1; puVar7 = puVar7 + 0xc) {
        if (puVar6 != (undefined4 *)0x0) {
          __dest = (void *)0x0;
          *puVar6 = *puVar7;
          *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar7 + 2);
          puVar6[4] = puVar7[4];
          puVar6[5] = puVar7[5];
          lVar2 = *(long *)(puVar7 + 8);
          lVar8 = *(long *)(puVar7 + 6);
          *(undefined8 *)(puVar6 + 6) = 0;
          *(undefined8 *)(puVar6 + 8) = 0;
          uVar4 = lVar2 - lVar8;
          *(undefined8 *)(puVar6 + 10) = 0;
          if (uVar4 != 0) {
            __dest = operator_new(uVar4);
          }
          *(void **)(puVar6 + 6) = __dest;
          *(void **)(puVar6 + 8) = __dest;
          *(ulong *)(puVar6 + 10) = (long)__dest + uVar4;
          __n = *(long *)(puVar7 + 8) - (long)*(void **)(puVar7 + 6);
          sVar9 = 0;
          if (__n != 0) {
            __dest = memmove(__dest,*(void **)(puVar7 + 6),__n);
            sVar9 = __n;
          }
          *(size_t *)(puVar6 + 8) = (long)__dest + sVar9;
        }
        puVar6 = puVar6 + 0xc;
      }
      puVar10[5] = puVar6;
      *(uint *)(puVar10 + 7) = local_20;
      *(undefined4 *)((long)puVar10 + 0x3c) = local_1c;
      *(undefined4 *)(puVar10 + 8) = local_18;
      *(undefined4 *)((long)puVar10 + 0x44) = local_14;
      *(undefined1 *)(puVar10 + 9) = local_10;
      *(undefined1 *)((long)puVar10 + 0x49) = local_f;
      *(undefined4 *)((long)puVar10 + 0x4c) = local_c;
      *(undefined1 *)(puVar10 + 10) = local_8;
      lVar2 = param_1[4];
    }
    param_1[4] = lVar2 + 0x58;
  }
  puVar7 = local_30;
  puVar6 = local_38;
  if (local_30 != local_38) {
    do {
      if (*(void **)(puVar6 + 6) != (void *)0x0) {
        operator_delete(*(void **)(puVar6 + 6));
      }
      puVar6 = puVar6 + 0xc;
    } while (puVar7 != puVar6);
    puVar7 = local_38;
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  return;
}

