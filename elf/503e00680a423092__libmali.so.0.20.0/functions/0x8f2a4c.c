// 功能：功能未能确认；可见将 0xffffffff 写入 param_2 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_008f2a4c
// address: 0x8f2a4c
// body: available
// range: 0x8f2a4c-0x8f2c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_008f2a4c(long param_1,long param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long local_28;
  int local_20;
  undefined4 uStack_1c;
  long *local_18;
  long *local_10;
  long *local_8;
  
  if (1 < *(int *)(param_2 + 0x1c) + 2U) {
    return param_2;
  }
  uVar2 = *(ushort *)(param_2 + 0x38);
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = (long *)0x0;
  if (uVar2 == 0) {
    iVar5 = 0;
LAB_008f2bec:
    iVar5 = (uint)*(ushort *)(param_2 + 0x38) - iVar5;
    *(int *)(param_2 + 0x1c) = iVar5;
    lVar4 = param_2;
  }
  else {
    lVar4 = 0;
    iVar5 = 0;
    do {
      lVar6 = *(long *)(*(long *)(param_2 + 0x20) + lVar4);
      iVar1 = *(int *)(*(long *)(param_2 + 0x20) + lVar4 + 8);
      local_28 = lVar6;
      local_20 = iVar1;
      FUN_008f2a04(param_1,&local_28);
      if (*(int *)(local_28 + 0x1c) == -3) {
        iVar5 = iVar5 + 1;
      }
      if (local_18 == local_10) {
        if ((local_28 != lVar6) || (iVar1 != local_20)) {
          FUN_008f0fd8(&local_18,local_18,*(long *)(param_2 + 0x20),
                       *(long *)(param_2 + 0x20) + lVar4,0);
          if (local_10 == local_8) goto LAB_008f2c30;
          if (local_10 != (long *)0x0) goto LAB_008f2adc;
LAB_008f2aec:
          local_10 = local_10 + 2;
        }
      }
      else {
        if (local_10 != local_8) {
          if (local_10 == (long *)0x0) {
            local_10 = (long *)0x0;
          }
          else {
LAB_008f2adc:
            *local_10 = local_28;
            local_10[1] = CONCAT44(uStack_1c,local_20);
          }
          goto LAB_008f2aec;
        }
LAB_008f2c30:
        FUN_008625a8(&local_18,&local_28);
      }
      lVar4 = lVar4 + 0x28;
    } while (lVar4 != (ulong)(uVar2 - 1) * 0x28 + 0x28);
    if ((local_18 == local_10) ||
       (lVar4 = FUN_007dba30(*(undefined8 *)(param_1 + 8),param_2,local_18,
                             (long)local_10 - (long)local_18 >> 4), param_2 == lVar4))
    goto LAB_008f2bec;
    *(undefined4 *)(param_2 + 0x1c) = 0xffffffff;
    if (1 < *(int *)(lVar4 + 0x1c) + 2U) goto LAB_008f2bc0;
    iVar5 = (uint)*(ushort *)(lVar4 + 0x38) - iVar5;
    *(int *)(lVar4 + 0x1c) = iVar5;
  }
  if (iVar5 == 0) {
    uVar3 = *(uint *)(param_1 + 0x510);
    if (*(uint *)(param_1 + 0x514) <= uVar3) {
      FUN_00ffe354(param_1 + 0x508,param_1 + 0x518,0,8);
      uVar3 = *(uint *)(param_1 + 0x510);
    }
    *(long *)(*(long *)(param_1 + 0x508) + (ulong)uVar3 * 8) = lVar4;
    *(int *)(param_1 + 0x510) = *(int *)(param_1 + 0x510) + 1;
  }
LAB_008f2bc0:
  if (local_18 == (long *)0x0) {
    return lVar4;
  }
  operator_delete(local_18);
  return lVar4;
}

