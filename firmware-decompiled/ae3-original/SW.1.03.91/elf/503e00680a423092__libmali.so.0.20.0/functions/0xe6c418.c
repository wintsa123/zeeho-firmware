// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_00e6c418
// address: 0xe6c418
// body: available
// range: 0xe6c418-0xe6c54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00e6c418(string *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 *local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 **local_70;
  allocator aaStack_68 [104];
  
  if (*(long *)(param_2 + 0x10) == 0) {
    std::string::string(param_1,"",aaStack_68);
    return param_1;
  }
  local_78 = 1;
  local_98 = &PTR_FUN_01396850;
  local_70 = &local_a0;
  local_a0 = &DAT_0140e830;
  local_80 = 0;
  local_88 = 0;
  local_90 = 0;
  uVar2 = FUN_00ed90f4(*(undefined8 *)(param_2 + 8));
  FUN_0101d1a0(aaStack_68,&local_98,uVar2,0x46);
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  FUN_0101d1f0(aaStack_68);
  cVar1 = FUN_0101d284(aaStack_68,0);
  if (cVar1 != '\0') {
    cVar1 = FUN_0101ba38(aaStack_68);
    if (cVar1 == '\0') {
      puVar3 = (undefined8 *)FUN_0101d180(aaStack_68);
      uVar2 = FUN_0102a4f4(*puVar3,0xb8);
    }
    FUN_006e34cc(aaStack_68,uVar2);
    FUN_0101d330(aaStack_68);
  }
  FUN_0101d334(aaStack_68);
  FUN_0101ba80(aaStack_68);
  FUN_0101eb04(&local_98);
  *(undefined1 **)param_1 = local_a0;
  return param_1;
}

