// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: FUN_00db3bc0
// address: 0xdb3bc0
// body: available
// range: 0xdb3bc0-0xdb3f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdb3f4c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db3bc0(long *param_1,undefined8 *param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *__src;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *__src_00;
  size_t sVar7;
  void *__dest;
  ulong uVar8;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_3 == param_4) {
    return;
  }
  uVar4 = 0;
  local_28 = param_3;
  do {
    local_28 = *(long *)(local_28 + 8);
    uVar4 = uVar4 + 1;
    FUN_009bb0e4(&local_28);
  } while (param_4 != local_28);
  puVar5 = (undefined8 *)param_1[1];
  local_8 = param_3;
  if ((ulong)(param_1[2] - (long)puVar5 >> 3) < uVar4) {
    __src = (void *)*param_1;
    uVar6 = (long)puVar5 - (long)__src >> 3;
    if (0x1fffffffffffffff - uVar6 < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::_M_range_insert");
    }
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    uVar4 = uVar4 + uVar6;
    if ((uVar4 < uVar6) || (0x1fffffffffffffff < uVar4)) {
      uVar4 = 0xfffffffffffffff8;
    }
    else {
      if (uVar4 == 0) {
        uVar4 = 0;
        __dest = (void *)0x0;
        goto LAB_00db3e64;
      }
      uVar4 = uVar4 * 8;
    }
    __dest = operator_new(uVar4);
    __src = (void *)*param_1;
LAB_00db3e64:
    sVar7 = (long)param_2 - (long)__src;
    if ((long)sVar7 >> 3 != 0) {
      memmove(__dest,__src,sVar7);
    }
    puVar5 = (undefined8 *)((long)__dest + sVar7);
    do {
      lVar1 = local_8;
      lVar2 = FUN_00f0b6b8(local_8);
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = *(undefined8 *)(lVar2 + 0x28);
      }
      local_8 = *(long *)(lVar1 + 8);
      puVar5 = puVar5 + 1;
      FUN_009bb0e4(&local_8);
    } while (param_4 != local_8);
    sVar7 = param_1[1] - (long)param_2;
    if ((long)sVar7 >> 3 != 0) {
      memmove(puVar5,param_2,sVar7);
    }
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (long)__dest;
    param_1[1] = (long)puVar5 + sVar7;
    param_1[2] = (long)__dest + uVar4;
    return;
  }
  sVar7 = (long)puVar5 - (long)param_2;
  uVar6 = (long)sVar7 >> 3;
  if (uVar4 < uVar6) {
    __src_00 = puVar5 + -uVar4;
    if ((long)puVar5 - (long)__src_00 >> 3 == 0) {
      param_1[1] = (long)(puVar5 + uVar4);
    }
    else {
      memmove(puVar5,__src_00,(long)puVar5 - (long)__src_00);
      param_1[1] = param_1[1] + uVar4 * 8;
    }
    sVar7 = (long)__src_00 - (long)param_2;
    if ((long)sVar7 >> 3 != 0) {
      memmove((void *)((long)puVar5 - sVar7),param_2,sVar7);
    }
    local_20 = param_3;
    do {
      lVar1 = local_20;
      lVar2 = FUN_00f0b6b8(local_20);
      *param_2 = *(undefined8 *)(lVar2 + 0x28);
      local_20 = *(long *)(lVar1 + 8);
      FUN_009bb0e4(&local_20);
      param_2 = param_2 + 1;
    } while (param_4 != local_20);
    return;
  }
  if (uVar6 == 0) {
    if (param_4 == param_3) {
      puVar5 = puVar5 + uVar4;
      local_18 = param_3;
      goto LAB_00db3ccc;
    }
LAB_00db3c80:
    local_18 = local_8;
    do {
      lVar1 = local_18;
      lVar2 = FUN_00f0b6b8(local_18);
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = *(undefined8 *)(lVar2 + 0x28);
      }
      local_18 = *(long *)(lVar1 + 8);
      puVar5 = puVar5 + 1;
      FUN_009bb0e4(&local_18);
    } while (param_4 != local_18);
    puVar5 = (undefined8 *)(param_1[1] + (uVar4 - uVar6) * 8);
    param_1[1] = (long)puVar5;
    if (uVar6 == 0) goto LAB_00db3ccc;
  }
  else {
    uVar8 = uVar6;
    do {
      local_8 = *(long *)(local_8 + 8);
      FUN_009bb0e4(&local_8);
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    local_18 = local_8;
    puVar5 = (undefined8 *)param_1[1];
    if (param_4 != local_8) goto LAB_00db3c80;
    puVar5 = puVar5 + (uVar4 - uVar6);
    param_1[1] = (long)puVar5;
  }
  memmove(puVar5,param_2,sVar7);
  puVar5 = (undefined8 *)param_1[1];
LAB_00db3ccc:
  lVar1 = local_8;
  param_1[1] = (long)puVar5 + sVar7;
  if (param_3 != local_8) {
    local_10 = param_3;
    do {
      lVar2 = local_10;
      lVar3 = FUN_00f0b6b8(local_10);
      *param_2 = *(undefined8 *)(lVar3 + 0x28);
      local_10 = *(long *)(lVar2 + 8);
      FUN_009bb0e4(&local_10);
      param_2 = param_2 + 1;
    } while (local_10 != lVar1);
  }
  return;
}

