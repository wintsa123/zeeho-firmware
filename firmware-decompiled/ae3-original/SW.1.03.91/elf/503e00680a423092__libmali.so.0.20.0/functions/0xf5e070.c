// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0x26 处的操作。
// rea decompile_all
// name: FUN_00f5e070
// address: 0xf5e070
// body: available
// range: 0xf5e070-0xf5e267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00f5e070(long param_1,undefined8 *param_2,byte param_3,byte param_4,undefined8 param_5,
            long *param_6,undefined8 *param_7,byte param_8)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long *local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  uVar3 = *param_2;
  *param_2 = 0;
  plVar4 = (long *)*param_6;
  *param_6 = 0;
  plVar5 = (long *)*param_7;
  *param_7 = 0;
  puVar1 = operator_new(0x2a8);
  FUN_00f97290(puVar1,param_1);
  puVar1[0x20] = uVar3;
  puVar1[0x21] = uVar3;
  *puVar1 = &PTR_FUN_013ae000;
  puVar1[0x22] = *(undefined8 *)(param_1 + 0x10);
  puVar1[0x23] = param_5;
  if (plVar5 == (long *)0x0) {
    local_18 = (long *)0x0;
  }
  else {
    FUN_00f5573c(&local_20,plVar5,puVar1 + 0x4f);
    local_18 = local_20;
  }
  local_20 = (long *)0x0;
  local_10 = plVar4;
  local_8 = plVar5;
  pvVar2 = operator_new(0x860);
  FUN_00f61640(pvVar2,param_1,&local_8,&local_10,&local_18);
  puVar1[0x24] = pvVar2;
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  if (local_10 != (long *)0x0) {
    (**(code **)(*local_10 + 8))();
  }
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
  if (local_20 != (long *)0x0) {
    (**(code **)(*local_20 + 8))();
  }
  puVar1[0x25] = puVar1 + 0x27;
  puVar1[0x37] = puVar1 + 0x39;
  *(undefined4 *)((long)puVar1 + 0x134) = 0x80;
  *(undefined4 *)((long)puVar1 + 0x1c4) = 0x80;
  *(undefined4 *)(puVar1 + 0x26) = 0;
  *(undefined4 *)(puVar1 + 0x38) = 0;
  puVar1[0x4c] = 0;
  puVar1[0x4b] = 0;
  puVar1[0x4a] = 0;
  *(undefined4 *)(puVar1 + 0x4d) = 1;
  puVar1[0x4e] = puVar1 + 0x37;
  puVar1[0x49] = &PTR_LAB_013968c0;
  FUN_0101efd8(puVar1 + 0x49,0,0,0);
  *(undefined4 *)(puVar1 + 0x53) = 1;
  puVar1[0x52] = 0;
  puVar1[0x51] = 0;
  puVar1[0x50] = 0;
  puVar1[0x4f] = &PTR_FUN_01396930;
  *(byte *)(puVar1 + 0x54) =
       *(byte *)(puVar1 + 0x54) & 0xf8 | param_3 & 1 | (param_8 & 1) << 1 | (param_4 & 1) << 2;
  if ((param_3 & 1) != 0) {
    *(undefined8 **)(puVar1[0x23] + 8) = puVar1 + 0x49;
  }
  return puVar1;
}

