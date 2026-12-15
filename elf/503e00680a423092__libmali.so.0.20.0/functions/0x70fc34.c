// 功能：功能未能确认；可见将 param_2 写入 puVar3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0070fc34
// address: 0x70fc34
// body: available
// range: 0x70fc34-0x70fd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070fc34(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *local_8;
  
  param_1[1] = 0;
  uVar1 = FUN_00ed90f4(param_2);
  *param_1 = uVar1;
  lVar2 = FUN_00efcee8(param_3,"function_metadata",0x11);
  if (lVar2 == 0) {
    uVar1 = FUN_0102a4f4(*(undefined8 *)*param_1,0x80);
    param_1[1] = uVar1;
    puVar3 = operator_new(0x18);
    *puVar3 = 0x20;
    *(undefined8 *)(puVar3 + 8) = param_2;
    *(undefined8 *)(puVar3 + 0x10) = uVar1;
    puVar3[1] = 1;
    *(undefined2 *)(puVar3 + 2) = 0;
    *(undefined4 *)(puVar3 + 4) = 0;
    FUN_00edb2d0(param_2,puVar3);
    local_8 = puVar3;
    uVar1 = FUN_00ef5c94(param_2,&local_8,1,0,1);
    FUN_00efcde0(param_3,"function_metadata",0x11,uVar1);
    lVar2 = param_1[1];
    uVar1 = FUN_0102a4f4(*(undefined8 *)*param_1,0x50);
    *(undefined8 *)(lVar2 + 0x78) = uVar1;
    *(undefined4 *)(param_1[1] + 0x38) = 0xffffffff;
    lVar2 = param_1[1];
    uVar1 = FUN_0102a4f4(*(undefined8 *)*param_1,0x30);
    *(undefined8 *)(lVar2 + 0x58) = uVar1;
    return;
  }
  param_1[1] = *(undefined8 *)(*(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8) + 0x10);
  return;
}

