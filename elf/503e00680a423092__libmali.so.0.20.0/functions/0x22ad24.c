// 功能：功能未能确认；函数体调用了 FUN_00f5005c、FUN_00711e40。
// rea decompile_all
// name: FUN_0022ad24
// address: 0x22ad24
// body: available
// range: 0x22ad24-0x22aea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022ad24(long param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  char *local_d8;
  undefined8 *local_d0;
  undefined1 local_c8;
  undefined1 local_c7;
  char *local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 auStack_a8 [24];
  char *local_90;
  undefined8 *local_88;
  undefined1 local_80;
  undefined1 local_7f;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined1 auStack_60 [24];
  char *local_48;
  undefined8 *local_40;
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [24];
  
  local_e0 = 0;
  local_f0 = param_3;
  uStack_e8 = param_4;
  cVar1 = FUN_00f5005c(param_1,&local_e0);
  cVar2 = '\x01';
  if (cVar1 == '\0') {
    local_af = 1;
    local_d8 = "expected integer in \'";
    local_c8 = 3;
    local_c7 = 5;
    local_c0[0] = "\' directive";
    local_b0 = 3;
    local_d0 = &local_f0;
    FUN_00711e40(auStack_a8,&local_d8,local_c0);
    cVar2 = FUN_00f5099c(param_1,param_2,auStack_a8);
    if (cVar2 == '\0') {
      lVar4 = *param_2;
      local_90 = "file number less than one in \'";
      local_80 = 3;
      local_7f = 5;
      local_67 = 1;
      local_78[0] = "\' directive";
      local_68 = 3;
      local_88 = &local_f0;
      FUN_00711e40(auStack_60,&local_90,local_78);
      cVar2 = FUN_00f508b4(param_1,lVar4 < 1,local_e0,auStack_60);
      if (cVar2 == '\0') {
        uVar5 = FUN_00f6d34c(*(undefined8 *)(param_1 + 0xb8));
        bVar3 = FUN_00f67cd8(uVar5,(int)*param_2);
        local_48 = "unassigned file number in \'";
        local_38 = 3;
        local_37 = 5;
        local_1f = 1;
        local_30[0] = "\' directive";
        local_20 = 3;
        local_40 = &local_f0;
        FUN_00711e40(auStack_18,&local_48,local_30);
        cVar2 = FUN_00f508b4(param_1,bVar3 ^ 1,local_e0,auStack_18);
      }
    }
  }
  return cVar2;
}

