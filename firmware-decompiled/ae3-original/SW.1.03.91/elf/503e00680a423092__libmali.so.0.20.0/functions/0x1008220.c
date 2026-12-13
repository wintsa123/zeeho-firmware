// 功能：功能未能确认；可见对 std::string::_Rep::_S_create、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_01008220
// address: 0x1008220
// body: available
// range: 0x1008220-0x10083a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_01008220(void)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  allocator aaStack_8 [8];
  
  puVar3 = operator_new(0x40);
  puVar4 = (undefined8 *)std::string::_Rep::_S_create(4,0,aaStack_8);
  *(undefined4 *)(puVar4 + 3) = 0x6373696d;
  if (puVar4 != &std::string::_Rep::_S_empty_rep_storage) {
    *(undefined4 *)(puVar4 + 2) = 0;
    *puVar4 = 4;
    *(undefined1 *)((long)puVar4 + 0x1c) = 0;
  }
  *puVar3 = puVar4 + 3;
  puVar4 = (undefined8 *)std::string::_Rep::_S_create(0x1e,0,aaStack_8);
  builtin_strncpy((char *)(puVar4 + 5),"grouped ",8);
  builtin_strncpy((char *)((long)puVar4 + 0x2e),"d Timers",8);
  builtin_strncpy((char *)(puVar4 + 3),"Miscella",8);
  builtin_strncpy((char *)(puVar4 + 4),"neous Un",8);
  if (puVar4 != &std::string::_Rep::_S_empty_rep_storage) {
    *(undefined4 *)(puVar4 + 2) = 0;
    *puVar4 = 0x1e;
    *(undefined1 *)((long)puVar4 + 0x36) = 0;
  }
  puVar3[1] = puVar4 + 3;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  if (DAT_013fb370 == 0) {
    FUN_00ff43a4(&DAT_013fb370,FUN_007110ac,FUN_00711088);
  }
  lVar1 = DAT_013fb370;
  cVar2 = FUN_01007bf8();
  if (cVar2 == '\0') {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  }
  else {
    FUN_00ff5320(lVar1);
  }
  if (DAT_013fb458 != (undefined8 *)0x0) {
    *(undefined8 **)((long)DAT_013fb458 + 0x30) = puVar3 + 7;
  }
  puVar3[7] = DAT_013fb458;
  puVar3[6] = &DAT_013fb458;
  DAT_013fb458 = puVar3;
  cVar2 = FUN_01007bf8();
  if (cVar2 == '\0') {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + -1;
    return puVar3;
  }
  FUN_00ff533c(lVar1);
  return puVar3;
}

