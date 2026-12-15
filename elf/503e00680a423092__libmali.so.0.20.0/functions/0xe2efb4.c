// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_next_bkt、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00e2efb4
// address: 0xe2efb4
// body: available
// range: 0xe2efb4-0xe2f2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe2f2f0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e2efb4(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  void *pvVar12;
  ulong uVar13;
  long local_120;
  long lStack_118;
  long local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  ulong local_f8;
  long local_f0;
  undefined4 local_e8;
  uint uStack_e4;
  long local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  long local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  long *local_b0;
  undefined1 *local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [8];
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined8 local_40;
  undefined8 *local_38;
  ulong local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined4 local_18 [2];
  undefined8 local_10;
  undefined8 local_8;
  
  iVar4 = FUN_00ecef9c(param_2);
  if (iVar4 == 0) {
    return &DAT_013f6620;
  }
  if (*(long *)(param_1 + 0x70) != 0) {
    lVar9 = *(long *)(param_1 + 0x70);
    lVar8 = param_1 + 0x68;
    do {
      while (lVar5 = lVar9, *(ulong *)(lVar5 + 0x20) < param_2) {
        lVar9 = *(long *)(lVar5 + 0x18);
        if (*(long *)(lVar5 + 0x18) == 0) goto LAB_00e2f014;
      }
      lVar9 = *(long *)(lVar5 + 0x10);
      lVar8 = lVar5;
    } while (*(long *)(lVar5 + 0x10) != 0);
LAB_00e2f014:
    if ((param_1 + 0x68 != lVar8) && (*(ulong *)(lVar8 + 0x20) <= param_2)) {
      return *(undefined8 **)(lVar8 + 0x28);
    }
  }
  local_c8 = *(undefined8 *)(param_1 + 0x18);
  local_c0 = *(undefined8 *)(param_1 + 0x20);
  local_b8 = *(undefined8 *)(param_1 + 0x28);
  local_d0 = param_1;
  local_b0 = operator_new(0x40);
  local_a8 = auStack_88;
  local_50 = local_60;
  *local_b0 = (long)(local_b0 + 4);
  local_b0[1] = (long)(local_b0 + 4);
  *(undefined4 *)(local_b0 + 2) = 4;
  *(undefined4 *)((long)local_b0 + 0x14) = 0;
  *(undefined4 *)(local_b0 + 3) = 0;
  local_98 = 4;
  local_94 = 0;
  local_90 = 0;
  local_60[0] = 0;
  local_58 = 0;
  local_40 = 0;
  local_28 = (undefined8 *)0x0;
  local_20 = 0;
  local_18[0] = 0x3f800000;
  local_10 = 0;
  local_a0 = local_a8;
  local_48 = local_50;
  local_30 = std::__detail::_Prime_rehash_policy::_M_next_bkt((_Prime_rehash_policy *)local_18,10);
  if (local_30 == 1) {
    local_8 = 0;
    puVar6 = &local_8;
  }
  else {
    if (0x1fffffffffffffff < local_30) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    uVar13 = local_30 << 3;
    puVar6 = operator_new(uVar13);
    memset(puVar6,0,uVar13);
  }
  uVar13 = *(ulong *)(param_2 + 0x28);
  local_38 = puVar6;
  local_120 = FUN_00e7d0bc(uVar13);
  if (local_120 == 0) {
    local_d8 = 0;
  }
  else {
    local_d8 = FUN_00ecef9c();
  }
  iVar4 = (int)(*(long **)(param_1 + 0x28))[2];
  local_e8 = 0;
  lVar9 = **(long **)(param_1 + 0x28);
  if (iVar4 != 0) {
    uVar2 = iVar4 - 1;
    uVar7 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar2);
    lVar8 = uVar7 * 0x10;
    if (uVar13 == *(ulong *)(lVar9 + lVar8)) {
LAB_00e2f17c:
      uVar10 = *(undefined8 *)(lVar9 + lVar8 + 8);
      goto LAB_00e2f1a4;
    }
    if (*(ulong *)(lVar9 + lVar8) != 0xfffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar1 = (int)uVar7 + iVar4;
        iVar4 = iVar4 + 1;
        uVar7 = (ulong)(uVar1 & uVar2);
        lVar8 = uVar7 * 0x10;
        if (uVar13 == *(ulong *)(lVar9 + lVar8)) goto LAB_00e2f17c;
      } while (*(ulong *)(lVar9 + lVar8) != 0xfffffffffffffff8);
    }
  }
  uVar10 = 0;
LAB_00e2f1a4:
  lStack_118 = (ulong)uStack_e4 << 0x20;
  uStack_108 = CONCAT44(uStack_d4,local_d8);
  local_110 = local_120;
  local_f0 = local_120;
  local_e0 = local_120;
  FUN_00e2d748(&local_100,&local_d0,uVar13,&local_120,uVar10);
  local_f8 = param_2;
  lVar9 = FUN_00e2d05c(param_1 + 0x60,&local_f8,&local_100);
  puVar11 = *(undefined8 **)(lVar9 + 0x28);
  puVar6 = local_28;
  if (local_100 != (undefined8 *)0x0) {
    if ((void *)*local_100 != (void *)local_100[1]) {
      free((void *)local_100[1]);
    }
    operator_delete(local_100);
    puVar6 = local_28;
  }
  while (puVar6 != (void *)0x0) {
    pvVar12 = (void *)*puVar6;
    operator_delete(puVar6);
    puVar6 = pvVar12;
  }
  memset(local_38,0,local_30 << 3);
  local_20 = 0;
  local_28 = (undefined8 *)0x0;
  if ((local_38 != (undefined8 *)0x0) && (local_38 != &local_8)) {
    operator_delete(local_38);
  }
  FUN_00e2cc64(auStack_68,local_58);
  if (local_a8 != local_a0) {
    free(local_a0);
  }
  plVar3 = local_b0;
  if (local_b0 != (long *)0x0) {
    if ((void *)*local_b0 != (void *)local_b0[1]) {
      free((void *)local_b0[1]);
    }
    operator_delete(plVar3);
  }
  return puVar11;
}

