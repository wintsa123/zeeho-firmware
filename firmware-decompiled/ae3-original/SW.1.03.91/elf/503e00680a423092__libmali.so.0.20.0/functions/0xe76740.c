// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_00e76740
// address: 0xe76740
// body: available
// range: 0xe76740-0xe76887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e76740(long *param_1,char *param_2,ulong param_3,char *param_4,ulong param_5)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  allocator aaStack_a0 [8];
  undefined8 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  lVar3 = *param_1;
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x20;
  FUN_00fec76c(&local_90);
  if (param_5 == 0) {
    lVar1 = FUN_00fed10c(lVar3 + 0xb0,&local_90,&local_98);
  }
  else {
    FUN_00fec76c(&local_90,param_4,param_5);
    lVar1 = FUN_00fed10c(lVar3 + 0xb0,&local_90,&local_98);
  }
  if ((lVar1 == 0) || (puVar2 = (undefined8 *)(lVar1 + -8), puVar2 == (undefined8 *)0x0)) {
    puVar2 = operator_new(0x28);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 2;
    *puVar2 = &PTR_FUN_01386f00;
    if (param_2 == (char *)0x0) {
      puVar2[3] = &DAT_0140e830;
    }
    else {
      std::string::string((string *)(puVar2 + 3),param_2,param_3,aaStack_a0);
    }
    if (param_4 == (char *)0x0) {
      puVar2[4] = &DAT_0140e830;
    }
    else {
      std::string::string((string *)(puVar2 + 4),param_4,param_5,aaStack_a0);
    }
    FUN_00fecf2c(lVar3 + 0xb0,puVar2 + 1,local_98);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return puVar2;
}

