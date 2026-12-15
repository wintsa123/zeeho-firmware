// 功能：功能未能确认；函数体调用了 FUN_00e81db0、FUN_00f08c08。
// rea decompile_all
// name: FUN_00e9bc1c
// address: 0xe9bc1c
// body: available
// range: 0xe9bc1c-0xe9bce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e9bc1c(long *param_1,undefined8 param_2,long *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 local_80;
  long **pplStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long *local_48;
  undefined8 local_40;
  long *local_38;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  long **local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar1 = FUN_00e81db0();
  if ((lVar1 == 0) &&
     (puVar2 = (undefined8 *)
               FUN_00f08c08(**(undefined8 **)(*param_1 + 0x10),*(undefined4 *)(*param_3 + 0x20)),
     param_4 != puVar2)) {
    pplStack_78 = &local_48;
    uStack_2f = 0;
    uStack_2e = 0;
    local_30 = 0x3e;
    local_20 = 3;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_80 = CONCAT44(uStack_2c,0x3e);
    local_60 = 0;
    uStack_58 = 0;
    local_70 = 3;
    uStack_68 = 0;
    local_48 = param_1;
    local_40 = param_2;
    local_38 = param_3;
    local_28 = pplStack_78;
    lVar1 = FUN_00e9a690(*(long *)*puVar2 + 0x638,puVar2,&local_80);
  }
  return lVar1;
}

