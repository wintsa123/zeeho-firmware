// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00bfd338
// address: 0xbfd338
// body: available
// range: 0xbfd338-0xbfd4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bfd338(char *param_1,long param_2,long *param_3,long param_4,long param_5,
                   undefined8 param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar3 = *param_3;
  if (*param_1 == '\0') {
    param_5 = param_5 << 3;
  }
  else {
    lVar2 = FUN_005c7e10(param_1,lVar3);
    lVar1 = FUN_005c7e10(param_1,param_4);
    param_5 = (((lVar2 + 7U >> 3) - (lVar1 + 7U >> 3)) - param_5) * 8;
  }
  if (param_5 != 0) {
    local_48[0] = ".shift";
    local_37 = 1;
    local_38 = 3;
    FUN_00711e40(local_30,param_6,local_48);
    lVar2 = FUN_00e985c8(*param_3,param_5,0);
    if ((*(byte *)(param_3 + 2) < 0x11) && (*(byte *)(lVar2 + 0x10) < 0x11)) {
      param_3 = (long *)FUN_00e9b170(param_3,lVar2,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      param_3 = (long *)FUN_00ed403c(0x19,param_3,lVar2,auStack_18,0);
      FUN_00bfb708(param_2 + 0x40,param_3,local_30,*(undefined8 *)(param_2 + 8),
                   *(undefined8 *)(param_2 + 0x10));
      FUN_003b8320(param_2,param_3);
    }
  }
  if (lVar3 != param_4) {
    local_30[0] = ".trunc";
    local_1f = 1;
    local_20 = 3;
    FUN_00711e40(auStack_18,param_6,local_30);
    param_3 = (long *)FUN_00bfcff0(param_2,0x25,param_3,param_4,auStack_18);
  }
  return param_3;
}

