// 功能：功能未能确认；函数体调用了 FUN_0050b4a0、FUN_004d3800。
// rea decompile_all
// name: FUN_00357c20
// address: 0x357c20
// body: available
// range: 0x357c20-0x357d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00357c20(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  long local_10;
  long local_8;
  
  if ((((param_2 != 0) && (param_3 != 0)) &&
      ((iVar1 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44)), iVar1 == 3 ||
       (param_2 = FUN_004d3800(*(undefined8 *)(param_1 + 0x738),param_2,3), param_2 != 0)))) &&
     (local_8 = FUN_004d3800(*(undefined8 *)(param_1 + 0x738),param_3,4), local_8 != 0)) {
    thunk_FUN_004cd4c0(&local_30);
    local_30 = 0;
    uStack_2f = 1;
    uStack_2e = 2;
    uStack_2d = 0xff;
    local_10 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x738),*(undefined8 *)(param_1 + 0x30),
                                  0x40104,CONCAT44(uStack_2c,0xff020100),uStack_28,param_2);
    if (local_10 != 0) {
      thunk_FUN_004cd620(&local_20);
      uStack_1d = 1;
      local_20 = 0;
      uStack_1f = 0;
      uStack_1e = 0;
      uVar2 = thunk_FUN_004d0fa0(*(undefined8 *)(param_1 + 0x738),*(undefined8 *)(param_1 + 0x30),
                                 0x40104,CONCAT44(uStack_1c,0x1000000),uStack_18,2,&local_10);
      return uVar2;
    }
  }
  return 0;
}

