// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_00b01e5c
// address: 0xb01e5c
// body: available
// range: 0xb01e5c-0xb0213f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b01e5c(long *param_1,long *param_2,undefined4 param_3,ulong param_4)

{
  undefined4 uVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong local_18 [2];
  ulong local_8;
  
  uVar10 = *(undefined8 *)
            (*(long *)(*(long *)(param_1[2] + 0x98) + 0x108) +
            (ulong)*(uint *)(*param_2 + 0x30) * 0x10);
  local_18[0] = param_4;
  if ((*(char *)((long)param_2 + 0x21) == '\0') &&
     (((param_4 & 0xfffffffffffffff8) == 0 ||
      ((*(uint *)((param_2[2] & 0xfffffffffffffff8U) + 0x18) | (uint)((ulong)param_2[2] >> 1) & 3)
       <= (*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3))))) {
    *(undefined4 *)(param_1 + 10) = param_3;
    FUN_00b012c4(param_1 + 0x19,uVar10,param_2[2],param_3);
    return;
  }
  uVar11 = param_4 & 0xfffffffffffffff8;
  plVar2 = (long *)*param_1;
  lVar7 = (ulong)*(uint *)(*(long *)(*(long *)(*plVar2 + 0x60) +
                                    (ulong)*(uint *)(*param_2 + 0x30) * 8) + 0x30) * 0x10;
  uVar8 = *(ulong *)(plVar2[7] + lVar7);
  if (((uVar8 & 0xfffffffffffffff8) == 0) ||
     ((*(ulong *)(plVar2[7] + lVar7 + 8) & 0xfffffffffffffff8) != 0)) {
    uVar8 = FUN_00af4ae8(plVar2 + 6,plVar2[5]);
  }
  uVar3 = param_2[2];
  if (uVar11 == 0) {
    uVar6 = *(uint *)((uVar3 & 0xfffffffffffffff8) + 0x18);
  }
  else {
    uVar9 = (uint)(param_4 >> 1) & 3;
    uVar6 = *(uint *)((uVar3 & 0xfffffffffffffff8) + 0x18);
    if ((*(uint *)(uVar11 + 0x18) | uVar9) <= (uVar6 | 3)) {
      FUN_00af5fd8(param_1);
      if ((*(char *)((long)param_2 + 0x21) == '\0') ||
         ((*(uint *)((param_2[2] & 0xfffffffffffffff8U) + 0x18) | (uint)((ulong)param_2[2] >> 1) & 3
          ) < (*(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar8 >> 1) & 3))) {
        uVar8 = FUN_00afdf3c(param_1,param_2[2]);
        uVar4 = FUN_00afde00(param_1,local_18[0]);
        uVar1 = (undefined4)param_1[10];
      }
      else {
        local_8 = FUN_00afe0ac(param_1,uVar8);
        FUN_00b01c40(param_1,local_8,param_2[2]);
        if ((*(uint *)(uVar11 + 0x18) | uVar9) <
            (*(uint *)((local_8 & 0xfffffffffffffff8) + 0x18) | (uint)(local_8 >> 1) & 3)) {
          puVar5 = local_18;
        }
        else {
          puVar5 = &local_8;
        }
        uVar4 = FUN_00afde00(param_1,*puVar5);
        uVar1 = (undefined4)param_1[10];
        uVar8 = local_8;
      }
      FUN_00b012c4(param_1 + 0x19,uVar4,uVar8,uVar1);
      *(undefined4 *)(param_1 + 10) = param_3;
      FUN_00b012c4(param_1 + 0x19,uVar10,uVar4,param_3);
      return;
    }
  }
  if ((uVar6 | (uint)(uVar3 >> 1) & 3) <
      (*(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar8 >> 1) & 3)) {
    *(undefined4 *)(param_1 + 10) = param_3;
    uVar4 = FUN_00afdf3c(param_1,param_2[2]);
    FUN_00b012c4(param_1 + 0x19,uVar10,uVar4,(int)param_1[10]);
    return;
  }
  *(undefined4 *)(param_1 + 10) = param_3;
  uVar4 = FUN_00afe0ac(param_1,uVar8);
  FUN_00b01c40(param_1,uVar4,param_2[2]);
  FUN_00b012c4(param_1 + 0x19,uVar10,uVar4,(int)param_1[10]);
  return;
}

