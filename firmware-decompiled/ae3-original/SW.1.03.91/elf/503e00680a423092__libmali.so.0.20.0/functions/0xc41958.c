// 功能：功能未能确认；可见对 memmove、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00c41958
// address: 0xc41958
// body: available
// range: 0xc41958-0xc41c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc41c34 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c41958(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  void *__src;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  size_t __n;
  ulong uVar5;
  undefined8 *puVar6;
  void *__dest;
  size_t sVar7;
  
  if (param_3 == param_4) {
    return;
  }
  puVar4 = (undefined8 *)param_1[1];
  lVar1 = (long)param_4 - (long)param_3 >> 3;
  uVar5 = lVar1 * -0x5555555555555555;
  if (uVar5 <= (ulong)(param_1[2] - (long)puVar4 >> 3)) {
    sVar7 = (long)puVar4 - (long)param_2;
    uVar3 = (long)sVar7 >> 3;
    if (uVar5 < uVar3) {
      puVar6 = puVar4 + lVar1 * -0xaaaaaaaaaaaaaab;
      puVar2 = puVar4;
      if ((long)puVar4 - (long)puVar6 >> 3 != 0) {
        puVar2 = memmove(puVar4,puVar6,(long)puVar4 - (long)puVar6);
        puVar4 = (undefined8 *)param_1[1];
      }
      sVar7 = (long)puVar6 - (long)param_2;
      param_1[1] = (long)(puVar4 + lVar1 * 0xaaaaaaaaaaaaaab);
      if ((long)sVar7 >> 3 != 0) {
        memmove((void *)((long)puVar2 - sVar7),param_2,sVar7);
      }
      if ((long)uVar5 < 1) {
        return;
      }
      do {
        puVar4 = param_3 + 3;
        *param_2 = *param_3;
        param_2 = param_2 + 1;
        param_3 = puVar4;
      } while (puVar4 != param_4);
      return;
    }
    puVar6 = param_3 + uVar3 * 3;
    puVar2 = puVar6;
    if (param_4 != puVar6) {
      do {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = *puVar2;
        }
        puVar2 = puVar2 + 3;
        puVar4 = puVar4 + 1;
      } while (param_4 != puVar2);
      puVar4 = (undefined8 *)param_1[1];
    }
    puVar4 = puVar4 + (uVar5 - uVar3);
    param_1[1] = (long)puVar4;
    if (uVar3 != 0) {
      memmove(puVar4,param_2,sVar7);
      puVar4 = (undefined8 *)param_1[1];
    }
    param_1[1] = (long)puVar4 + sVar7;
    if (((long)(uVar3 * 0x18) >> 3) * -0x5555555555555555 < 1) {
      return;
    }
    do {
      puVar4 = param_3 + 3;
      *param_2 = *param_3;
      param_2 = param_2 + 1;
      param_3 = puVar4;
    } while (puVar4 != puVar6);
    return;
  }
  __src = (void *)*param_1;
  uVar3 = (long)puVar4 - (long)__src >> 3;
  if (0x1fffffffffffffff - uVar3 < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar5 < uVar3) {
    uVar5 = uVar3;
  }
  uVar5 = uVar5 + uVar3;
  if ((uVar5 < uVar3) || (0x1fffffffffffffff < uVar5)) {
    uVar5 = 0xfffffffffffffff8;
  }
  else {
    if (uVar5 == 0) {
      uVar5 = 0;
      __dest = (void *)0x0;
      goto LAB_00c41b28;
    }
    uVar5 = uVar5 * 8;
  }
  __dest = operator_new(uVar5);
  __src = (void *)*param_1;
LAB_00c41b28:
  sVar7 = (long)param_2 - (long)__src;
  if ((long)sVar7 >> 3 != 0) {
    memmove(__dest,__src,sVar7);
  }
  puVar4 = param_3;
  puVar2 = (undefined8 *)((long)__dest + sVar7);
  do {
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = *puVar4;
    }
    puVar4 = puVar4 + 3;
    puVar2 = puVar2 + 1;
  } while (param_4 != puVar4);
  __n = param_1[1] - (long)param_2;
  puVar4 = (undefined8 *)((long)__dest + sVar7) +
           ((ulong)((long)param_4 - (long)(param_3 + 3)) >> 3) * 0xaaaaaaaaaaaaaab + 1;
  if ((long)__n >> 3 != 0) {
    puVar4 = memmove(puVar4,param_2,__n);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)__dest;
  param_1[1] = (long)puVar4 + __n;
  param_1[2] = (long)__dest + uVar5;
  return;
}

