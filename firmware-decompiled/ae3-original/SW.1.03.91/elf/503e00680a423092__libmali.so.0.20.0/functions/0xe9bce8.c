// 功能：功能未能确认；函数体调用了 FUN_00e8207c、FUN_00f0e9b0。
// rea decompile_all
// name: FUN_00e9bce8
// address: 0xe9bce8
// body: available
// range: 0xe9bce8-0xe9bdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9bce8(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 long param_5)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long *local_38;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar3 = *param_2;
  lVar1 = FUN_00e8207c();
  if ((lVar1 == 0) && (lVar3 != param_5)) {
    local_30 = 0x40;
    local_28 = &local_40;
    local_20 = 2;
    uStack_2f = 0;
    uStack_2e = 0;
    local_8 = 0;
    local_40 = param_1;
    local_38 = param_2;
    local_18 = param_3;
    local_10 = param_4;
    plVar2 = (long *)FUN_00f0e9b0(param_1);
    local_70 = CONCAT44(uStack_2c,CONCAT22(uStack_2e,CONCAT11(uStack_2f,local_30)));
    local_50 = local_10;
    uStack_48 = local_8;
    puStack_68 = local_28;
    local_60 = local_20;
    uStack_58 = local_18;
    FUN_00e9a690(*plVar2 + 0x638,lVar3,&local_70);
    return;
  }
  return;
}

