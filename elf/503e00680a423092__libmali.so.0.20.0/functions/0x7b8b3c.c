// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007b8b3c
// address: 0x7b8b3c
// body: available
// range: 0x7b8b3c-0x7b8d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7b8ce4 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b8b3c(long *param_1,long *param_2,long *param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  void *__dest;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  size_t sVar7;
  size_t __n;
  
  lVar3 = (long)param_2 - (long)param_1 >> 3;
  if (param_4 * 2 <= lVar3) {
    plVar6 = param_1 + param_4;
    plVar2 = param_1;
    do {
      param_1 = plVar2 + param_4 * 2;
      plVar5 = plVar6;
      while ((param_1 != plVar5 && (plVar2 != plVar6))) {
        lVar4 = *plVar2;
        lVar3 = *plVar5;
        plVar1 = plVar5 + 1;
        if (*(uint *)(lVar4 + 0x28) <= *(uint *)(*plVar5 + 0x28)) {
          plVar2 = plVar2 + 1;
          lVar3 = lVar4;
          plVar1 = plVar5;
        }
        *param_3 = lVar3;
        param_3 = param_3 + 1;
        plVar5 = plVar1;
      }
      sVar7 = (long)plVar6 - (long)plVar2;
      if ((long)sVar7 >> 3 != 0) {
        param_3 = memmove(param_3,plVar2,sVar7);
      }
      __n = (long)param_1 - (long)plVar5;
      __dest = (void *)((long)param_3 + sVar7);
      if ((long)__n >> 3 != 0) {
        __dest = memmove(__dest,plVar5,__n);
      }
      param_3 = (long *)((long)__dest + __n);
      lVar3 = (long)param_2 - (long)param_1 >> 3;
      plVar6 = plVar6 + param_4 * 2;
      plVar2 = param_1;
    } while (param_4 * 2 <= lVar3);
  }
  if (param_4 < lVar3) {
    lVar3 = param_4;
  }
  plVar6 = param_1 + lVar3;
  plVar2 = plVar6;
  if ((param_2 != plVar6) && (plVar5 = param_3, param_1 != plVar6)) {
    do {
      lVar4 = *param_1;
      lVar3 = *plVar2;
      plVar1 = plVar2 + 1;
      if (*(uint *)(lVar4 + 0x28) <= *(uint *)(*plVar2 + 0x28)) {
        param_1 = param_1 + 1;
        lVar3 = lVar4;
        plVar1 = plVar2;
      }
      plVar2 = plVar1;
      param_3 = plVar5 + 1;
      *plVar5 = lVar3;
    } while ((param_2 != plVar2) && (plVar5 = param_3, plVar6 != param_1));
  }
  sVar7 = (long)plVar6 - (long)param_1;
  if ((long)sVar7 >> 3 != 0) {
    param_3 = memmove(param_3,param_1,sVar7);
  }
  if ((long)param_2 - (long)plVar2 >> 3 == 0) {
    return;
  }
  memmove((void *)((long)param_3 + sVar7),plVar2,(long)param_2 - (long)plVar2);
  return;
}

