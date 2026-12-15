// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: FUN_007c7c78
// address: 0x7c7c78
// body: available
// range: 0x7c7c78-0x7c7ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7c7edc to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007c7c78(long param_1,uint param_2)

{
  void *__s;
  long lVar1;
  void *__src;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *__dest;
  size_t __n;
  ulong uVar5;
  undefined1 auVar6 [16];
  long local_8;
  
  __src = *(void **)(param_1 + 0x2a0);
  __s = *(void **)(param_1 + 0x2a8);
  __n = (long)__s - (long)__src;
  uVar3 = (long)__n >> 3;
  __dest = __src;
  if (uVar3 <= param_2) {
    uVar2 = (ulong)(int)(param_2 + 1);
    if (uVar3 < uVar2) {
      uVar2 = uVar2 - uVar3;
      if (uVar2 != 0) {
        if ((ulong)(*(long *)(param_1 + 0x2b0) - (long)__s >> 3) < uVar2) {
          if (0x1fffffffffffffff - uVar3 < uVar2) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::_M_default_append");
          }
          uVar5 = uVar2;
          if (uVar2 < uVar3) {
            uVar5 = uVar3;
          }
          uVar5 = uVar5 + uVar3;
          if ((uVar5 < uVar3) || (0x1fffffffffffffff < uVar5)) {
            uVar5 = 0xfffffffffffffff8;
LAB_007c7e74:
            __dest = operator_new(uVar5);
            __src = *(void **)(param_1 + 0x2a0);
            __n = *(long *)(param_1 + 0x2a8) - (long)__src;
            uVar3 = (long)__n >> 3;
          }
          else {
            if (uVar5 != 0) {
              uVar5 = uVar5 * 8;
              goto LAB_007c7e74;
            }
            uVar5 = 0;
            __dest = (void *)0x0;
          }
          if (uVar3 != 0) {
            memmove(__dest,__src,__n);
          }
          memset((void *)((long)__dest + __n),0,uVar2 * 8);
          if (*(void **)(param_1 + 0x2a0) != (void *)0x0) {
            operator_delete(*(void **)(param_1 + 0x2a0));
          }
          *(void **)(param_1 + 0x2a0) = __dest;
          *(void **)(param_1 + 0x2a8) = (void *)((long)((long)__dest + __n) + uVar2 * 8);
          *(ulong *)(param_1 + 0x2b0) = (long)__dest + uVar5;
        }
        else {
          memset(__s,0,uVar2 * 8);
          *(ulong *)(param_1 + 0x2a8) = *(long *)(param_1 + 0x2a8) + uVar2 * 8;
          __dest = *(void **)(param_1 + 0x2a0);
        }
      }
    }
    else if (uVar2 < uVar3) {
      *(void **)(param_1 + 0x2a8) = (void *)((long)__src + uVar2 * 8);
      uVar3 = *(ulong *)((long)__src + (ulong)param_2 * 8);
      goto joined_r0x007c7cec;
    }
  }
  uVar3 = *(ulong *)((long)__dest + (ulong)param_2 * 8);
joined_r0x007c7cec:
  if (uVar3 == 0) {
    puVar4 = *(undefined8 **)(param_1 + 200);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar4;
    }
    local_8 = 0;
    if (DAT_013e6298 == (long *)0x0) {
      FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
    }
    lVar1 = *DAT_013e6298;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *(undefined2 *)(puVar4 + 3) = 7;
    *(undefined4 *)((long)puVar4 + 0x1c) = 0xffffffff;
    puVar4[4] = 0;
    puVar4[5] = lVar1 + 0x10;
    puVar4[6] = 0;
    *(undefined2 *)(puVar4 + 7) = 0;
    *(undefined2 *)((long)puVar4 + 0x3a) = 1;
    *(undefined4 *)((long)puVar4 + 0x3c) = 0;
    puVar4[8] = local_8;
    if (local_8 != 0) {
      FUN_00ef4ba0(&local_8,local_8,puVar4 + 8);
    }
    *(undefined1 *)(puVar4 + 9) = 0;
    *(undefined2 *)((long)puVar4 + 0x1a) = 0;
    *(uint *)((long)puVar4 + 0x4c) = param_2;
    *(byte *)((long)puVar4 + 0x49) = *(byte *)((long)puVar4 + 0x49) & 0xf0;
    *(undefined8 **)(*(long *)(param_1 + 0x2a0) + (ulong)param_2 * 8) = puVar4;
    lVar1 = *(long *)(param_1 + 0xb8);
    puVar4[2] = (long *)(param_1 + 0xb8);
    puVar4[1] = lVar1;
    *(undefined8 **)(lVar1 + 8) = puVar4 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar4 + 1;
    uVar3 = *(ulong *)(*(long *)(param_1 + 0x2a0) + (ulong)param_2 * 8);
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar3;
  return auVar6;
}

