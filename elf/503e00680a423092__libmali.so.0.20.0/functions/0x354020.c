// 功能：功能未能确认；可见将 param_8 写入 puVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00354020
// address: 0x354020
// body: available
// range: 0x354020-0x35418f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00354020(long param_1,code *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            long param_6,undefined *param_7,undefined4 param_8,undefined8 param_9)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_003a45c0(param_1 + 0x80b58,0x88);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar2[1] = param_1;
  puVar2[3] = param_4;
  puVar2[4] = param_5;
  puVar2[5] = param_3;
  if (param_6 == 0) {
    puVar2[6] = &DAT_00353fa0;
  }
  else {
    puVar2[6] = param_6;
  }
  if (param_7 == (undefined *)0x0) {
    param_7 = &DAT_00353fc0;
  }
  puVar2[9] = param_9;
  puVar2[7] = param_7;
  *(undefined4 *)(puVar2 + 8) = param_8;
  iVar1 = FUN_003a2f00(puVar2 + 0xc,param_1 + 0x804e8,8,0x30);
  if (iVar1 != 0) {
LAB_0035412c:
    FUN_003a4640(puVar2);
    return (undefined8 *)0x0;
  }
  puVar2[0x10] = 0;
  if (param_2 == (code *)0x0) {
    puVar2[2] = 0;
  }
  else {
    iVar1 = (*param_2)(param_1,puVar2 + 2,puVar2);
    if (iVar1 != 0) {
      FUN_003a2f80(puVar2 + 0xc);
      goto LAB_0035412c;
    }
  }
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80b20));
  *puVar2 = *(undefined8 *)(param_1 + 0x80b50);
  *(undefined8 **)(param_1 + 0x80b50) = puVar2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80b20));
  return puVar2;
}

