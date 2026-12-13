// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00713a1c
// address: 0x713a1c
// body: available
// range: 0x713a1c-0x713bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x713bc8 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00713a1c(long *param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  long *__src;
  ulong uVar3;
  size_t sVar4;
  long *plVar5;
  long *__dest;
  long lVar6;
  
  plVar5 = (long *)param_1[9];
  uVar3 = param_1[1];
  if (uVar3 - ((long)plVar5 - *param_1 >> 3) < 2) {
    __src = (long *)param_1[5];
    lVar6 = (long)plVar5 - (long)__src >> 3;
    lVar2 = lVar6 + 2;
    if ((ulong)(lVar2 * 2) < uVar3) {
      __dest = (long *)(*param_1 + (uVar3 - lVar2 >> 1) * 8);
      if (__dest < __src) {
        sVar4 = (long)plVar5 + (8 - (long)__src);
        if ((long)sVar4 >> 3 != 0) {
          memmove(__dest,__src,sVar4);
        }
      }
      else {
        sVar4 = (long)plVar5 + (8 - (long)__src);
        if ((long)sVar4 >> 3 != 0) {
          memmove((void *)((long)__dest + ((lVar6 + 1) * 8 - sVar4)),__src,sVar4);
        }
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = uVar3 * 2 + 2;
        if (0x1fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
      }
      pvVar1 = operator_new(uVar3 << 3);
      __dest = (long *)((long)pvVar1 + (uVar3 - lVar2 >> 1) * 8);
      sVar4 = (param_1[9] + 8) - param_1[5];
      if ((long)sVar4 >> 3 != 0) {
        memmove(__dest,(void *)param_1[5],sVar4);
      }
      operator_delete((void *)*param_1);
      *param_1 = (long)pvVar1;
      param_1[1] = uVar3;
    }
    param_1[5] = (long)__dest;
    lVar2 = *__dest;
    plVar5 = __dest + lVar6;
    param_1[3] = lVar2;
    param_1[4] = lVar2 + 0x200;
    param_1[9] = (long)plVar5;
    lVar2 = __dest[lVar6];
    param_1[7] = lVar2;
    param_1[8] = lVar2 + 0x200;
  }
  pvVar1 = operator_new(0x200);
  plVar5[1] = (long)pvVar1;
  if ((undefined8 *)param_1[6] != (undefined8 *)0x0) {
    *(undefined8 *)param_1[6] = *param_2;
  }
  lVar2 = param_1[9];
  param_1[9] = lVar2 + 8;
  lVar2 = *(long *)(lVar2 + 8);
  param_1[7] = lVar2;
  param_1[8] = lVar2 + 0x200;
  param_1[6] = lVar2;
  return;
}

