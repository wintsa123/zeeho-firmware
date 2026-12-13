// 功能：功能未能确认；函数体调用了 FUN_00f4ff44、FUN_00f2c0fc。
// rea decompile_all
// name: FUN_0022becc
// address: 0x22becc
// body: available
// range: 0x22becc-0x22c09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0022becc(long param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined1 local_68;
  undefined1 local_67;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 auStack_48 [24];
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_a0 = param_2;
  uStack_98 = param_3;
  uVar3 = FUN_00f4ff44(param_1 + 0x28);
  cVar1 = FUN_00f2c0fc(param_1);
  if (cVar1 == '\0') {
    local_18[0] = (char *)0x0;
    cVar1 = FUN_00f32208(param_1,&local_88,local_18);
    if (cVar1 == '\0') {
      local_80 = 0;
      cVar1 = FUN_00f50b10(param_1,0x19);
      if ((cVar1 == '\0') || (cVar1 = FUN_00f324a8(param_1,&local_80), cVar1 == '\0')) {
        local_18[0] = "unexpected token";
        local_7 = 1;
        local_8 = 3;
        cVar1 = FUN_00f50a64(param_1,9,local_18);
        if (cVar1 == '\0') {
          (**(code **)(**(long **)(param_1 + 0xc0) + 0x1f0))
                    (*(long **)(param_1 + 0xc0),local_88,local_80,uVar3);
          return 0;
        }
        local_78 = &local_a0;
        local_60[0] = "in \'";
        local_4f = 1;
        local_68 = 5;
        local_50 = 3;
        local_67 = 1;
        FUN_00711e40(auStack_48,local_60);
      }
      else {
        local_78 = &local_a0;
        local_60[0] = "in \'";
        local_68 = 5;
        local_4f = 1;
        local_50 = 3;
        local_67 = 1;
        FUN_00711e40(auStack_48,local_60);
      }
      local_1f = 1;
      local_20 = 3;
      local_30[0] = "\' directive";
      FUN_00711e40(local_18,auStack_48,local_30);
      uVar2 = FUN_00f50088(param_1,local_18);
      return uVar2;
    }
  }
  return 1;
}

