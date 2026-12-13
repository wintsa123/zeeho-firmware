// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00cf92a4
// address: 0xcf92a4
// body: available
// range: 0xcf92a4-0xcf94ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcf94fc to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf92a4(void *param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  void *__dest;
  size_t __n;
  ulong *puVar4;
  ulong uVar5;
  void *local_390;
  void *local_388;
  void *local_380;
  undefined8 *local_378;
  undefined1 auStack_370 [440];
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 *local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined1 local_188;
  void *local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  void *local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  void *local_150;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  void *local_138;
  undefined8 local_130;
  undefined8 local_128;
  ulong *local_120;
  uint local_118;
  undefined4 local_114;
  ulong auStack_110 [8];
  undefined1 *local_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 auStack_b0 [128];
  void *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != 0) {
    __n = param_2 * 8;
    local_390 = (void *)0x0;
    local_388 = (void *)0x0;
    uVar5 = (long)__n >> 3;
    local_380 = (void *)0x0;
    __dest = (void *)0x0;
    if (uVar5 != 0) {
      if (0x1fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new(__n);
    }
    pvVar1 = (void *)((long)__dest + __n);
    local_390 = __dest;
    local_380 = pvVar1;
    if (uVar5 != 0) {
      memmove(__dest,param_1,__n);
    }
    local_388 = pvVar1;
    local_378 = param_3;
    FUN_00e9c6d4(auStack_370,*(undefined8 *)(*(long *)(*(long *)*param_3 + 0x38) + 0x28),0,0);
    local_1b8 = param_4;
    local_1b0 = FUN_00efe4a4(*(undefined8 *)(*(long *)(*(long *)*param_3 + 0x38) + 0x28));
    local_d0 = auStack_b0;
    local_188 = 1;
    local_120 = auStack_110;
    local_114 = 8;
    local_c0 = 0x10;
    local_1a8 = 0;
    local_190 = 0;
    local_170 = 0;
    local_180 = (void *)0x0;
    local_178 = 0;
    local_174 = 0;
    local_158 = 0;
    local_168 = (void *)0x0;
    local_160 = 0;
    local_15c = 0;
    local_140 = 0;
    local_150 = (void *)0x0;
    local_148 = 0;
    local_144 = 0;
    local_138 = (void *)0x0;
    local_130 = 0;
    local_128 = 0;
    local_118 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_20 = 0;
    local_30 = (void *)0x0;
    local_28 = 0;
    local_24 = 0;
    local_8 = 0;
    local_18 = (void *)0x0;
    local_10 = 0;
    local_c = 0;
    local_1a0 = param_3;
    local_198 = param_4;
    local_c8 = local_d0;
    FUN_00cf6870(&local_390);
    operator_delete(local_18);
    operator_delete(local_30);
    if (local_d0 != local_c8) {
      free(local_c8);
    }
    puVar3 = local_120;
    puVar4 = local_120 + local_118;
    while (puVar3 != puVar4) {
      puVar4 = puVar4 + -1;
      if ((((uint)*puVar4 >> 2 & 1) != 0) &&
         (puVar2 = (undefined8 *)(*puVar4 & 0xfffffffffffffff8), puVar2 != (undefined8 *)0x0)) {
        if ((undefined8 *)*puVar2 != puVar2 + 2) {
          free((undefined8 *)*puVar2);
        }
        operator_delete(puVar2);
      }
    }
    if (local_120 != auStack_110) {
      free(local_120);
    }
    if (local_138 != (void *)0x0) {
      operator_delete(local_138);
    }
    operator_delete(local_150);
    operator_delete(local_168);
    operator_delete(local_180);
    FUN_00cf23a0(auStack_370);
    if (local_390 != (void *)0x0) {
      operator_delete(local_390);
      return;
    }
  }
  return;
}

