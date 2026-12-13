// 功能：功能未能确认；函数体调用了 FUN_00a828cc、FUN_00a510d4。
// rea decompile_all
// name: FUN_00b8be58
// address: 0xb8be58
// body: available
// range: 0xb8be58-0xb8bf6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00b8be58(ulong param_1,long param_2,ulong *param_3,undefined8 param_4,undefined8 param_5,
            long param_6)

{
  undefined4 uVar1;
  ulong *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  long local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar1 = FUN_00a828cc(param_5,param_4,"",0);
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  local_28 = 0;
  puVar2 = (ulong *)FUN_00a510d4(uVar4,*(long *)(param_6 + 8) + (param_1 & 0xffffffff) * 0x40,
                                 &local_28,0);
  FUN_00a240d8(param_2 + 0x10,puVar2);
  uVar3 = *param_3;
  puVar2[1] = (ulong)param_3;
  *puVar2 = *puVar2 & 7 | uVar3 & 0xfffffffffffffff8;
  *(ulong **)((uVar3 & 0xfffffffffffffff8) + 8) = puVar2;
  local_18 = 0;
  *param_3 = (ulong)puVar2 | *param_3 & 7;
  local_10 = 0;
  local_8 = 0;
  local_20 = 0x1000000;
  local_1c = uVar1;
  FUN_00a5f49c(puVar2,uVar4,&local_20);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  auVar5._8_8_ = puVar2;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

