// 功能：功能未能确认；通过 *plVar2 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f949b4
// address: 0xf949b4
// body: available
// range: 0xf949b4-0xf94b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f949b4(long param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (((byte)param_2[1] >> 1 & 1) == 0) {
    uVar1 = *param_2;
    uVar3 = uVar1 & 0xfffffffffffffff8;
    if (uVar3 == 0) goto LAB_00f94a4c;
  }
  else {
    if ((*(byte *)((long)param_2 + 9) & 0xc) == 8) {
      param_2[3] = 0;
      *(byte *)((long)param_2 + 9) = *(byte *)((long)param_2 + 9) & 0xf3;
    }
    uVar1 = *param_2 & 7;
    *param_2 = uVar1;
    *(byte *)(param_2 + 1) = (byte)param_2[1] & 0xfd;
LAB_00f94a4c:
    if ((*(byte *)((long)param_2 + 9) & 0xc) != 8) goto LAB_00f94a5c;
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
    uVar3 = FUN_00f7ffc8(param_2[3]);
    uVar1 = uVar3 | *param_2 & 7;
    *param_2 = uVar1;
  }
  if ((uVar3 != 0) || ((*(byte *)((long)param_2 + 9) & 0xc) == 8)) {
    local_7 = 1;
    local_18[0] = "invalid symbol redefinition";
    local_8 = 3;
    FUN_00f6d3ac(*(undefined8 *)(param_1 + 8),param_3,local_18);
    return;
  }
LAB_00f94a5c:
  lVar4 = 0;
  if (*(uint *)(param_1 + 0x70) != 0) {
    lVar4 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20);
  }
  *param_2 = uVar1 & 7 | lVar4 + 0x30U;
  plVar2 = *(long **)(param_1 + 0x10);
  if ((plVar2 != (long *)0x0) && (*(code **)(*plVar2 + 0x10) != (code *)&LAB_00f941c8)) {
    (**(code **)(*plVar2 + 0x10))(plVar2,param_2);
  }
  return;
}

