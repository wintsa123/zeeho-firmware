// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_00b016e4
// address: 0xb016e4
// body: available
// range: 0xb016e4-0xb018ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b016e4(long *param_1,long *param_2,undefined4 param_3,ulong param_4)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  ulong *puVar6;
  undefined8 uVar7;
  ulong local_10;
  ulong local_8;
  
  plVar4 = (long *)*param_1;
  uVar7 = *(undefined8 *)
           (*(long *)(*(long *)(param_1[2] + 0x98) + 0x108) +
            (ulong)*(uint *)(*param_2 + 0x30) * 0x10 + 8);
  lVar5 = (ulong)*(uint *)(*(long *)(*(long *)(*plVar4 + 0x60) +
                                    (ulong)*(uint *)(*param_2 + 0x30) * 8) + 0x30) * 0x10;
  local_10 = *(ulong *)(plVar4[7] + lVar5);
  if (((local_10 & 0xfffffffffffffff8) == 0) ||
     ((*(ulong *)(plVar4[7] + lVar5 + 8) & 0xfffffffffffffff8) != 0)) {
    local_10 = FUN_00af4ae8(plVar4 + 6,plVar4[5]);
  }
  if ((char)param_2[4] == '\0') {
    if ((param_4 & 0xfffffffffffffff8) == 0) {
LAB_00b017a0:
      *(undefined4 *)(param_1 + 10) = param_3;
      FUN_00b012c4(param_1 + 0x19,param_2[1],uVar7,param_3);
      return;
    }
    uVar3 = *(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3;
    uVar1 = *(uint *)((param_2[1] & 0xfffffffffffffff8U) + 0x18);
    if (uVar3 <= (uVar1 | (uint)((ulong)param_2[1] >> 1) & 3)) goto LAB_00b017a0;
  }
  else {
    if ((param_4 & 0xfffffffffffffff8) == 0) goto LAB_00b01890;
    uVar3 = *(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3;
    uVar1 = *(uint *)((param_2[1] & 0xfffffffffffffff8U) + 0x18);
  }
  if (uVar1 <= uVar3) {
    *(undefined4 *)(param_1 + 10) = param_3;
    puVar6 = (ulong *)(param_2 + 1);
    local_8 = FUN_00afdeac(param_1,param_4);
    FUN_00b012c4(param_1 + 0x19,local_8,uVar7,(int)param_1[10]);
    FUN_00af5fd8(param_1);
    if ((*(uint *)((local_8 & 0xfffffffffffffff8) + 0x18) | (uint)(local_8 >> 1) & 3) <=
        (*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3)) {
      puVar6 = &local_8;
    }
    uVar7 = FUN_00afde00(param_1,*puVar6);
    FUN_00b012c4(param_1 + 0x19,uVar7,local_8,(int)param_1[10]);
    return;
  }
LAB_00b01890:
  *(undefined4 *)(param_1 + 10) = param_3;
  puVar6 = (ulong *)(param_2 + 1);
  if ((*(uint *)((local_10 & 0xfffffffffffffff8) + 0x18) | (uint)(local_10 >> 1) & 3) <=
      (*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3)) {
    puVar6 = &local_10;
  }
  uVar2 = FUN_00afde00(param_1,*puVar6);
  FUN_00b012c4(param_1 + 0x19,uVar2,uVar7,(int)param_1[10]);
  return;
}

