// 功能：功能未能确认；函数体调用了 FUN_003106e0、FUN_00394ce0。
// rea decompile_all
// name: FUN_00312280
// address: 0x312280
// body: available
// range: 0x312280-0x312387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00312280(long param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong local_30;
  undefined1 auStack_28 [6];
  byte local_22;
  byte local_1a;
  byte local_12;
  byte local_a;
  
  iVar1 = FUN_003106e0(param_2,param_3);
  if (iVar1 != 0x3000) {
    return iVar1;
  }
  local_30 = (**(code **)(*(long *)(param_1 + 0x58) + 0x58))
                       (*(undefined8 *)(param_1 + 0x50),param_4,param_2);
  uVar2 = (uint)(local_30 >> 0xc) & 0xff;
  if (uVar2 == 0xb3) {
LAB_00312368:
    FUN_00394ce0(&local_30,auStack_28);
    uVar2 = (uint)local_22;
    uVar4 = (uint)local_1a;
    uVar3 = (uint)local_12;
    uVar5 = (uint)local_a;
  }
  else {
    if (uVar2 < 0xb4) {
      if (uVar2 - 0x40 < 3) goto LAB_00312368;
    }
    else if (uVar2 - 0xba < 2) goto LAB_00312368;
    uVar5 = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar2 = 0;
  }
  if (((*param_2 != uVar2) || (param_2[2] != uVar3)) || (param_2[1] != uVar4)) {
    return 0x3009;
  }
  iVar1 = 0x3000;
  if ((int)uVar5 < (int)param_2[3]) {
    iVar1 = 0x3009;
  }
  return iVar1;
}

