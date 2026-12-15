// 功能：功能未能确认；函数体调用了 FUN_00e816f4、FUN_00f0e9b0。
// rea decompile_all
// name: FUN_00e9b2ec
// address: 0xe9b2ec
// body: available
// range: 0xe9b2ec-0xe9b3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9b2ec(undefined8 param_1,long *param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar1 = FUN_00e816f4();
  if ((lVar1 == 0) && (*param_2 != param_4)) {
    local_30 = 0x38;
    local_28 = &local_48;
    local_20 = 3;
    uStack_2f = 0;
    uStack_2e = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_48 = param_1;
    local_40 = param_2;
    local_38 = param_3;
    plVar2 = (long *)FUN_00f0e9b0(param_1);
    local_80 = CONCAT44(uStack_2c,CONCAT22(uStack_2e,CONCAT11(uStack_2f,local_30)));
    local_60 = local_10;
    uStack_58 = local_8;
    puStack_78 = local_28;
    local_70 = local_20;
    uStack_68 = local_18;
    FUN_00e9a690(*plVar2 + 0x638,*param_2,&local_80);
    return;
  }
  return;
}

