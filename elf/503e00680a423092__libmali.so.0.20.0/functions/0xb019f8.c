// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_00b019f8
// address: 0xb019f8
// body: available
// range: 0xb019f8-0xb01c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b019f8(long *param_1,ulong param_2,int param_3,ulong param_4,int param_5,ulong param_6)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar4 = (param_2 & 0xffffffff) * 0x10;
  lVar3 = *(long *)(*(long *)(param_1[2] + 0x98) + 0x108);
  uVar7 = *(undefined8 *)(lVar3 + lVar4);
  uVar6 = *(undefined8 *)
           (*(long *)(*(long *)(param_1[3] + 0x88) + 0x60) + (param_2 & 0xffffffff) * 8);
  uVar8 = *(undefined8 *)(lVar3 + lVar4 + 8);
  if (param_5 == 0) {
    *(int *)(param_1 + 10) = param_3;
    FUN_00b01900(param_1,uVar6);
    return;
  }
  if (param_3 == 0) {
    *(int *)(param_1 + 10) = param_5;
    FUN_00b0159c(param_1,uVar6);
    return;
  }
  if ((param_3 == param_5) && (((param_6 | param_4) & 0xfffffffffffffff8) == 0)) {
    *(int *)(param_1 + 10) = param_3;
    FUN_00b012c4(param_1 + 0x19,uVar7,uVar8,param_3);
    return;
  }
  plVar2 = (long *)*param_1;
  lVar4 = (ulong)*(uint *)(*(long *)(*(long *)(*plVar2 + 0x60) + (param_2 & 0xffffffff) * 8) + 0x30)
          * 0x10;
  uVar5 = *(ulong *)(plVar2[7] + lVar4);
  if (((uVar5 & 0xfffffffffffffff8) == 0) ||
     ((*(ulong *)(plVar2[7] + lVar4 + 8) & 0xfffffffffffffff8) != 0)) {
    uVar5 = FUN_00af4ae8(plVar2 + 6,plVar2[5]);
  }
  if (param_3 == param_5) {
LAB_00b01ba4:
    *(int *)(param_1 + 10) = param_5;
    uVar6 = FUN_00afdeac(param_1,param_6);
    FUN_00b012c4(param_1 + 0x19,uVar6,uVar8,(int)param_1[10]);
    *(int *)(param_1 + 10) = param_3;
    uVar6 = FUN_00afe0ac(param_1,param_4);
    FUN_00b012c4(param_1 + 0x19,uVar7,uVar6,(int)param_1[10]);
    return;
  }
  uVar1 = param_4 & 0xfffffffffffffff8;
  if (uVar1 == 0) {
    *(int *)(param_1 + 10) = param_5;
  }
  else {
    if (((param_6 & 0xfffffffffffffff8) != 0) &&
       (*(uint *)(uVar1 + 0x18) <= (*(uint *)((param_6 & 0xfffffffffffffff8) + 0x18) | 3)))
    goto LAB_00b01ba4;
    *(int *)(param_1 + 10) = param_5;
    if ((*(uint *)(uVar1 + 0x18) | (uint)(param_4 >> 1) & 3) <
        (*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3)) {
      uVar6 = FUN_00afde00(param_1,param_4);
      FUN_00b012c4(param_1 + 0x19,uVar6,uVar8,(int)param_1[10]);
      goto LAB_00b01b10;
    }
  }
  uVar6 = FUN_00b0159c(param_1,uVar6);
LAB_00b01b10:
  *(int *)(param_1 + 10) = param_3;
  FUN_00b012c4(param_1 + 0x19,uVar7,uVar6,param_3);
  return;
}

