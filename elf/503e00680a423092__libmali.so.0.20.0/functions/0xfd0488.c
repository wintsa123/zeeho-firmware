// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd0488
// address: 0xfd0488
// body: available
// range: 0xfd0488-0xfd06bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fd0488(long *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  void *local_28;
  uint local_20;
  long local_18 [2];
  byte local_6;
  
  bVar1 = *(byte *)((long)param_1 + 0x12) & 7;
  if ((bVar1 < 2) || (bVar1 == 3)) {
    lVar4 = *param_1;
    uVar3 = *(uint *)(lVar4 + 4);
  }
  else {
    lVar4 = *param_1;
    uVar3 = *(uint *)(lVar4 + 4);
    if ((int)uVar3 <= (short)param_1[2] + 1) {
      return 0;
    }
  }
  uVar3 = uVar3 | uVar3 >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  local_20 = (uVar3 | uVar3 >> 0x10) + 1;
  if (local_20 < 0x41) {
    local_28 = (void *)(0xffffffffffffffffU >> (-local_20 & 0x3f) & 1);
    uVar3 = *(int *)(lVar4 + 4) - 1;
    if (uVar3 == local_20) {
LAB_00fd063c:
      local_28 = (void *)0x0;
      goto LAB_00fd0568;
    }
  }
  else {
    FUN_00fd8a88(&local_28,1,0);
    lVar4 = *param_1;
    uVar3 = *(int *)(lVar4 + 4) - 1;
    if (0x40 < local_20) {
      FUN_00fde158(&local_28);
      lVar4 = *param_1;
      goto LAB_00fd0568;
    }
    if (uVar3 == local_20) goto LAB_00fd063c;
  }
  local_28 = (void *)(0xffffffffffffffffU >> (-local_20 & 0x3f) &
                     (long)local_28 << ((ulong)uVar3 & 0x3f));
LAB_00fd0568:
  FUN_00fcdc3c(local_18,lVar4);
  local_6 = local_6 & 0xf0 | 3;
  uVar3 = FUN_00fd02a0(local_18,&local_28,0,0);
  local_6 = local_6 & 0xf0 | local_6 & 7 | (*(byte *)((long)param_1 + 0x12) >> 3 & 1) << 3;
  if (uVar3 == 0) {
    bVar1 = *(byte *)((long)param_1 + 0x12);
    uVar3 = FUN_00fcf404(param_1,local_18,param_2,0);
    if ((uVar3 & 0xffffffef) == 0) {
      uVar3 = FUN_00fcf404(param_1,local_18,param_2,1);
      bVar2 = *(byte *)((long)param_1 + 0x12);
      if (((bVar2 & 8) != 0) != (bool)(bVar1 >> 3 & 1)) {
        *(byte *)((long)param_1 + 0x12) = bVar2 & 0xf0 | bVar2 & 7 | ((bVar2 & 8) == 0) << 3;
      }
    }
  }
  if (0x7f < *(int *)(local_18[0] + 4) + 0x40U) {
    FUN_00fccb98(local_18);
  }
  if ((local_20 < 0x41) || (local_28 == (void *)0x0)) {
    return uVar3;
  }
  operator_delete__(local_28);
  return uVar3;
}

