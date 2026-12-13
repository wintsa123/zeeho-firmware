// 功能：功能未能确认；可见对 memcmp、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00eafa38
// address: 0xeafa38
// body: available
// range: 0xeafa38-0xeafcd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xeafcd4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eafa38(long *param_1,void *param_2,long param_3,int param_4,char param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *__dest;
  int iVar4;
  long lVar5;
  size_t __n;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int local_20;
  long local_10;
  long *local_8;
  
  if (param_4 == 0) {
    lVar6 = *param_1;
    iVar4 = *(int *)(lVar6 + 0x308);
    lVar8 = *(long *)(lVar6 + 0x2f8);
    if (iVar4 != 0) {
      local_20 = 1;
      uVar2 = FUN_00ea61a8(param_2,(void *)((long)param_2 + param_3 * 8));
      while( true ) {
        uVar2 = iVar4 - 1U & uVar2;
        lVar5 = *(long *)(lVar8 + (ulong)uVar2 * 8);
        if (lVar5 == -8) break;
        if (((lVar5 != -0x10) &&
            (param_3 == *(long *)(lVar5 + 0x20) - (long)*(void **)(lVar5 + 0x18) >> 3)) &&
           (iVar3 = memcmp(param_2,*(void **)(lVar5 + 0x18),param_3 * 8), iVar3 == 0)) {
          if ((lVar8 + (ulong)uVar2 * 8 !=
               *(long *)(lVar6 + 0x2f8) + (ulong)*(uint *)(lVar6 + 0x308) * 8) && (lVar5 != 0)) {
            return lVar5;
          }
          break;
        }
        uVar2 = local_20 + uVar2;
        local_20 = local_20 + 1;
      }
    }
    if (param_5 == '\0') {
      return 0;
    }
  }
  __n = param_3 * 8;
  lVar6 = FUN_00ef0c78(0x30,0);
  uVar7 = (long)__n >> 3;
  FUN_00ef46c4(lVar6,param_1,6,param_4,0,0,0,0);
  *(undefined8 *)(lVar6 + 0x18) = 0;
  *(undefined8 *)(lVar6 + 0x20) = 0;
  *(undefined8 *)(lVar6 + 0x28) = 0;
  if (uVar7 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (0x1fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(__n);
  }
  *(void **)(lVar6 + 0x18) = __dest;
  *(void **)(lVar6 + 0x28) = (void *)((long)__dest + __n);
  if (uVar7 != 0) {
    memmove(__dest,param_2,__n);
  }
  *(void **)(lVar6 + 0x20) = (void *)((long)__dest + __n);
  lVar8 = *param_1;
  local_10 = lVar6;
  if (param_4 != 0) {
    if (param_4 == 1) {
      FUN_00ef2544(lVar6);
      return local_10;
    }
    return lVar6;
  }
  lVar6 = lVar8 + 0x2f8;
  cVar1 = FUN_00ea999c(lVar6,&local_10,&local_8);
  if (cVar1 != '\0') {
    return local_10;
  }
  uVar2 = *(uint *)(lVar8 + 0x308);
  iVar4 = *(int *)(lVar8 + 0x300) + 1;
  if ((uint)(iVar4 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar8 + 0x304)) - iVar4) goto LAB_00eafc24;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00eaf90c(lVar6,uVar2);
  FUN_00ea999c(lVar6,&local_10,&local_8);
  iVar4 = *(int *)(lVar8 + 0x300) + 1;
LAB_00eafc24:
  *(int *)(lVar8 + 0x300) = iVar4;
  if (*local_8 != -8) {
    *(int *)(lVar8 + 0x304) = *(int *)(lVar8 + 0x304) + -1;
  }
  *local_8 = local_10;
  return local_10;
}

