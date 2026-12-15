// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00ae2d2c
// address: 0xae2d2c
// body: available
// range: 0xae2d2c-0xae2f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xae2f3c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae2d2c(long *param_1,ulong param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  ulong local_28;
  ulong local_20;
  ulong *local_18;
  ulong *local_10;
  ulong *local_8;
  
  local_10 = (ulong *)0x0;
  local_8 = (ulong *)0x0;
  local_18 = (ulong *)0x0;
  lVar4 = ((long *)*param_1)[1] - *(long *)*param_1 >> 3;
  local_28 = param_2;
  if (0x1fffffffffffffff < (ulong)(lVar4 * 0x14c1bacf914c1bad)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (lVar4 * 0x14c1bacf914c1bad != 0) {
    puVar5 = operator_new(lVar4 * -0x59f22983759f2298);
    if (local_18 != (ulong *)0x0) {
      operator_delete(local_18);
    }
    local_8 = puVar5 + lVar4 * -0xb3e45306eb3e453;
    local_10 = puVar5;
    if (local_8 != puVar5) {
      *puVar5 = local_28;
      local_10 = puVar5 + 1;
      local_18 = puVar5;
      goto LAB_00ae2da4;
    }
  }
  local_18 = local_10;
  FUN_00ae23ac(&local_18,&local_28);
LAB_00ae2da4:
  do {
    local_10 = local_10 + -1;
    local_28 = *local_10;
    uVar2 = *(uint *)(local_28 + 0xd8) >> 6;
    *(ulong *)(param_1[8] + (ulong)uVar2 * 8) =
         *(ulong *)(param_1[8] + (ulong)uVar2 * 8) | 1L << (*(uint *)(local_28 + 0xd8) & 0x3f);
    lVar6 = *(long *)(local_28 + 0x70);
    uVar3 = local_20;
    for (lVar4 = lVar6 + (ulong)*(uint *)(local_28 + 0x78) * 0x10; lVar6 != lVar4;
        lVar4 = lVar4 + -0x10) {
      local_20 = *(ulong *)(lVar4 + -0x10) & 0xfffffffffffffff8;
      uVar2 = *(uint *)(local_20 + 0xd8);
      if ((ulong)uVar2 < (ulong)(param_1[6] - param_1[5] >> 2)) {
        iVar1 = *(int *)(param_1[5] + (ulong)uVar2 * 4);
        if (iVar1 == param_3) {
          *param_4 = 1;
          if (local_18 == (ulong *)0x0) {
            return;
          }
          goto LAB_00ae2e94;
        }
        if (((1L << (uVar2 & 0x3f) & *(ulong *)(param_1[8] + (ulong)(uVar2 >> 6) * 8)) == 0) &&
           (iVar1 < param_3)) {
          if (local_10 == local_8) {
            FUN_00680f30(&local_18,&local_20);
            uVar3 = local_20;
          }
          else {
            if (local_10 != (ulong *)0x0) {
              *local_10 = local_20;
            }
            local_10 = local_10 + 1;
            uVar3 = local_20;
          }
        }
      }
      local_20 = uVar3;
      uVar3 = local_20;
    }
    local_20 = uVar3;
  } while (local_18 != local_10);
  if (local_18 != (ulong *)0x0) {
LAB_00ae2e94:
    local_20 = uVar3;
    operator_delete(local_18);
  }
  return;
}

